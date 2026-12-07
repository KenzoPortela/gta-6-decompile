#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143149b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/animation/animation_143146020.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_143149b50(struct s_143149b50_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v12, v14;
    void *v2, *v16;
    uint64_t v6, v7;
    struct s_143149b50_32 *v8;
    struct s_143149b50_33 *v9;
    struct s_143149b50_34 *v10;
    uint8_t v11;
    bool v13, v15;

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
        v9 = (struct s_143149b50_33 *)v8->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 18))(v9, v6, v7)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 17))(v9)   == 0) {
                    sub_1407d02d0(v9, 0, 0, 0);
                } else {
                    v10 = (struct s_143149b50_34 *)sub_144dd0bd0(v9->f0x110_32);
                    if (v10 != NULL) {
                        v11 = v10->f0x30_8;
                        if (v11 == 2) {
                            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v10, 62))(v10)   | a2) == 1) {
                                sub_14062a0e0(v9);
                            }
                        } else if (v11 == 4) {
                            v12 = v10->f0xb4_32;
                            v13 = (v12 & 0x3e) == 10;
                            if ((v12 & 0x3c) == 4) {
                                sub_14062a0e0(v9);
                            } else if ((v13 & a2) != 0) {
                                sub_14062a0e0(v9);
                            }
                        } else if (v11 == 3 && (((v10->f0xe8_32 & 0x380000) != 0x180000) | a2) != 0) {
                            sub_14062a0e0(v9);
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b27;
        }
        v14 = v4 + 1;
        for (;;) {
            v15 = v14 == v3;
            if (v14 >= v3) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b27;
            v14 = v14 + 1;
        }
        v14 = v3;
    continue_b27:
        v7 = (v14 & 0xf) << 4;
        v6 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
        v16 = v2 + (uint64_t)(v14 >> 4) * 272 + v7;
        v8 = v16 + 16;
        v4 = v14;
    } while ((uint64_t)v16 != v6);
    return;
}
