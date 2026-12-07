#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7abb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d910.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/stats/stats_145aab2b0.h"

int32_t sub_145aaa770(struct s_145aaa770_0 *a1, void *a2)
{
    struct s_145aaa770_32 *v1, *v4, *v10, *v19;
    uint64_t v2, v9, v11, v21, v27, v70, v98;
    uint128_t v3, v13, v14, v15, v16, v28, v30, v31, v32, v33, v34, v35, v36, v39, v43, v44, v45, v47,
        v50, v51, v52, v53, v54, v55, v56, v57, v61, v71, v73, v74, v75, v76, v77, v78, v79, v80, v84,
        v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109;
    struct s_145aaa770_33 *v5;
    struct s_145aaa770_34 *v6;
    struct s_145aaa770_35 *v7;
    int32_t v8;
    float v12, v18, v25, v37, v38, v40, v41, v42, v48, v81, v86;
    bool v17, v29, v46, v59, v60, v83;
    uint32_t v20, v22, v24, v49, v58, v66, v97;
    uint8_t v23, v26, v62, v63, v64, v65, v67, v68, v69, v72, v82;
    uint8_t local_13e;
    uint8_t local_13d;
    uint8_t local_13c[4];
    uint64_t local_138;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 55) & 0x40) != 0 || (*(uint8_t *)(v2 + 195) & 0x40) != 0) {
            return 0;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v3);
    v4 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v5 = (struct s_145aaa770_33 *)sub_144dd79f0(v4->f0x9c_32);
    v6 = (struct s_145aaa770_34 *)v5->f0x11e8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_145aaa770_35 *)a1->f0x88_64;
    if ((uint8_t)sub_145aab2b0(v7->f0x9c_32) != 0) {
        return 0;
    }
    v8 = (uint32_t)sub_144dc06c0(v6->f0x2af4_32);
    if (v8 < 1501) {
        if ((uint8_t)sub_144fe0120(v4, v7, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0 || !(as_f32((uint32_t)v3) > 1.501f)) {
            if (a1->f0xa7_8 != 0 || (v8 <= 1000 && v6->f0x2790_32 == 1)) {
                return 0;
            }
        } else if (v8 <= 500) {
            return 0;
        }
    }
    v9 = sub_140e69890(v7->f0x9c_32);
    v10 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v11 = (uint32_t)v9;
    v12 = as_f32((uint32_t)sub_141d1d910(v10, v5));
    local_12c = as_u32(v12);
    sub_140b7abb0((void *)v6 + 704, &local_12c);
    local_118 = *(uint128_t *)((void *)v10 + 112);
    sub_144dc3790(&local_118, &local_f8);
    v13 = local_f8;
    v14 = v_fsub32x4(v13, *(uint128_u *)a2);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (uint8_t)v9 != 0;
    if (!v17 && (v5->f0x10_32 & 2) != 0) {
        v18 = *(float_u *)&g_148767308;
        if (as_f32((uint32_t)v16) > v18 * v18) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450b0480(v6, 128) != 0) {
        return 0;
    }
    v19 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v20 = v19->f0x9c_32;
    local_13e = (uint8_t)sub_14078c390(v20);
    v21 = sub_1453c37c0(v20);
    v22 = v19->f0xa4_32;
    local_13d = v21;
    if ((~v22 & 0x7ffe) == 0) {
        v23 = 0;
    } else {
        v24 = v19->f0xa0_32;
        v23 = (uint8_t)sub_144d9d7a0((uint16_t)v24, v24 >> 16);
    }
    v25 = a1->f0x17c_f32;
    local_138 = (uint64_t)a2;
    if (v25 >= 0.0f) {
        if (1.75f > v25) {
            v26 = 1;
            if (!(0.75f > v12)) {
                v26 = (2.5f > v12) & v23;
                goto L_b15;
            }
            goto L_b15;
        }
    }
    if (0.35f > v12) {
        v26 = 1;
    } else {
        v26 = (2.5f > v12) & v23;
    }
L_b15:
    v27 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145406fa0(v19, 1) != 0) {
        v28 = 0x3f666666;
    } else if (v26 != 0 || (v12 > 3.0f && 0.1f > as_f32(local_12c))) {
        if (a1->f0xa7_8 != 0) {
            v28 = 0x400ccccd;
        } else {
            v28 = 0x40300000;
        }
    } else if (v17) {
        v28 = 0x40800000;
    } else {
        v29 = !(1.501f > as_f32((uint32_t)v3));
        if (v29 || a1->f0xa7_8 == 0) {
            sub_1406d8a30(local_128, v7->f0x9c_32);
            v30 = v_fsub32x4(v13, *(uint128_u *)local_138);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            v36 = sub_144f7b090(*(uint32_u *)local_128, *(uint32_u *)&local_128[4]);
            v37 = as_f32((uint32_t)v36) - as_f32((uint32_t)sub_144f7b090(v35, v_shuffle32x4(v35, v35, 1, 1, 3, 3)));
            v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v39 = fmodf(v38 + v37, 6.2831855f);
            v40 = as_f32((uint32_t)v39) - v38;
            v41 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32)));
            if (!(f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) > 0.75f) || v29) {
                v42 = a1->f0xbc_f32;
                if (local_13e == 0) {
                    v43 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v44 = u128(0x3fa000003fa00000, 0x3fa000003fa00000);
                    v45 = insert128(0x3f266666, (uint32_t)-(int32_t)(0.65f < v42), 0, 32);
                } else {
                    v43 = u128(0x4060000040600000, 0x4060000040600000);
                    v44 = u128(0x4033333340333333, 0x4033333340333333);
                    v45 = insert128(0x3f266666, (uint32_t)-(int32_t)(0.65f < v42), 0, 32);
                }
                v28 = v_select32x4(v45, v44, v43);
            } else {
                v28 = 0x3f666666;
            }
        } else {
            v28 = 0x3f666666;
        }
    }
    v46 = v26 != 0;
    if (v46) {
        v47 = insert128(v28, as_u32(as_f32((uint32_t)v28) + 1.0f), 0, 32);
    } else {
        v47 = v28;
    }
    if (local_13d == 0) {
        v47 = v28;
    }
    v48 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v3)), 0, 32), insert128(v47, as_u32(as_f32((uint32_t)v47) * 1.5f), 0, 32), v47));
    if (as_f32((uint32_t)v16) > v48 * v48) {
        return 0;
    }
    v49 = (uint32_t)sub_144dc06c0(v5->f0x161c_32);
    sub_1406d8a30(local_128, v7->f0x9c_32);
    v50 = v_fsub32x4(v13, *(uint128_u *)local_138);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v50, *(uint128_u *)local_128), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if (a1->f0xa7_8 == 0) {
        if (((uint8_t)v9 & local_13e) != 1) {
            if ((uint8_t)v9 == 0) {
                v58 = local_13e != 0 ? (uint32_t)(as_f32((uint32_t)v57) > 0.8f) : (uint32_t)(as_f32((uint32_t)v57) > 0.95f);
            } else {
                v59 = !(as_f32((uint32_t)v57) > 0.75f);
                v58 = ((uint64_t)local_128 & 0xffffffffffffff00) | (uint8_t)!v59;
            }
        } else {
            v60 = !(as_f32((uint32_t)v57) > 0.6f);
            v58 = ((uint64_t)local_128 & 0xffffffffffffff00) | (uint8_t)!v60;
        }
        if (as_f32((uint32_t)v16) > 1.0f) {
            if (a1->f0xbc_f32 > 0.5f) {
                ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v7, v27,   &v61);
                if (-0.15f > as_f32((uint32_t)v57) && as_f32((uint32_t)v61) > 0.55f) {
                    return 0;
                }
            }
        }
    } else {
        v58 = 0;
    }
    *(uint32_u *)local_13c = v58;
    if ((v23 | (uint8_t)v58) != 0) {
        v62 = 0;
    } else if (v49 < 2000) {
        v63 = 0;
        v62 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v63;
    } else if ((!(0.75f > as_f32((uint32_t)v57)) & (a1->f0xa7_8 ^ 1)) != 0) {
        v64 = 0;
        v62 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v64;
    } else if (!(as_f32((uint32_t)v3) > 0.101f)) {
        v65 = 0;
        v62 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v65;
    } else {
        v66 = v6->f0x2b18_32;
        if (v66 == 0) {
            v67 = 0;
            v62 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v67;
        } else {
            v68 = (int32_t)sub_144dc06c0(v66) < 600;
            v62 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v68;
        }
    }
    v69 = (v49 < 2000) | v26;
    if (v69 == 0) {
        if (v12 > 0.5f && v6->f0x2790_32 == 1) {
            return 0;
        }
        v70 = sub_1450b0320(v6, 1);
        if ((((uint8_t)v70 ^ 1) | local_13d) != 1) {
            return 0;
        }
    }
    sub_1406d8a30(local_128, *(uint32_u *)(a1->f0x0_64 + 156));
    v71 = *(uint128_t *)local_128;
    v72 = a1->f0xa7_8;
    v73 = v_fsub32x4(*(uint128_t *)local_138, v13);
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
    v79 = v_shuffle32x4(v_fmul32x4(v78, v71), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    if (((v62 ^ 1) | !(0.94f > v81)) == 0 && v12 > 0.7f && (v72 & 1) != 0) {
        return 0;
    }
    v82 = v72 & 1;
    v83 = v82 != 0;
    if (v83) {
        v84 = 0x3f70a3d7;
    } else {
        v84 = 0x3f666666;
    }
    v85 = insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32);
    if ((local_13d & v82) == 0) {
        if (v62 == 0) {
            if ((uint8_t)v9 == 0) {
                if (v69 == 0) {
                    if ((((uint8_t)*(uint32_u *)local_13c ^ 1) | !(1.501f >= as_f32((uint32_t)v3))) != 0) {
                        if ((((uint8_t)((uint32_t)v_fcmp_uge32x4(v16, 0x3f4f5c28) | (uint32_t)v_fcmp_uge32x4(v3, 0x3fc020c5)) | v72) & 1) == 0) {
                            v86 = 0.87f;
                        } else if (((1.44f > as_f32((uint32_t)v16)) & (v72 ^ 1)) != 0) {
                            v86 = 0.9f;
                        } else if (!(0.42249995f > as_f32((uint32_t)v16))) {
                            v86 = as_f32((uint32_t)v_select32x4(v85, u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), v84));
                        } else {
                            if (v83) {
                                v87 = 0x3f666666;
                            } else {
                                v87 = 0x3f000000;
                            }
                            v86 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f <= as_f32((uint32_t)v3)), 0, 32), u128(0x3f6666663f666666, 0x3f6666663f666666), v87));
                        }
                    } else if (local_13e == 0) {
                        v86 = 0.9f;
                    } else {
                        v88 = u128(0x3f3333333f333333, 0x3f3333333f333333);
                        v89 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                        v90 = insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.5625f), 0, 32);
                        v86 = as_f32((uint32_t)v_select32x4(v90, v89, v88));
                    }
                } else {
                    v91 = u128(0x3ee666663ee66666, 0x3ee666663ee66666);
                    v92 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                    v93 = insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.5625f), 0, 32);
                    v86 = as_f32((uint32_t)v_select32x4(v93, v92, v91));
                }
            } else {
                if (local_13e != 0) {
                    v94 = 0x3dcccccd;
                } else {
                    v94 = 0x3ecccccd;
                }
                if (*(uint8_t *)local_13c != 0) {
                    v86 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 1.44f), 0, 32), v94, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)));
                } else {
                    v86 = 0.7f;
                }
            }
        } else {
            if (!v83) {
                sub_1406d8a30(&local_108, v7->f0x9c_32);
                v11 = (v11 & 0xffffffffffffff00) | 1;
                v95 = v_shuffle32x4(v_fmul32x4(v78 ^ u128(0x8000000080000000, 0x8000000080000000), local_108), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) > 0.89f) {
                    return v11;
                }
            }
            if (v83) {
                v86 = 0.6f;
            } else {
                v86 = 0.96f;
            }
            if (!v46) {
                v86 = 0.96f;
            }
        }
    } else {
        v86 = 0.98f;
    }
    v11 = (v11 & 0xffffffffffffff00) | 1;
    if (v81 > v86) {
        return v11;
    }
    if (local_13d != 0) {
        return 0;
    }
    v97 = v6->f0x2790_32;
    v98 = sub_145419860(v6->f0x2769_8, v6->f0x2774_32);
    if (!(0.5625f > as_f32((uint32_t)v16)) || v97 == 1 || !(1.501f > as_f32((uint32_t)v3)) || (uint8_t)v98 != 0) {
        return 0;
    }
    v99 = v_fsub32x4(*(uint128_t *)((void *)v6 + 0x27a0), v13);
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99);
    v105 = v_shuffle32x4(v_fmul32x4(v71, v104), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    if (v83) {
        v107 = 0x3f70a3d7;
    } else {
        v107 = 0x3f666666;
    }
    if (!v46) {
        v86 = as_f32((uint32_t)v_select32x4(v85, u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), v107));
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > 0.0f)) {
        return 0;
    }
    v108 = v_shuffle32x4(v_fmul32x4(v78, v104), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > v86) {
        return v11;
    }
    return 0;
}
