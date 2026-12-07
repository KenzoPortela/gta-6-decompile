#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426a6990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1426a6990(void *a1, struct s_1426a6990_1 *a2)
{
    uint64_t v1, v8, v13, v23;
    struct s_1426a6990_32 *v2;
    void *v3;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21;
    int32_t v5;
    struct s_1426a6990_33 *v14;
    struct s_1426a6990_34 *v22;
    uint8_t local_4318[80];
    uint128_t local_42c8;
    uint128_t local_42b8;
    uint128_t local_42a8;
    uint128_t local_4298;
    uint8_t local_4288[16];
    uint8_t local_4278[28];
    uint8_t local_4238[148];
    uint8_t local_40b0[24];
    uint8_t local_4098[392];
    uint8_t local_3f10[15992];

    __chkstk();
    v1 = sub_144f99170(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec940;
    if (v2->f0x50_32 == (uint32_t)v2->f0x54_8 << 2) {
        return;
    }
    v3 = (void *)a2 + 112;
    v4 = *(uint128_t *)v3;
    *(ptr_u *)&local_4318[64] = a1;
    *(uint64_u *)&local_4318[72] = v1;
    local_4298 = v4;
    sub_144dc3790(&local_4298, local_4288);
    v5 = (uint32_t)sub_144f8d270(v2, local_4288, 70.0f, local_4098, 1024, 0);
    sub_1426a6cc0(local_4098, local_4318 + ((int64_t)v5 << 4) + 640, (int64_t)v5);
    if (v5 < 1) {
        return;
    }
    v6 = *(uint128_t *)((void *)a2 + 80);
    v7 = *(uint128_t *)v3;
    v8 = (uint64_t)(uint32_t)v5 << 4;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = 0;
    do {
        v14 = (struct s_1426a6990_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_4318 + v13 + 640) - 1780));
        if (v14 == NULL) goto continue_b10;
        local_42b8 = *(uint128_t *)((void *)v14 + 112);
        sub_144dc3790(&local_42b8, local_4238);
        local_42c8 = v7;
        sub_144dc3790(&local_42c8, &local_42a8);
        v15 = v_fsub32x4(*(uint128_t *)local_4238, local_42a8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) >= 0.0f)) goto continue_b10;
        v22 = (struct s_1426a6990_34 *)sub_144eb3750(v14->f0x9c_32);
        if (v22 == NULL) goto continue_b10;
        v23 = sub_144ef6280(v22->f0x9c_32);
        if (v23 == 0) goto continue_b10;
        if ((*(uint8_t *)(v23 + 119) & 1) != 0 || (*(uint8_t *)(v23 + 259) & 1) != 0) {
            sub_1452a2590(local_4238);
            *(uint32_u *)&local_4238[144] = 0x54acb047;
            sub_145224ba0(local_4238, v14, 0);
            sub_1452a2ef0(local_4278);
            *(uint32_u *)&local_4278[8] = 2500;
            *(uint32_u *)&local_4278[24] = 0x4016cbe4;
            sub_140ba5e90(local_4098, 0, 23, local_4278, local_4238, 0, 0);
            sub_1452a2f40(*(uint64_u *)&local_4318[72], *(uint64_u *)&local_4318[64] + 884, local_4098);
            sub_1452a2430(local_3f10);
            sub_1452a2430(local_40b0);
            break;
        }
    continue_b10:
        v13 = v13 + 16;
    } while (v8 != v13);
    return;
}

void sub_1426a6cc0(struct s_1426a6cc0_0 *a1, struct s_1426a6cc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v20, v21, v27, v29, v42, v43, v49,
        v50, v58, v94;
    struct s_1426a6cc0_1 *v2, *v19, *v34, *v39, *v77, *v81, *v84, *v88;
    uint64_t v3, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v9, *v17, *v18, *v31, *v32, *v33, *v44, *v45, *v54, *v55, *v61, *v62, *v64, *v65;
    uint32_t v36, v37, v46, v47, v53, v56, v63, v66, v70, v71, v78, v79, v82, v83, v95, v96;
    uint128_t v38, v40, v41, v48, v51, v52, v57, v59, v60, v67, v68, v69, v72, v73, v74, v80, v85, v86,
        v87, v89, v90, v91;
    struct s_1426a6cc0_0 *v75, *v76, *v92, *v93, *v97, *v98;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint64_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    if (v3 > (int64_t)v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (*(uint32_u *)((void *)a1 + (v15 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v12 << 4) + 8)) {
                                v12 = v15;
                            }
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)((void *)a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v12 >= v3), 0)) {
                        for (;;) {
                            v16 = (int64_t)(v12 - 1) >> 1;
                            v17 = (void *)a1 + (v16 << 4);
                            if (*(uint32_u *)(v17 + 8) >= (uint32_t)v10) break;
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v18 = v11;
                    *(uint64_u *)(v18 + 8) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v19 = (void *)a2 - 16;
                    v20 = *(uint64_u *)v19;
                    v21 = *(uint64_u *)((void *)a2 - 8);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (*(uint32_u *)((void *)a1 + (v28 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v25 << 4) + 8)) {
                                v25 = v28;
                            }
                            *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b108;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)a1 + (v30 << 4);
                        if (*(uint32_u *)(v31 + 8) >= (uint32_t)v21) break;
                        *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b108:
                    v32 = (void *)a1 + (v25 << 4);
                    *(uint64_u *)v32 = v20;
                    *(uint64_u *)(v32 + 8) = v21;
                    if (v22 <= 16) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = (void *)a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = v34->f0x8_32;
                if (v36 >= a1->f0x8_32) {
                    v37 = v36;
                } else {
                    v38 = *(uint128_u *)v34;
                    local_58 = v38;
                    *(uint128_u *)a1 = v38;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    v37 = v34->f0x8_32;
                }
                if (*(uint32_u *)((void *)a2 - 8) >= v37) {
                    v39 = v34;
                } else {
                    v40 = *(uint128_u *)v33;
                    local_58 = v40;
                    *(uint128_u *)v34 = v40;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    if (v34->f0x8_32 >= a1->f0x8_32) {
                        v39 = v34;
                    } else {
                        v41 = *(uint128_u *)v34;
                        local_58 = v41;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v41;
                        v39 = v34;
                    }
                }
            } else {
                v42 = (uint64_t)(v35 + 1) >> 3;
                v43 = v42 << 4;
                v44 = (void *)a1 + v43;
                v45 = v44 + 8;
                v46 = *(uint32_u *)v45;
                if (v46 >= a1->f0x8_32) {
                    v47 = v46;
                } else {
                    v48 = *(uint128_u *)v44;
                    local_58 = v48;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v48;
                    v47 = *(uint32_u *)v45;
                }
                v49 = v42 << 5;
                v50 = v49 + (uint64_t)a1;
                if (*(uint32_u *)(v50 + 8) < v47) {
                    v51 = *(uint128_u *)v50;
                    local_58 = v51;
                    *(uint128_u *)v44 = v51;
                    *(uint128_u *)v50 = *(uint128_u *)v44;
                    if (*(uint32_u *)v45 < a1->f0x8_32) {
                        v52 = *(uint128_u *)v44;
                        local_58 = v52;
                        *(uint128_u *)a1 = v52;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                    }
                }
                v53 = v34->f0x8_32;
                v54 = (void *)v34 - v43;
                v55 = v54 + 8;
                if (v53 >= *(uint32_u *)v55) {
                    v56 = v53;
                } else {
                    v57 = *(uint128_u *)v34;
                    local_58 = v57;
                    *(uint128_u *)v54 = v57;
                    *(uint128_u *)v34 = *(uint128_u *)v54;
                    v56 = v34->f0x8_32;
                }
                v58 = v43 + (uint64_t)v34;
                if (*(uint32_u *)(v58 + 8) < v56) {
                    v59 = *(uint128_u *)v58;
                    local_58 = v59;
                    *(uint128_u *)v34 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v34;
                    if (v34->f0x8_32 < *(uint32_u *)v55) {
                        v60 = *(uint128_u *)v34;
                        local_58 = v60;
                        *(uint128_u *)v54 = v60;
                        *(uint128_u *)v34 = *(uint128_u *)v54;
                    }
                }
                v61 = v33 + (-v42 << 4);
                v62 = v61 + 8;
                v63 = *(uint32_u *)v62;
                v64 = v33 - v49;
                v65 = v64 + 8;
                if (v63 >= *(uint32_u *)v65) {
                    v66 = v63;
                } else {
                    v67 = *(uint128_u *)v61;
                    local_58 = v67;
                    *(uint128_u *)v61 = *(uint128_u *)v64;
                    *(uint128_u *)v64 = v67;
                    v66 = *(uint32_u *)v62;
                }
                if (*(uint32_u *)((void *)a2 - 8) < v66) {
                    v68 = *(uint128_u *)v33;
                    local_58 = v68;
                    *(uint128_u *)v61 = v68;
                    *(uint128_u *)v33 = *(uint128_u *)v61;
                    if (*(uint32_u *)v62 < *(uint32_u *)v65) {
                        v69 = *(uint128_u *)v61;
                        local_58 = v69;
                        *(uint128_u *)v64 = v69;
                        *(uint128_u *)v61 = *(uint128_u *)v64;
                    }
                }
                v70 = v34->f0x8_32;
                if (v70 >= *(uint32_u *)v45) {
                    v71 = v70;
                } else {
                    v72 = *(uint128_u *)v34;
                    local_58 = v72;
                    *(uint128_u *)v34 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v72;
                    v71 = v34->f0x8_32;
                }
                if (*(uint32_u *)v62 >= v71) {
                    v39 = v34;
                } else {
                    v73 = *(uint128_u *)v61;
                    local_58 = v73;
                    *(uint128_u *)v34 = v73;
                    *(uint128_u *)v61 = *(uint128_u *)v34;
                    if (v34->f0x8_32 >= *(uint32_u *)v45) {
                        v39 = v34;
                    } else {
                        v74 = *(uint128_u *)v34;
                        local_58 = v74;
                        *(uint128_u *)v34 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = v74;
                        v39 = v34;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                if (v39->f0x8_32 != *(uint32_u *)((void *)v39 - 8)) break;
                v39 = (void *)v39 - 16;
            }
            v75 = (void *)v34 + 16;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (v39->f0x8_32 != v75->f0x8_32) break;
                v75 = (void *)v75 + 16;
            }
            v76 = v75;
            v77 = v39;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = v39->f0x8_32;
                    v79 = v75->f0x8_32;
                    if (v78 >= v79) {
                        if (v78 > v79) goto L_b42;
                        if (v75 != v76) {
                            v80 = *(uint128_u *)v76;
                            local_58 = v80;
                            *(uint128_u *)v75 = v80;
                            *(uint128_u *)v76 = *(uint128_u *)v75;
                        }
                        v76 = (void *)v76 + 16;
                    }
                    v75 = (void *)v75 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v81 = v77;
                } else {
                    do {
                        v82 = v39->f0x8_32;
                        v81 = (void *)v77 - 16;
                        v83 = *(uint32_u *)((void *)v77 - 8);
                        if (v83 >= v82) {
                            if (v83 > v82) {
                                v81 = v77;
                                goto L_b52;
                            }
                            v84 = (void *)v39 - 16;
                            if (v77 == v39) {
                                v39 = v84;
                            } else {
                                v85 = *(uint128_u *)v84;
                                local_58 = v85;
                                *(uint128_u *)v81 = v85;
                                *(uint128_u *)v84 = *(uint128_u *)v81;
                                v39 = v84;
                            }
                        }
                        v77 = v81;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v75 == a2 && (void *)v81 == a1) break;
                if ((void *)v81 == a1) {
                    if (v76 != v75) {
                        *(uint128_u *)v39 = *(uint128_u *)v76;
                        v86 = *(uint128_u *)v39;
                        *(uint128_u *)v76 = v86;
                    }
                    v87 = *(uint128_u *)v39;
                    local_58 = v87;
                    *(uint128_u *)v39 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = v87;
                    v75 = (void *)v75 + 16;
                    v39 = (void *)v39 + 16;
                    v76 = (void *)v76 + 16;
                    v77 = v81;
                } else {
                    v77 = (void *)v81 - 16;
                    if ((void *)v75 == a2) {
                        v88 = (void *)v39 - 16;
                        if (v81 != v39) {
                            *(uint128_u *)v77 = *(uint128_u *)v88;
                            v89 = *(uint128_u *)v77;
                            *(uint128_u *)v88 = v89;
                        }
                        v90 = *(uint128_u *)v88;
                        local_58 = v90;
                        v76 = (void *)v76 - 16;
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v88 = *(uint128_u *)v76;
                        v39 = v88;
                    } else {
                        v91 = *(uint128_u *)v75;
                        local_58 = v91;
                        *(uint128_u *)v75 = *(uint128_u *)v77;
                        *(uint128_u *)v77 = v91;
                        v75 = (void *)v75 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)), 0)) {
                sub_1426a6cc0(v76, a2, a3);
                v2 = v39;
                a2 = v39;
                v76 = a1;
            } else {
                sub_1426a6cc0(a1, v39, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v76;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v92 = a1;
    v93 = (void *)a1 + 16;
    for (;;) {
        v94 = v92->f0x10_64;
        v95 = v92->f0x18_32;
        v96 = v92->f0x1c_32;
        if (v95 >= a1->f0x8_32) {
            if (v95 >= *(uint32_u *)((void *)v93 - 8)) {
                v97 = v93;
            } else {
                v98 = v93;
                for (;;) {
                    v97 = (void *)v98 - 16;
                    *(uint128_u *)v98 = *(uint128_u *)v97;
                    if (v95 < *(uint32_u *)((void *)v98 - 24)) {
                        v98 = v97;
                    } else {
                        break;
                    }
                }
            }
            v97->f0x0_64 = v94;
        } else {
            sub_14503ae80(a1, v93, (void *)v92 + 32);
            a1->f0x0_64 = v94;
            v97 = a1;
        }
        v97->f0x8_32 = v95;
        v97->f0xc_32 = v96;
        if ((void *)&v93->f0x10_64 != a2) {
            v92 = v93;
            v93 = (void *)v93 + 16;
        } else {
            break;
        }
    }
    return;
}
