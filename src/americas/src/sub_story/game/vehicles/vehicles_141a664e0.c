#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141a664e0_0 *sub_141a664e0(struct s_141a664e0_0 *a1, struct s_141a664e0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1403c9020_0 *v2, *v6;
    uint64_t v3, v7, v8;
    void *v5, *v9, *v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (void *)a2->f0x8_64;
    v6 = (struct s_1403c9020_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v4) {
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v6 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        a1->f0x8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
    }
    v7 = (uint64_t)v4 << 4;
    v8 = 0;
    do {
        v9 = (void *)v6 + v8;
        if (v9 == NULL) goto continue_b15;
        v10 = v5 + v8;
        if (*(int8_t *)(v10 + 15) < 0) {
            *(uint128_u *)v9 = *(uint128_u *)v10;
        } else {
            sub_1401bd1f0(v9, *(uint64_u *)v10, *(uint16_u *)(v10 + 8));
        }
    continue_b15:
        v8 = v8 + 16;
    } while (v7 != v8);
    a1->f0x4_32 = v4;
    return a1;
}
