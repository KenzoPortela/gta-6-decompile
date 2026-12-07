#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144679130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140d19740.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/script/script_142086260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_144679130(struct class_14665a4f0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v14, v20, v21, v22, v29, v42, v43, v46, v47, v48, v49, v50, v51, v53,
        v55, v56, v57, v58, v59, v63, v65, v66, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80,
        v83, v84;
    struct s_144679130_33 *v2;
    struct s_144679130_34 *v5, *v7, *v44;
    uint64_t v8, v12, v52;
    uint128_t v10, v15, v16, v17, v24, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;
    struct s_144679130_35 *v11;
    float v13, v41, v81;
    bool v18, v54;
    uint8_t v19, v61, v82, v85;
    struct s_144e40a00_0 *v23;
    void *v25, *v67;
    struct s_144679130_36 *v45;
    struct s_144679130_37 *v60;
    struct s_144679130_38 *v62;
    struct s_144679130_39 *v64;
    struct s_144679130_40 *v68;
    struct s_144679130_41 *v76;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_144679130_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        a1->f0x120_64 = 0;
        a1->f0x14c_32 = 0;
        *(uint128_t *)((void *)a1 + 304) = 0;
        a1->f0x140_32 = 0;
        v3 = *(uint32_u *)&g_14abbef40;
        *(v256_u *)&a1->f0x154_32 = v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&a1->f0x178_32 = v256(0x2200000022, 0x2200000022, 0x2200000022, 0x2200000022);
        a1->f0x174_32 = v3;
        a1->f0x198_32 = 34;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        if ((uint64_t)v2 != a1->f0x120_64) {
            a1->f0x14c_32 = 0;
            *(uint128_t *)((void *)a1 + 304) = 0;
            a1->f0x140_32 = 0;
            *(v256_u *)&a1->f0x154_32 = v_shuffle32x8(zext256_32(v4), zext256_32(v4), 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&a1->f0x178_32 = v256(0x2200000022, 0x2200000022, 0x2200000022, 0x2200000022);
            a1->f0x174_32 = v4;
            a1->f0x198_32 = 34;
            a1->f0x120_64 = (uint64_t)v2;
        }
        v5 = (struct s_144679130_34 *)a1->f0x10_64;
        local_88 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_88, &local_a8);
        local_98 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_98, &local_b8);
        v6 = v2->f0x9c_32;
        if (sub_144da6540(v6) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_144679130_34 *)sub_144fe8850(v6);
            if (v7 != NULL) {
                if (v7 == v5) {
                    v7 = v5;
                } else if (v7->f0x30_8 == 3) {
                    if ((uint8_t)sub_142086260(v5, v7, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                        a1->f0x140_32 = v4;
                    }
                }
            }
        }
        v8 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v5, 0);
        v9 = v5->f0x9c_32;
        v10 = v_fsub32x4(local_a8, local_b8);
        v11 = (struct s_144679130_35 *)sub_145311f50(v9);
        v12 = sub_14526f770(v9);
        if (v11 != NULL) {
            v13 = v11->f0x120_f32;
            if (v13 > 0.0f) {
                v14 = as_u32(v13 * v13);
                goto L_b14;
            }
        }
        v15 = v_fmul32x4(v10, v10);
        v14 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    L_b14:
        v16 = v14;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_c8 = v17;
        v18 = v12 == 0;
        if (v18) {
            v19 = 0;
        } else {
            v19 = *(uint8_t *)(v12 + 5586) >> 7;
        }
        v20 = a1->f0x14c_32;
        a1->f0x178_32 = 34;
        if (((uint8_t)v20 & 1) == 0) {
            v21 = v20;
        } else {
            v22 = v20 & 0xfffffffe;
            a1->f0x154_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v22;
            v21 = v22;
        }
        if (((v18 | v19) != 0 || *(int8_t *)(v12 + 5590) >= 0) && (a1->f0x9fe_8 & 1) == 0) {
            a1->f0x17c_32 = 34;
        } else {
            v23 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
            if (v23 == NULL) {
                v24 = 0;
            } else {
                sub_144e40a00(v23, &local_78);
                v24 = v_shuffle32x4(0, local_78, 4, 5, 2, 7);
            }
            v25 = (void *)a1 + 304;
            v26 = *(uint128_t *)v25;
            v27 = v_fmuladd32x4(v_fsub32x4(v24, v26), u128(0x3f0000003f000000, 0x3f0000003f000000), v26);
            *(uint128_t *)v25 = v27;
            if ((uint8_t)v8 == 0) {
                if ((v_fcmp_uge32x4(v17, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v28 = v_fmul32x4(v27, v27);
                    v29 = a1->f0x14c_32;
                    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v31 = (uint32_t)v30;
                    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                    v33 = rsqrtps(v32);
                    v34 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v10), 0x3f800000), v27), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v30), 0, 4, -1, -1), 0x3f0e38e43e6e23b8, 0xbf8e38e43f329aca), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v41 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), 0.5f, as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)));
                    if (v41 + v41 > 1.0f) {
                        a1->f0x17c_32 = 54;
                        if (((uint8_t)v29 & 2) != 0) {
                            v21 = v29;
                            goto L_b39;
                        }
                        v42 = *(uint32_u *)&g_14abbef40;
                        v21 = v29 | 2;
                        goto L_b38;
                    }
                    a1->f0x17c_32 = 36;
                    v21 = v29;
                } else {
                    v21 = a1->f0x14c_32;
                    a1->f0x17c_32 = 37;
                }
            } else {
                v21 = a1->f0x14c_32;
                a1->f0x17c_32 = 38;
            }
        }
        if (((uint8_t)v21 & 2) != 0) {
            v42 = *(uint32_u *)&g_14abbef40;
            v21 = v21 & 0xfffffffd;
        L_b38:
            a1->f0x158_32 = v42;
            a1->f0x14c_32 = v21;
        }
    L_b39:
        a1->f0x180_32 = 34;
        if (((uint8_t)v21 & 4) != 0) {
            v43 = v21 & 0xfffffffb;
            a1->f0x15c_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v43;
            v21 = v43;
        }
        v44 = (struct s_144679130_34 *)a1->f0x10_64;
        v45 = (struct s_144679130_36 *)sub_14526f740(v44);
        if (v45 == NULL) {
            a1->f0x184_32 = 34;
        } else if ((v45->f0x3c_8 & 8) != 0) {
            if ((v_fcmp_uge32x4(v17, u128(0x4310000043100000, 0x4310000043100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x184_32 = 54;
                if (((uint8_t)v21 & 8) != 0) goto L_b49;
                v46 = *(uint32_u *)&g_14abbef40;
                v21 = v21 | 8;
                goto L_b48;
            }
            a1->f0x184_32 = 37;
        } else {
            a1->f0x184_32 = 34;
        }
        if (((uint8_t)v21 & 8) != 0) {
            v46 = *(uint32_u *)&g_14abbef40;
            v21 = v21 & 0xfffffff7;
        L_b48:
            a1->f0x160_32 = v46;
            a1->f0x14c_32 = v21;
        }
    L_b49:
        v47 = a1->f0x9f8_64;
        if ((v47 >> 13) & 1) {
            if ((v_fcmp_uge32x4(v17, u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x188_32 = 54;
                if (((uint8_t)v21 & 0x10) != 0) goto L_b56;
                v48 = *(uint32_u *)&g_14abbef40;
                v21 = v21 | 0x10;
                goto L_b55;
            }
            a1->f0x188_32 = 37;
        } else {
            a1->f0x188_32 = 34;
        }
        if (((uint8_t)v21 & 0x10) != 0) {
            v48 = *(uint32_u *)&g_14abbef40;
            v21 = v21 & 0xffffffef;
        L_b55:
            a1->f0x164_32 = v48;
            a1->f0x14c_32 = v21;
        }
    L_b56:
        if ((v47 >> 23) & 1) {
            if ((uint8_t)sub_140d19740(v44, 1, 0) == 0) {
                v49 = a1->f0x14c_32;
                if ((v_fcmp_uge32x4(v17, u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    a1->f0x18c_32 = 54;
                    if (((uint8_t)v49 & 0x20) != 0) goto L_b63;
                    v50 = *(uint32_u *)&g_14abbef40;
                    v51 = v49 | 0x20;
                    goto L_b62;
                }
                a1->f0x18c_32 = 37;
                v21 = v49;
            } else {
                v21 = a1->f0x14c_32;
                a1->f0x18c_32 = 34;
            }
        } else {
            a1->f0x18c_32 = 34;
        }
        if (((uint8_t)v21 & 0x20) != 0) {
            v50 = *(uint32_u *)&g_14abbef40;
            v51 = v21 & 0xffffffdf;
        L_b62:
            a1->f0x168_32 = v50;
            a1->f0x14c_32 = v51;
        }
    L_b63:
        v52 = sub_1416de6a0(a1, v5, v2, &local_c8);
        v53 = a1->f0x14c_32;
        a1->f0x190_32 = v52;
        v54 = (uint32_t)v52 == 54;
        if ((uint8_t)v54 == (uint8_t)((v53 & 0x40) >> 6)) {
            v55 = v53;
        } else {
            v56 = (v53 & 0xffffffbf) | ((uint32_t)v54 << 6);
            a1->f0x16c_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v56;
            v55 = v56;
        }
        v57 = a1->f0x8f8_32;
        if (v57 == 0) {
            a1->f0x194_32 = 34;
        } else if ((uint32_t)sub_144dc06c0(v57) < 1001) {
            a1->f0x194_32 = 34;
        } else {
            if ((v_fcmp_uge32x4(v17, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((int8_t)v55 < 0) {
                    a1->f0x194_32 = 54;
                    goto L_b73;
                }
                a1->f0x144_32 = 0;
                a1->f0x194_32 = 54;
                v58 = *(uint32_u *)&g_14abbef40;
                v55 = v55 | 0x80;
                goto L_b72;
            }
            a1->f0x194_32 = 37;
        }
        if ((int8_t)v55 <= -1) {
            v58 = *(uint32_u *)&g_14abbef40;
            v55 = v55 & 0xffffff7f;
        L_b72:
            a1->f0x170_32 = v58;
            a1->f0x14c_32 = v55;
        }
    L_b73:
        a1->f0x198_32 = 34;
        if ((v55 >> 8) & 1) {
            v59 = v55 & 0xfffffeff;
            a1->f0x174_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v59;
            v55 = v59;
        }
        if (a1->f0x148_32 == 0) {
            return;
        }
        v60 = (struct s_144679130_37 *)sub_1450e1520(v2->f0x9c_32);
        v61 = 1;
        if (v60 != NULL) {
            v62 = (struct s_144679130_38 *)v60->f0x88_64;
            if (v62 != NULL) {
                v63 = v62->f0x18_32;
                if (v63 != 0x1ffff) {
                    v64 = *(ptr_u *)&g_14abbe2e8;
                    v65 = v63 & 0x1ffff;
                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                    if ((~v66 & v64->f0x30_32) == 0) {
                        if ((v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                            v67 = (void *)v64->f0x0_64;
                            if (v67 != NULL) {
                                v68 = (struct s_144679130_40 *)sub_144eaa5a0(*(uint32_u *)(v67 + v65 * v64->f0x8_32 + 156));
                                if (v68 != NULL) {
                                    if ((int32_t)v68->f0x11a0_32 < 1) {
                                        v61 = 0;
                                    } else if ((v68->f0x11cb_8 & 2) != 0) {
                                        v69 = v68->f0x338_32;
                                        v61 = *(int32_u *)((v69 < v68->f0x330_16 ? (uint64_t)v69 * 20 + v68->f0x328_64 : 0) + 12) < 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v70 = a1->f0x150_32;
        if (((uint8_t)v70 & 1) == 0 || (v55 & 1) != 0) {
            v71 = v70;
        } else if (((~(uint8_t)v8 | v61 | (0.8f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x154_32) * 0.001f)) & 1) != 0) {
            v71 = v70;
        } else if (v7 == NULL) {
            if ((v_fcmp_uge32x4(v17, u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v72 = v70 & 0xfffffffe;
                a1->f0x150_32 = v72;
                v71 = v72;
            } else {
                v71 = v70;
            }
        } else if (v7 != v5) {
            v71 = v70;
        } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v17, u128(0x4210000042100000, 0x4210000042100000))) == 0) {
            v71 = v70;
        } else {
            v73 = v70 & 0xfffffffe;
            a1->f0x150_32 = v73;
            v71 = v73;
        }
        if (((uint8_t)v71 & 2) != 0 && (v55 & 2) == 0) {
            if (((~(uint8_t)v8 | v61 | (1.6f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x158_32) * 0.001f)) & 1) == 0) {
                if (v7 == NULL) {
                    if ((v_fcmp_uge32x4(v17, u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v74 = v71 & 0xfffffffd;
                        a1->f0x150_32 = v74;
                        v71 = v74;
                    }
                } else if (v7 == v5) {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v17, u128(0x4210000042100000, 0x4210000042100000))) != 0) {
                        v75 = v71 & 0xfffffffd;
                        a1->f0x150_32 = v75;
                        v71 = v75;
                    }
                }
            }
        }
        if (((uint8_t)v71 & 0x40) != 0) {
            v76 = (struct s_144679130_41 *)sub_14526f740(a1->f0x10_64);
            if (v76 == NULL) {
                if ((v_fcmp_uge32x4(u128(0x4144000041440000, 0x4144000041440000), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v77 = v71 & 0xffffffbf;
                    a1->f0x150_32 = v77;
                    v71 = v77;
                }
            } else if ((int32_t)v76->f0x38_32 >= 0) {
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x4144000041440000, 0x4144000041440000), v17)) == 0) {
                    v78 = v71 & 0xffffffbf;
                    a1->f0x150_32 = v78;
                    v71 = v78;
                }
            }
        }
        if (((uint8_t)v71 & 0x48) == 0) {
            v79 = v71;
        } else {
            v80 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v80 == 27 || v80 == 8) {
                v81 = a1->f0xd4_f32;
                v82 = (((v_fcmp_uge32x4(u128(0x4180000041800000, 0x4180000041800000), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & (v81 > 15.0f)) | (((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & (v81 > 5.0f));
                v83 = v82 == 0 ? v71 : v71 & 0xffffffb7;
                if (v82 != 1) {
                    v79 = v83;
                } else {
                    a1->f0x150_32 = v83;
                    v79 = v83;
                }
            } else {
                v79 = v71;
            }
        }
        v84 = (int8_t)v55 < 0 ? v79 : v79 & 0xffffff7f;
        v85 = !((v55 >> 8) & 1);
        if ((((int8_t)v55 > -1) & ((int8_t)v79 < 0)) != 0 || ((uint8_t)(v84 >> 8) & v85) != 0) {
            a1->f0x150_32 = (v55 >> 8) & 1 ? v84 : v84 & 0xfffffeff;
        }
    }
    return;
}
