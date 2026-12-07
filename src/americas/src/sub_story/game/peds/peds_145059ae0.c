#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145059ae0.h"
#include "americas/src/sub_story/game/peds/peds_14019bb60.h"
#include "americas/src/sub_story/game/peds/peds_14019bb70.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/audio/audio_1407a6180.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb5d0.h"

int32_t sub_145059ae0(void *a1, void *a2)
{
    struct s_145059ae0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)a2;
    v2 = (uint32_t)sub_14019bb60(v1);
    if (v1->f0x1e_16 == 0) {
        v3 = v2 * 9;
        return ((v3 >> 11) ^ v3) * 0x8001;
    }
    v4 = 0;
    do {
        sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_48, v4);
        if (*(uint32_u *)local_48 - 256 < 3072) goto continue_b5;
        v5 = (uint32_t)sub_145059ba0(a1, a2, &local_48);
        local_4c = bswap32(v5);
        if (v5 != 0) {
            v2 = (uint32_t)sub_144dd1920(&local_4c, 4, (uint32_t)v2);
        }
        v1 = *(ptr_u *)a2;
    continue_b5:
        v6 = v4 + 1;
        v4 = v6;
    } while (v4 < v1->f0x1e_16);
    v3 = v2 * 9;
    return ((v3 >> 11) ^ v3) * 0x8001;
}

uint64_t sub_145059ba0(void *a1, void *a2, void *a3)
{
    struct s_145059ba0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7;
    uint64_t v4, v6;
    uint64_t local_20;

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x8_8;
    v3 = (uint64_t)v2 - 96;
    if (v3 > 9 || !(((uint32_t)519 >> (v3 & 0x1f)) & 1)) {
        if (v2 == 5) {
            sub_144e95640(*(uint64_u *)a1, &local_20, v1->f0xc_32);
            v4 = sub_145059ae0(a1, &local_20);
        } else if ((uint8_t)(v2 - 99) < 6) {
            v5 = v1->f0xc_32;
            if (v5 > 4095) {
                v6 = v5;
                sub_144fbb5d0(*(uint64_u *)a1, &local_20, v6);
                return sub_14019bb70(local_20);
            }
            v4 = 0;
        } else if ((v2 & 0xf0) == 80) {
            v7 = (uint32_t)v2 - 80;
            if (v7 > 4 || !(((uint32_t)25 >> (v7 & 0x1f)) & 1)) {
                v4 = 0;
            } else {
                sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_20, v1->f0xa_16);
                v4 = sub_145059ba0(a1, a2, &local_20);
            }
        } else {
            v4 = 0;
        }
        return v4;
    }
    v6 = v1->f0xc_32;
    sub_144fbb5d0(*(uint64_u *)a1, &local_20, v6);
    return sub_14019bb70(local_20);
}
