#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315be40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_14315be40(struct class_1463cdd30 *a1, uint64_t a2)
{
    struct s_14315be40_32 *v1;
    struct s_14315be40_33 *v2;
    uint32_t v3, v5, v6, v7, v12, v17;
    void *v4, *v19;
    uint64_t v8, v9;
    struct s_14315be40_34 *v10;
    struct s_14315be40_35 *v11;
    struct s_14315be40_36 *v13;
    struct s_14315be40_38 *v14;
    struct s_14315be40_37 *v15;
    struct s_14315be40_39 *v16;
    bool v18;
    uint64_t local_58;
    uint8_t local_50[12];

    if ((uint32_t)a2 == 0) {
        return;
    }
    sub_140073530(local_50, a2, a2 >> 32);
    sub_144eda870(&local_58, *(uint32_u *)&local_50[8], 1);
    v1 = (struct s_14315be40_32 *)local_58;
    if (v1 != NULL) {
        if ((uint8_t)sub_14524c060() != 0) {
            if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
                v1 = NULL;
                goto L_b6;
            }
        }
        sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if ((v1->f0x49_8 & 0x18) != 0) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            v1 = NULL;
        } else {
            v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        }
    }
L_b6:
    sub_144eda870(&local_58, a1->f0x8_32, 1);
    v2 = (struct s_14315be40_33 *)local_58;
    if (v2 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        if (((v1 == NULL) | ((v2->f0x49_8 & 0x18) != 0)) == 0) {
            if ((int32_t)v2->f0x43c_32 >= 3 && v2->f0x8_64 != 0 && (int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
                v3 = v2->f0x4d0_32;
                v4 = (void *)v2->f0x4e0_64;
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
                v8 = (uint8_t)(v6 << 4);
                v9 = (uint64_t)(v6 >> 4) * 272 + v8;
                if (v9 != (uint64_t)(v3 & 0xfffffff) * 272) {
                    v10 = v4 + (v9 + 16);
                    do {
                        v11 = (struct s_14315be40_35 *)v10->f0x8_64;
                        if (v11 != NULL) {
                            v12 = ror32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11, v8, v9)   - 5, 1);
                            if (v12 <= 6) {
                                switch ((uint64_t)v12) {
                                case 0:
                                    sub_1402499a0(v1, &local_58, v11->f0x84_32, 1, 0);
                                    v13 = (struct s_14315be40_36 *)local_58;
                                    if (v13 != NULL) {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13)   == 5) {
                                            v13->f0x100_8 = 1;
                                            sub_145228090(v13, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x108_8, 1);
                                        }
                                    }
                                    break;
                                case 1: case 3: case 4:
                                    break;
                                case 2:
                                    sub_1402499a0(v1, &local_58, v11->f0x84_32, 1, 0);
                                    v14 = (struct s_14315be40_38 *)local_58;
                                    if (v14 != NULL) {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   == 9) {
                                            v14->f0x100_8 = 1;
                                            sub_141b55370(v14, v11->f0x108_32, 1, 1);
                                        }
                                    }
                                    break;
                                case 5:
                                    sub_1402499a0(v1, &local_58, v11->f0x84_32, 1, 0);
                                    v15 = (struct s_14315be40_37 *)local_58;
                                    if (v15 != NULL) {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15)   == 15) {
                                            v15->f0x100_8 = 1;
                                            sub_140247760(v15, v11->f0x108_32, 1, 1, 1);
                                        }
                                    }
                                    break;
                                case 6:
                                    sub_1402499a0(v1, &local_58, v11->f0x84_32, 1, 0);
                                    v16 = (struct s_14315be40_39 *)local_58;
                                    if (v16 != NULL) {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   == 17) {
                                            v16->f0x100_8 = 1;
                                            sub_141422130(v16, v11->f0x108_32, 1, 1, 1);
                                        }
                                    }
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                        if (v6 == v5) {
                            v17 = v5;
                            goto continue_b47;
                        }
                        v17 = v6 + 1;
                        for (;;) {
                            v18 = v17 == v5;
                            if (v17 >= v5) {
                                if (v18) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b47;
                            v17 = v17 + 1;
                        }
                        v17 = v5;
                    continue_b47:
                        v9 = (v17 & 0xf) << 4;
                        v8 = (uint64_t)(v2->f0x4d0_32 & 0xfffffff) * 272 + v2->f0x4e0_64;
                        v19 = v4 + (uint64_t)(v17 >> 4) * 272 + v9;
                        v10 = v19 + 16;
                        v6 = v17;
                    } while ((uint64_t)v19 != v8);
                }
            }
        }
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    }
    if (v1 != NULL) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    }
    return;
}
