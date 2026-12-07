#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4f3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_144690740.h"
#include "americas/src/sub_story/game/physics/physics_144690750.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_140a4f3e0(struct class_14665a4f0 *a1, struct s_140a4f3e0_1 *a2)
{
    uint64_t r13;
    struct s_140a4f3e0_32 *v1;
    uint32_t v2, v10, v18, v21, v37, v39, v42, v45;
    struct s_140a4f3e0_33 *v3;
    struct s_144edb730_0 *v4;
    bool v5, v9;
    uint8_t v6, v17;
    struct s_140a4f3e0_36 *v7;
    struct s_140a4f3e0_37 *v8;
    struct s_140a4f3e0_38 *v11, *v20, *v27;
    uint128_t v12, v14, v15, v16, v28, v30, v31, v32, v33, v34, v35, v41, v43, v44;
    uint64_t v13, v26, v29, v40, v46, v48, v51;
    struct s_140a4f3e0_40 *v19;
    struct s_140a4f3e0_41 *v22;
    struct s_140a4f3e0_42 *v23;
    float v24, v49, v50;
    struct s_14109b1e0_0 *v25;
    struct s_140a4f3e0_43 *v36;
    struct s_140a4f3e0_44 *v38;
    struct s_140a39650_0 *v47;
    struct s_140a4f3e0_34 *v52;
    uint128_t local_158;
    uint8_t local_148[72];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    a1->f0x9f6_8 = a1->f0x9f6_8 & 0xef;
    v1 = (struct s_140a4f3e0_32 *)sub_1452da260(a2);
    v2 = a2->f0x9c_32;
    v3 = (struct s_140a4f3e0_33 *)sub_1409ebe80(v2);
    if (v3 != NULL) {
        if (v3->f0xfa_8 == 0) {
            v4 = (struct s_144edb730_0 *)sub_144fa1860(v2);
            if (v4 != NULL) {
                if ((uint8_t)sub_144edb730(v4, 98) != 0) {
                    v5 = v1 == NULL;
                    if (v5) {
                        v6 = 0;
                    } else {
                        v7 = (struct s_140a4f3e0_36 *)((void * (*)(FD_ANYARGS))sub_145311f50)(a2->f0x9c_32, 98);
                        if (v7 == NULL) {
                            v6 = 0;
                        } else {
                            v8 = (struct s_140a4f3e0_37 *)sub_1452cd160(v7, (uint32_t)(int16_t)v7->f0x2d4_16);
                            v9 = v8 == NULL;
                            if (v9) {
                                v10 = 1000;
                                v6 = 0;
                            } else {
                                local_c8 = *(uint128_t *)((void *)a2 + 112);
                                sub_144dc3790(&local_c8, &local_158);
                                v11 = (struct s_140a4f3e0_38 *)v8->f0x0_64;
                                if (v11 == NULL) {
                                    v12 = 0;
                                } else {
                                    v13 = sub_144ed0b20(v11->f0xc_32);
                                    if (v13 == 0) {
                                        v12 = 0;
                                    } else {
                                        v12 = *(uint128_t *)(v13 + 16);
                                    }
                                }
                                v14 = v_fsub32x4(v12, local_158);
                                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                                v17 = movemask32x4(v_fcmp_ugt32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
                                if ((uint8_t)sub_144ef6160(a1->f0x10_64) != 0) {
                                    v18 = v8->f0x18_32;
                                    if (sub_140b5c2a0(v18) != 0 && (int8_t)v1->f0x15c9_8 >= 0) {
                                        v19 = (struct s_140a4f3e0_40 *)sub_1452a8db0(a2, sub_140b5c2a0(v18), 0);
                                        if (v19 != NULL) {
                                            if (v17 == 0) {
                                                v6 = 0;
                                                goto L_b33;
                                            }
                                            if ((int32_t)v19->f0xb224_32 < 5) {
                                                r13 = 0;
                                                goto L_b26;
                                            }
                                            v6 = 0;
                                            goto L_b33;
                                        }
                                    }
                                }
                                if (v17 == 0) {
                                    v6 = 0;
                                    goto L_b33;
                                }
                            L_b26:
                                v20 = (struct s_140a4f3e0_38 *)v8->f0x0_64;
                                if (v20 == NULL) {
                                    v10 = 3000;
                                    v6 = 1;
                                } else {
                                    v21 = v20->f0xc_32;
                                    v22 = (struct s_140a4f3e0_41 *)sub_144ed0b20(v21);
                                    if (v22 == NULL) {
                                        v10 = 3000;
                                        v6 = 1;
                                    } else if ((v22->f0x214_8 & 0x40) == 0) {
                                        v10 = 3000;
                                        v6 = 1;
                                    } else {
                                        v23 = (struct s_140a4f3e0_42 *)sub_144ed0b20(v21);
                                        if (v23 == NULL || (v23->f0x215_8 & 2) != 0) {
                                            v24 = 0.0f;
                                        } else {
                                            v24 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v23->f0x1a8_32);
                                        }
                                        if (!(*(float_u *)&g_14a950950 * 1000.0f > v24)) {
                                            v10 = 3000;
                                            v6 = 1;
                                        } else {
                                            v10 = 1000;
                                            v6 = 0;
                                        }
                                    }
                                }
                            }
                            v25 = (struct s_14109b1e0_0 *)sub_145451dc0(v1);
                            v26 = v10;
                            sub_14109b1c0(v25, 71, 0, v26, 5);
                            if (!v9) {
                                VCALL(v3, 142)(v3, local_148, 0);
                                v27 = (struct s_140a4f3e0_38 *)v8->f0x0_64;
                                if (v27 == NULL) {
                                    v28 = 0;
                                } else {
                                    v29 = sub_144ed0b20(v27->f0xc_32);
                                    if (v29 == 0) {
                                        v28 = 0;
                                    } else {
                                        v28 = *(uint128_t *)(v29 + 16);
                                    }
                                }
                                VCALL(v3, 138)(v3, &local_a8, 0);
                                v30 = v_fsub32x4(v28, local_a8);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v34 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(rsqrtps(v33), v30), *(uint128_u *)local_148), 0, 0, 1, 2, 7);
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    sub_14109b1c0(v25, 98, 0, v26, 5);
                                }
                            }
                        }
                    }
                L_b33:
                    v36 = (struct s_140a4f3e0_43 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v36 != NULL) {
                        v37 = v36->f0x8b0_32;
                        if (v37 != -1) {
                            v38 = (struct s_140a4f3e0_44 *)sub_14096f9f0(v3, v37);
                            if (v38 != NULL) {
                                v39 = v38->f0x60_32;
                                if (v39 <= 19) {
                                    if (((uint32_t)0xc0005 >> (v39 & 0x1f)) & 1) {
                                        *(ptr_u *)local_148 = local_98;
                                        *(ptr_u *)&local_148[8] = (void *)sub_144690740;
                                        *(ptr_u *)local_98 = v38;
                                        *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
                                        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                                        sub_1402e5b80(4, local_148);
                                        a1->f0x9f9_8 = a1->f0x9f9_8 | 0x40;
                                        if (v5) goto L_b7;
                                        v40 = v1->f0x1880_64;
                                        if (v40 == 0) goto L_b3;
                                        v41 = *(uint128_t *)((void *)v3 + 80);
                                        v42 = v3->f0x54_32;
                                        sub_1406e5a30(sub_144e63d10(a2->f0x9c_32) + 1600, &local_b8);
                                        v43 = v_fmuladd32x4(v41, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), local_b8);
                                        v44 = atan2f(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v42);
                                        v45 = a2->f0xa0_32;
                                        v46 = sub_144d9d7a0((uint16_t)v45, v45 >> 16);
                                        *(uint128_t *)local_148 = v43;
                                        *(ptr_u *)local_98 = local_148;
                                        *(ptr_u *)&local_98[8] = (void *)sub_144690750;
                                        *(uint128_t *)&local_148[16] = 0;
                                        *(uint32_u *)&local_148[32] = v44;
                                        *(ptr_u *)&local_98[16] = (void *)sub_1424eb140;
                                        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                                        *(uint64_u *)&local_148[36] = 0x23fc00000;
                                        *(uint64_u *)&local_148[44] = 2;
                                        *(uint16_u *)&local_148[52] = 0;
                                        *(uint8_t *)&local_148[54] = v46;
                                        *(uint8_t *)&local_148[55] = v6;
                                        *(uint8_t *)&local_148[56] = 1;
                                        *(uint64_u *)&local_148[64] = v40;
                                        sub_1402e5b80(4, local_98);
                                        goto L_b3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v1 != NULL) {
    L_b3:
        sub_1412f7050((void *)v1 + 6016);
        sub_14101fd30(sub_145451dc0(v1), 85);
        sub_14030c270(local_148, a2);
        v47 = (struct s_140a39650_0 *)sub_14030c2b0(local_148);
        sub_14030c370(local_148);
        if (v47 != NULL) {
            if (sub_140a39490(v47) != 0) {
                if ((uint8_t)sub_140d14080(a2->f0x9c_32) != 0) {
                    v1->f0x1c98_32 = 0;
                    sub_140a46d60(a1, 1, 0);
                }
            }
        }
    }
L_b7:
    v48 = *(uint64_u *)&g_146df5b88;
    v49 = *(float_u *)&g_14a950a08;
    v50 = *(float_u *)&g_14a950a0c;
    v51 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
    *(uint64_u *)&g_146df5b88 = v51;
    a1->f0x7f8_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v51 & 0x7fff), (v49 - v50) * 3.051851e-5f, v50) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    v52 = (struct s_140a4f3e0_34 *)sub_145311f50(a2->f0x9c_32);
    if (v52 != NULL) {
        v52->f0x10_8 = v52->f0x10_8 & 0xfd;
        sub_140b5c340(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1632), v52);
    }
    return;
}
