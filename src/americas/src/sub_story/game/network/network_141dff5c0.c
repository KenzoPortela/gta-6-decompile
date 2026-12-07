#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dff5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14591cff0.h"

void sub_141dff5c0(struct s_141dff5c0_0 *a1, struct s_144e90590_1 *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v3, v4, v7, v9;
    uint64_t v5, v11;
    struct s_141dff5c0_32 *v6;
    struct s_144e90900_0 *v8;
    bool v10;
    uint8_t local_4c[12];

    *(uint64_u *)&local_4c[4] = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        return;
    }
    v6 = v1 + (v5 + 16);
    do {
        *(uint32_u *)local_4c = 0xffffffff;
        v7 = v6->f0x4_32;
        v8 = (struct s_144e90900_0 *)sub_144e40400(v6->f0x0_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_1400746e0(*(uint64_u *)&local_4c[4], v7, local_4c) == 0) {
                sub_14591cff0(v8);
            } else {
                sub_144e90590(v8, a2, *(uint32_u *)local_4c, 0, 0);
            }
        }
        if (v3 == v2) {
            v9 = v2;
            goto continue_b21;
        }
        v9 = v3 + 1;
        for (;;) {
            v10 = v9 == v2;
            if (v9 >= v2) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto continue_b21;
            v9 = v9 + 1;
        }
        v9 = v2;
    continue_b21:
        v11 = (uint64_t)(v9 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v9 & 0xf) << 3);
        v6 = (struct s_141dff5c0_32 *)(v11 + 16);
        v3 = v9;
    } while (v11 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 144 + a1->f0x8_64);
    return;
}
