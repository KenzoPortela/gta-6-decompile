#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0640.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce06a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0700.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"

void sub_1454b6df0(struct s_1454b6df0_0 *a1)
{
    struct s_1454b6df0_32 *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v12, v14;
    struct s_1454b6df0_33 *v6;
    int32_t v7;
    struct s_1454b6df0_34 *v8;
    uint8_t v9, v13;
    struct s_1454b6df0_36 *v10;
    struct s_1454b6df0_37 *v11;
    uint128_t v15, v16, v18, v19, v20, v21, v22, v23, v24;
    float v17;
    uint64_t local_e0;
    uint128_t local_d8;

    v1 = (struct s_1454b6df0_32 *)a1->f0x10_64;
    if (v1->f0x2a50_32 == 8) {
        return;
    }
    if ((uint8_t)sub_1452e9f30((void *)v1 + 0x29ee) == 0) {
        if ((uint8_t)sub_1452e9f30((void *)v1 + 0x29d2) == 0) {
            return;
        }
    }
    v2 = *(uint32_u *)&g_14a17e2d4;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v1;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(g_14a17e2d8 + (v3 << 3));
        if ((uint8_t)sub_1452e9f30((void *)v1 + 0x29d2) == 0) {
            if ((uint8_t)sub_140ce0640(v6) != 0) goto continue_b17;
            v1 = v4;
        }
        if ((uint8_t)sub_1452e9f30((void *)v1 + 0x29ee) == 0) {
            if ((uint8_t)sub_140ce06a0(v6) != 0) goto continue_b17;
        }
        v7 = v6->f0x24_32;
        if (v7 != 1) {
            v8 = (struct s_1454b6df0_34 *)a1->f0x8_64;
            if ((uint8_t)sub_1452d4fd0(v6, v8) == 0) {
                if (v6->f0xa9_8 != 1 || (v8->f0xe8_32 & 0x380000) != 0x180000) {
                    if ((uint8_t)sub_144eb35f0(v8->f0x9c_32) != 0) {
                        if ((uint8_t)sub_140ce06a0(v6) == 0) {
                            v9 = 0;
                        } else if (v7 < 1) {
                            v9 = 0;
                        } else {
                            local_e0 = 0;
                            v9 = 0;
                            for (;;) {
                                v10 = *(ptr_u *)((void *)v6 + (local_e0 << 3) + 40);
                                if (v10 == NULL) goto continue_b39;
                                v11 = (struct s_1454b6df0_37 *)sub_144dd0bd0(v10->f0x10_32);
                                if (v11 == NULL || v11->f0x30_8 != 2) goto continue_b39;
                                v12 = sub_144e24640(v11->f0x9c_32);
                                if (v12 == 0) goto continue_b39;
                                if (*(int8_t *)(v12 + 1604) < 0) {
                                    v13 = *(uint8_t *)(v12 + 385);
                                    v9 = v13;
                                    if (v13 != 0) break;
                                } else {
                                    v9 = 0;
                                }
                            continue_b39:
                                v14 = local_e0 + 1;
                                local_e0 = v14;
                                if ((uint32_t)v7 == v14) break;
                            }
                        }
                    } else {
                        v9 = 0;
                    }
                    if ((*(uint8_t *)(v4->f0x2998_64 + 18) & 2) != 0) {
                        v1 = v4;
                    } else if ((v9 & 1) != 0) {
                        v1 = v4;
                    } else {
                        v15 = *(uint128_t *)((void *)v4 + 48);
                        v16 = v_fsub32x4(*(uint128_t *)((void *)v6 + 16), v15);
                        v17 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
                        if (f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) > 3.0f) {
                            v1 = v4;
                        } else {
                            v18 = v_fmul32x4(v16, v16);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 2500.0f)) {
                                local_d8 = v15;
                                if ((uint8_t)sub_144defb90(v6, &local_d8, 0) == 0) {
                                    v19 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
                                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                    v22 = rsqrtps(v21);
                                    v23 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v21) & v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), *(uint128_u *)((void *)v4 + 128)), 0, 0, 1, 2, 7);
                                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                                        v1 = v4;
                                        goto continue_b17;
                                    }
                                }
                                if ((uint8_t)sub_14000b700(v6, v8) != 0) {
                                    v1 = v4;
                                    goto continue_b17;
                                }
                                sub_140ce0700(a1, v6);
                                v1 = (struct s_1454b6df0_32 *)a1->f0x10_64;
                                if (v1->f0x1414_32 == v1->f0x1410_32) {
                                    return;
                                }
                                v5 = *(uint32_u *)&g_14a17e2d4;
                                v4 = v1;
                            } else {
                                v1 = v4;
                            }
                        }
                    }
                }
            }
        }
    continue_b17:
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}
