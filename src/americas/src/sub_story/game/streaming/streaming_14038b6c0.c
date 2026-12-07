#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f970.h"
#include "americas/src/sub_story/game/network/network_142093940.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14038b6c0(struct s_14038b6c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v12, v15, v17, v18, v22, v37, v41, v66, v71;
    bool v5, v6, v23, v24, v69;
    void *v7, *v11, *v19, *v25, *v32, *v36, *v46, *v48;
    struct s_14038b6c0_33 *v8;
    uint8_t v9, v10, v27, v42, v43, v44, v45, v77;
    uint64_t v13, v16, v28, v31, v33, v35, v38, v67, v72, v74;
    int32_t v14;
    struct s_14038b6c0_35 *v20;
    uint16_t v21, v40, v75, v76;
    struct s_14038b6c0_36 *v26, *v68, *v70;
    uint128_t v29, v30, v47, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v73;
    float v34, v55, v62, v63, v64, v65;
    struct s_14038b6c0_38 *v39;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_114[12];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x10fc_32;
    v2 = a1->f0x125c_32;
    v3 = *(uint32_u *)&g_14abbef44;
    v4 = a1->f0x2f68_32;
    a1->f0x2f68_32 = v2;
    if ((a1->f0x13_8 & 4) == 0) {
        v5 = v2 == v4;
        v6 = v1 != v3;
        if ((uint8_t)sub_144eb5740(a1->f0x2e20_16, a1->f0x2e28_16) != 0 || (v5 & v6) != 0) {
            return;
        }
    }
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v8 = (struct s_14038b6c0_33 *)sub_144f855e0(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x1e0_8 == 14;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint8_t *)(v7 + 250);
    v11 = (void *)a1 + 0x27d0;
    if (v10 > 14) {
        v12 = 0;
    } else if (((uint32_t)0x718d >> ((uint32_t)v10 & 0x1f)) & 1) {
        if ((v9 | (v10 > 11)) != 0) {
            v12 = 0;
        } else {
            local_13c = 0;
            local_140 = 0;
            v13 = sub_144eb5740(a1->f0x5d0_16, a1->f0x5d8_16);
            v14 = (uint8_t)v13 != 0 ? (int32_t)(int16_t)a1->f0x6e8_16 - 1 : -1;
            if (v14 < 0) {
                v15 = a1->f0x2f68_32;
                v16 = (uint64_t)v15 & 0xffff;
                if (v16 == 0xffff) {
                    v17 = 0;
                    v18 = 0;
                    v12 = 0;
                } else if ((uint8_t)sub_14522b240((void *)a1 + 4288, 0, 0.0f) == 0) {
                    v17 = 0;
                    v18 = 0;
                    v12 = 0;
                } else if ((uint32_t)v16 > 4799) {
                    v17 = 0;
                    v18 = 0;
                    v12 = 0;
                } else {
                    v19 = *(ptr_u *)&g_14a9e88c0;
                    v20 = *(ptr_u *)(v19 + (v16 << 3) + 3120);
                    if (v20 == NULL) {
                        v17 = 0;
                        v18 = 0;
                        v12 = 0;
                    } else {
                        v21 = v20->f0x8_16;
                        v22 = v15 >> 16;
                        v23 = v21 != 0;
                        v24 = v20->f0x48_16 != 0;
                        if (v22 >= v21) {
                            v17 = 0;
                            v18 = 0;
                            v12 = 0;
                        } else if ((v23 | v24) == 0) {
                            v17 = 0;
                            v18 = 0;
                            v12 = 0;
                        } else {
                            v25 = (void *)v20->f0x0_64;
                            if (v25 == NULL) {
                                v17 = 0;
                                v18 = 0;
                                v12 = 0;
                            } else {
                                v26 = v25 + (uint64_t)v22 * 52;
                                local_108 = *(uint128_t *)(v7 + 112);
                                sub_144dc3790(&local_108, local_138);
                                v27 = *(uint8_t *)((void *)v26 + 44);
                                if (v27 == 0) {
                                    v17 = 0;
                                    v18 = 0;
                                    v12 = 0;
                                } else {
                                    v28 = v26->f0x14_16;
                                    v29 = *(uint128_t *)(v7 + 80);
                                    v30 = *(uint128_t *)local_138;
                                    v31 = *(int16_u *)((void *)v26 + 38);
                                    *(uint64_u *)local_148 = 0;
                                    *(uint64_u *)local_150 = 0;
                                    v32 = *(ptr_u *)(*(uint64_u *)(v19 + (v28 << 3) + 3120) + 16);
                                    v33 = 0;
                                    v34 = -1000.0f;
                                    v35 = v27;
                                    for (;;) {
                                        v36 = v32 + ((uint64_t)(uint32_t)v31 << 5);
                                        v37 = *(uint32_u *)(v36 + 4);
                                        v38 = (uint64_t)v37 & 0xffff;
                                        if (v38 == 0xffff || (uint32_t)v38 > 4799) goto continue_b36;
                                        v39 = *(ptr_u *)(v19 + (v38 << 3) + 3120);
                                        if (v39 == NULL) goto continue_b36;
                                        v40 = v39->f0x8_16;
                                        v41 = v37 >> 16;
                                        v42 = v40 != 0;
                                        v43 = v39->f0x48_16 != 0;
                                        if (v41 >= v40) {
                                            v33 = (v33 & 0xffffffffffffff00) | v42;
                                            goto continue_b36;
                                        }
                                        v44 = v42 | v43;
                                        v45 = v44;
                                        if (v44 == 0) {
                                            v33 = v45;
                                            goto continue_b36;
                                        }
                                        v46 = (void *)v39->f0x0_64;
                                        if (v46 == NULL) {
                                            v33 = v45;
                                            goto continue_b36;
                                        }
                                        v47 = *(uint128_u *)v26;
                                        v48 = v46 + (uint64_t)v41 * 52;
                                        v49 = v_fsub32x4(*(uint128_u *)v48, v47);
                                        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                        v53 = v_fmul32x4(rsqrtps(v52), v49);
                                        v54 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
                                        v55 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)), as_f32((uint32_t)v54), as_f32((uint32_t)v53) * as_f32((uint32_t)v29));
                                        v56 = insert128(v54, as_u32(v55), 0, 32);
                                        if (0.0f > v55) {
                                            v45 = 1;
                                            if (*(uint8_t *)(v36 + 26) != 0) goto L_b33;
                                        }
                                        if (!(v55 > 0.0f)) {
                                            v45 = 0;
                                        } else {
                                            v45 = *(uint8_t *)(v36 + 27) == 0;
                                        }
                                    L_b33:
                                        v57 = rcpps(v52);
                                        v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v30, v47), v49), 0, 0, 1, 2, 7);
                                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                        v60 = v_fsub32x4(v_fmuladd32x4(v49, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v52) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47), v30);
                                        v61 = v_fmul32x4(v60, v60);
                                        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                                        v63 = as_f32(rsqrtss(as_u32(v62)));
                                        v64 = f32_fma(v62 * (v63 * v63), -0.5f, 0.5f);
                                        if ((v45 & 1) != 0) {
                                            v56 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v65 = as_f32((uint32_t)v56) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(v64, v63, v63) * v62));
                                        v66 = *(uint8_t *)local_148;
                                        *(uint64_u *)local_150 = v65 > v34 ? (uint64_t)v48 : *(uint64_u *)local_150;
                                        *(uint64_u *)local_148 = !(v65 > v34) ? v66 : (uint32_t)v45;
                                        v33 = v45;
                                        v34 = f32_max_x86(v65, v34);
                                    continue_b36:
                                        v67 = v35 - 1;
                                        if (v35 != 1) {
                                            v31 = v31 + 1;
                                            v35 = v67;
                                        } else {
                                            break;
                                        }
                                    }
                                    v68 = *(ptr_u *)local_150;
                                    if (v68 == NULL) {
                                        v17 = 0;
                                        v18 = 0;
                                        v12 = 0;
                                    } else {
                                        v12 = ((uint32_t)1 << (v68->f0x2b_8 & 0x1f)) | ((uint32_t)1 << ((uint32_t)((v67 & 0xffffffffffffff00) | v26->f0x2b_8) & 0x1f));
                                        v69 = (*(uint8_t *)local_148 & 1) != 0;
                                        v70 = v69 ? v68 : v26;
                                        v71 = *(uint32_u *)((v69 ? (uint64_t)v26 : (uint64_t)v68) + 20);
                                        v72 = sub_1452b4ff0(v19, v70, v71);
                                        v73 = *(uint128_t *)local_138;
                                        *(uint16_u *)local_150 = v72;
                                        local_f8 = v73;
                                        v74 = sub_14000bf60(v19, v70->f0x14_32, v71, &local_f8, 1, 0);
                                        v75 = *(uint16_u *)local_150;
                                        if (v75 > 8191) {
                                            v17 = 0;
                                            v18 = 0;
                                        } else {
                                            v76 = v70->f0x14_16;
                                            if (v76 > 4799) {
                                                v17 = 0;
                                                v18 = 0;
                                            } else {
                                                v77 = (uint8_t)v74 + 8;
                                                if (v77 > 15) {
                                                    v17 = 0;
                                                    v18 = 0;
                                                } else {
                                                    v17 = ((uint32_t)v76 << 19) | (uint32_t)(((uint32_t)v75 << 5) + ((uint64_t)v77 << 1) + 1);
                                                    v18 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                sub_142093940((void *)a1 + 1488, (uint32_t)v14, v11, &local_13c, &local_140);
                v17 = local_13c;
                v18 = local_140;
                v12 = 0;
            }
            sub_14532f100(local_114, v7);
            *(uint32_u *)&local_114[4] = v17;
            *(uint32_u *)&local_114[8] = v18;
            *(ptr_u *)local_138 = local_114;
            *(ptr_u *)&local_138[8] = (void *)sub_143d2cab0;
            *(ptr_u *)&local_138[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_138);
        }
    } else {
        v12 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141f7f970(v11, v12);
    return;
}
