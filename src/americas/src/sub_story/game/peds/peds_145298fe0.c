#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145298fe0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_145298fe0(struct s_145298fe0_0 *a1, uint32_t a2, struct s_144e6e530_1 *a3)
{
    uint64_t v1, v8, v11, v16, v18, v20;
    struct s_14027f120_0 *v2;
    uint32_t v3, v5, v6, v7, v10, v13, v14, v15, v19;
    void *v4, *v12;
    struct s_145298fe0_32 *v9;
    struct s_145298fe0_33 *v17;

    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
    v3 = a1->f0xb0_32;
    v4 = (void *)a1->f0xc0_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v8 != (uint64_t)(v3 & 0xfffffff) * 272) {
        v9 = v4 + (v8 + 16);
        do {
            v9->f0x8_8 = (uint8_t)sub_14519fae0(v9->f0x0_64, a3);
            if (v6 == v5) {
                v10 = v5;
                goto continue_b9;
            }
            v10 = v6 + 1;
            for (;;) {
                if (v10 >= v5) {
                    if (v10 == v5) {
                        v10 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b9:
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v4);
            v9 = (struct s_145298fe0_32 *)(v11 + 16);
            v6 = v10;
        } while (v11 != (uint64_t)(a1->f0xb0_32 & 0xfffffff) * 272 + a1->f0xc0_64);
    }
    v12 = (void *)a1->f0x10_64;
    v13 = a1->f0x0_32 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
    if (v16 == (uint64_t)v13 * 9) {
        return;
    }
    v17 = v12 + (v16 + 16);
    for (;;) {
        v18 = v17->f0x0_32;
        v17->f0x4_32 = 0;
        if ((uint8_t)sub_14027f120(v2, v18, (void *)v17 + 4) == 0) {
            v17->f0x4_32 = 0x7f7fffff;
        }
        if (v14 == v13) {
            v19 = v13;
        } else {
            v19 = v14 + 1;
            for (;;) {
                if (v19 >= v13) {
                    if (v19 == v13) {
                        v19 = v13;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) break;
                v19 = v19 + 1;
            }
        }
        v20 = (uint64_t)(v19 >> 4) * 144 + (uint64_t)v12 + ((uint64_t)(v19 & 0xf) << 3);
        v17 = (struct s_145298fe0_33 *)(v20 + 16);
        if (v20 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 144 + a1->f0x10_64) break;
        v14 = v19;
    }
    return;
}
