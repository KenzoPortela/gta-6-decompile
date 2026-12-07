#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145059ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14019bb80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6180.h"
#include "americas/src/sub_story/game/streaming/streaming_145059e60.h"
#include "americas/src/sub_story/game/streaming/streaming_145059e90.h"

int32_t sub_145059ca0(struct s_145059ca0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_145059d30_0 *v3;
    uint32_t v5;
    uint32_t local_1c;

    local_1c = 0x6122a4e0;
    sub_145059f20(0, &local_1c);
    sub_145059e60(a1->f0x8_8, &local_1c);
    sub_145059f20(a1->f0x18_32, &local_1c);
    sub_14019bb80(a1->f0x1c_16, &local_1c);
    v1 = a1->f0x1e_16;
    sub_14019bb80(v1, &local_1c);
    v2 = local_1c;
    if (v1 != 0) {
        v3 = (struct s_145059d30_0 *)a1->f0x10_64;
        v4 = v1;
        do {
            v2 = sub_145059d30(v3, (uint32_t)v2);
            v3 = (void *)v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = v2 * 9;
    return ((v5 >> 11) ^ v5) * 0x8001;
}

int32_t sub_145059d30(struct s_145059d30_0 *a1, uint32_t a2)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint64_t v4, v5;
    uint32_t local_1c;

    local_1c = a2;
    sub_145059f20(a1->f0x0_32, &local_1c);
    sub_145059f20(a1->f0x4_32, &local_1c);
    v1 = a1->f0x8_8;
    v2 = (uint32_t)v1 >> 4;
    if (v2 > 8) {
        sub_145059e60(v1, &local_1c);
        return local_1c;
    }
    switch ((uint64_t)v2) {
    case 0:
        if (v1 != 5) {
            sub_145059e60(v1, &local_1c);
            return local_1c;
        }
        break;
    case 1: case 2: case 3:
        sub_145059e60(v1, &local_1c);
        return local_1c;
    case 4: case 8:
        sub_145059e60(v1, &local_1c);
        v3 = a1->f0x9_8;
        if (v3 != 0) {
            sub_145059e60(v3, &local_1c);
        }
        v4 = a1->f0xc_32;
        sub_145059f20(v4, &local_1c);
        return local_1c;
    case 5:
        sub_145059e60(v1, &local_1c);
        sub_145059e60(a1->f0x9_8, &local_1c);
        sub_14019bb80(a1->f0xa_16, &local_1c);
        if ((uint8_t)(v1 - 89) > 1) {
            v4 = a1->f0xc_32;
            sub_145059f20(v4, &local_1c);
            return local_1c;
        }
        v5 = a1->f0xc_16;
        sub_14019bb80(v5, &local_1c);
        return local_1c;
    case 6:
        if ((uint8_t)(v1 - 99) < 6) {
            sub_145059e60(v1, &local_1c);
            sub_14019bb80(a1->f0xa_16, &local_1c);
            v4 = a1->f0xc_32;
            sub_145059f20(v4, &local_1c);
            return local_1c;
        }
        break;
    case 7:
        sub_145059e60(v1, &local_1c);
        sub_14019bb80(a1->f0xc_16, &local_1c);
        v5 = a1->f0xe_16;
        sub_14019bb80(v5, &local_1c);
        return local_1c;
    default:
        __unreachable();
    }
    sub_145059e60(v1, &local_1c);
    v4 = a1->f0xc_32;
    sub_145059f20(v4, &local_1c);
    return local_1c;
}
