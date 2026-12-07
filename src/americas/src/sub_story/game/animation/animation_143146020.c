#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

void sub_143146020(struct s_143146020_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v14;
    uint64_t v6, v7;
    struct s_143146020_32 *v8;
    struct s_143146020_33 *v9;
    struct s_143146020_34 *v10;
    struct s_143146020_35 *v11;
    bool v13;

    v1 = a1->f0x4d0_32;
    v2 = (void *)a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v8 = v2 + (v7 + 16);
    do {
        v9 = (struct s_143146020_33 *)v8->f0x8_64;
        if (v9 != NULL) {
            if ((int8_t)v9->f0x6c_8 >= 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 17))(v9, v6, v7)   != 0 && (v9->f0x101_8 & 0x10) == 0) {
                    if ((uint8_t)sub_1406619b0(v9) == 0) {
                        v10 = (struct s_143146020_34 *)sub_144dd0bd0(v9->f0x110_32);
                        if (v10 != NULL) {
                            sub_14531dd40(v10, 1, 0, 0);
                            if (v10->f0x30_8 == 3) {
                                v11 = (struct s_143146020_35 *)sub_1450f21c0(v10->f0x9c_32);
                                if (v11 != NULL) {
                                    v11->f0x15_8 = v11->f0x15_8 | 4;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b25;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b25;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b25:
        v7 = (v12 & 0xf) << 4;
        v6 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
        v14 = v2 + (uint64_t)(v12 >> 4) * 272 + v7;
        v8 = v14 + 16;
        v4 = v12;
    } while ((uint64_t)v14 != v6);
    return;
}
