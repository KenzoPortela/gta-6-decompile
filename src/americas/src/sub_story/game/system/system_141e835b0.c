#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e835b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/system/system_1400ea570.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141ba2a00.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143014d70.h"
#include "americas/src/sub_story/game/peds/peds_14301c670.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_145925330.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/system/system_145979180.h"
#include "americas/src/sub_story/game/animation/animation_145a85580.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99740.h"
#include "americas/src/sub_story/game/network/network_145abd680.h"
#include "americas/src/sub_story/game/network/network_145b85860.h"
#include "americas/src/sub_story/game/physics/physics_145ba52d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"
#include "americas/src/sub_story/game/system/system_145eaafe0.h"
#include "americas/src/sub_story/game/system/system_145eab000.h"

void sub_141e835b0(struct s_141e835b0_0 *a1, struct s_141e835b0_1 *a2, uint8_t a3)
{
    struct s_141e835b0_32 *rbp;
    uint64_t v1, v3, v14, v16, v20, v23, v24, v26, v27, v29, v32, v37, v38, v39, v42, v45, v50, v52, v56,
        v63, v69, v76;
    uint32_t v2, v4, v5, v6, v15, v34, v36, v40, v41, v43, v44, v47, v48, v53, v54, v55, v58, v59, v66,
        v67, v68, v71, v72, v73, v74, v75, v78, v79, v80, v85, v87, v90;
    struct s_141e835b0_33 *v7;
    uint128_t v8, v9;
    struct s_141e835b0_1 *v10, *v11;
    struct s_1400ea570_0 *v12;
    struct s_141e835b0_35 *v13;
    struct s_1437fd360_0 *v17;
    uint8_t v18, v21, v33, v83, v88, v91;
    struct s_141e835b0_37 *v19;
    int8_t v22;
    struct s_141e835b0_32 *v25;
    int32_t v28;
    uint16_t v30, v92;
    struct s_1423696d0_0 *v31;
    void *v35, *v49, *v60, *v61, *v64, *v81, *v82;
    struct s_141e835b0_38 *v46;
    struct s_141e835b0_40 *v51;
    struct s_141e835b0_42 *v57;
    struct s_141e835b0_47 *v62;
    struct s_141e835b0_48 *v65;
    struct s_141e835b0_41 *v70;
    struct s_141e835b0_45 *v77;
    struct s_141e835b0_46 *v84;
    struct s_141e835b0_43 *v86;
    struct s_141e835b0_44 *v89;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x8_64;
    v2 = a1->f0x5f2c_32;
    v3 = a2->f0x160_64;
    local_e9 = a3;
    v4 = a2->f0xb8_32;
    v5 = a2->f0x100_32;
    local_dc = v2;
    local_d0 = v3;
    sub_141c89ea0(&local_bc, v4, v5);
    v6 = local_bc;
    local_d8 = sub_141ba2a00(a1, v6);
    v7 = (struct s_141e835b0_33 *)sub_140081740(a1, v6);
    v8 = *(uint128_u *)((void *)a2 + 364);
    v9 = a2->f0x168_32;
    *(uint128_t *)((void *)v7 + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v9, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    sub_14113f060(v7, (void *)a2 + 16, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14113ed40(v7, (void *)a2 + 112);
    v10 = (struct s_141e835b0_1 *)sub_145d27550(sub_1410a9d40(a1, v6), 1, 0);
    v11 = v10 == NULL ? a2 : v10;
    a2->f0xe2_8 = a2->f0xe2_8 | 4;
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 3) != 0) {
        a1->f0x5de4_8 = 1;
    }
    v12 = (struct s_1400ea570_0 *)(v1 & 0xfffffffffffffff0);
    v13 = (struct s_141e835b0_35 *)((void * (*)(FD_ANYARGS))sub_1405e46f0)(a2->f0x118_32, 3);
    local_e8 = (uint64_t)v12;
    if (v13 != NULL) {
        v14 = sub_144ef6160(v13);
        v15 = v13->f0x9c_32;
        if ((uint8_t)v14 == 0) {
            v16 = sub_144ef6110(v15);
            if (v16 == 0) goto L_141e8372b;
            if ((*(uint8_t *)(sub_144ef6100(v16) + 18) & 8) == 0) goto L_141e8372b;
        }
        if ((uint8_t)sub_144e71090(v15) == 0) {
            if ((uint8_t)sub_144e71070(v15) == 0) goto L_141e8372b;
        }
        v17 = (struct s_1437fd360_0 *)sub_144db7b80(v15);
        if (v17 != NULL) {
            sub_1437fd360(v17);
        }
    L_141e8372b:
        v18 = a2->f0x15c_8;
        if (v18 == 7 || v18 == 9) {
            rbp = (struct s_141e835b0_32 *)(uint64_t)v15;
        } else if (v18 != 8) {
            rbp = (struct s_141e835b0_32 *)(uint64_t)v15;
            sub_142dc1050(v13);
        } else {
            rbp = (void *)a1 + 0x55d0;
            local_68 = *(uint128_t *)((void *)v12 + 112);
            sub_144dc3790(&local_68, local_58);
            v12 = (struct s_1400ea570_0 *)local_e8;
            if ((uint8_t)sub_14301c670(rbp, local_58, 0) != 0) {
                sub_142dc1050(v13);
            }
        }
    }
    v19 = (struct s_141e835b0_37 *)sub_140e4f370(v7->f0x0_32, 0);
    if (v19 != NULL) {
        local_b8 = *(uint128_t *)((void *)v19 + 0x2b00);
        if ((v19->f0xaca8_8 & 1) == 0) {
            if ((uint8_t)sub_14113ebb0(a1, v19->f0x2b50_32) != 0) {
                sub_145bb9d70(v19, 0);
            }
        }
        sub_145ba52d0(v19, a2);
        if ((uint8_t)sub_1400ea570(v12) == 0) {
            v20 = sub_1451ad2b0(v19->f0x2a78_32);
            v21 = a2->f0xe0_8 & 4;
            local_c8 = v20;
            if (v21 == 0) {
                if ((uint8_t)sub_143014d70(a2) != 0) {
                    if ((uint8_t)sub_141166950(v6, 1) != 0) {
                        v22 = a2->f0x15c_8;
                        v23 = sub_142dbf060(a1, v6, 0);
                        v12 = (struct s_1400ea570_0 *)local_e8;
                        v24 = sub_145eaafe0((uint32_t)v22);
                        rbp = (struct s_141e835b0_32 *)(uint64_t)((uint32_t)v23 + a1->f0x5f28_32);
                        sub_145828eb0(a1, rbp, (uint32_t)v24);
                    }
                }
            }
            v25 = (struct s_141e835b0_32 *)sub_14582c9c0(local_d8, local_d0);
            if (v25 != NULL && local_c8 == (uint64_t)v12) {
                v26 = v25->f0xe0_64;
                if (((uint32_t)v26 & 2) != 0) {
                    rbp = v25;
                } else {
                    v25->f0xe0_64 = v26 | 2;
                    if (((uint8_t)v26 & 4) == 0) {
                        v25->f0x158_16 = (uint16_t)sub_142dbf440(a1, v25, v19->f0xb1f0_32);
                    }
                    v27 = sub_145979180(v25, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v28 = v25->f0x158_16 + v19->f0xb1f0_32;
                    sub_14595d3a0(v19, v28 <= (int32_t)v27 ? (uint32_t)v27 : (uint32_t)v28);
                    rbp = v25;
                }
            }
        }
    } else {
        v29 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v7->f0x1b8_32, (uint32_t)v29) >= 0x240c8400) {
            a1->f0x11_8 = a1->f0x11_8 | 1;
            v7->f0x1b8_32 = (uint32_t)sub_144fd53c0();
            v30 = a2->f0x15c_32;
            sub_145abd680(v7, (uint32_t)(int8_t)v30, (uint32_t)(int8_t)(uint8_t)(v30 >> 8));
            v7->f0x1dc_8 = v7->f0x1dc_8 | 2;
            sub_141068e80((void *)a1 + 0x5610, v12, 0);
            if ((int8_t)a2->f0xe2_8 < 0) {
                v7->f0x1dc_8 = v7->f0x1dc_8 | 4;
                v7->f0x1b4_32 = (uint32_t)sub_144fd53c0();
            } else {
                v31 = (struct s_1423696d0_0 *)sub_145d27550(sub_1410a9d40(a1, v6), 1, 0);
                if (v31 != NULL) {
                    v32 = sub_1423696d0(v31);
                    rbp = (struct s_141e835b0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | local_e9);
                    if ((uint8_t)v32 != 0) goto L_b37;
                    sub_142dc1100(a1, v6);
                }
            }
        }
    }
    v33 = local_e9;
    rbp = (struct s_141e835b0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | v33);
    sub_145eab000(a2, v11, &local_b8, v33);
L_b37:
    if ((a2->f0xe0_8 & 8) != 0) {
        v7->f0x1dc_8 = (v7->f0x1dc_8 & 0xfa) | 4;
    }
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 4) != 0) {
        v34 = a2->f0xd4_32;
        if (v34 != 0) {
            v35 = (void *)v7->f0x1a8_64;
            v36 = v7->f0x1a4_32;
            if (v36 != 0) {
                v37 = (uint64_t)v36 << 2;
                v38 = 0;
                do {
                    if (*(uint32_u *)(v35 + v38) == v34) goto L_b52;
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
            if (v36 != v7->f0x1a0_32) {
                v39 = v36;
            } else {
                v40 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                v35 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                v41 = v7->f0x1a4_32;
                if (v41 != 0) {
                    memcpy(v35, v7->f0x1a8_64, (uint64_t)v41 << 2);
                }
                v42 = v7->f0x1a8_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                v7->f0x1a8_64 = (uint64_t)v35;
                v7->f0x1a0_32 = v40;
                v39 = v7->f0x1a4_32;
            }
            v7->f0x1a4_32 = (uint32_t)v39 + 1;
            *(uint32_u *)(v35 + (v39 << 2)) = a2->f0xd4_32;
        }
    }
L_b52:
    sub_145a99740(a1, a2);
    v43 = local_dc;
    v44 = a1->f0x5f2c_32;
    v45 = local_d0;
    *(ptr_u *)local_88 = local_a0;
    *(ptr_u *)&local_88[8] = (void *)sub_142dc1160;
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint64_u *)&local_a0[8] = v45;
    *(uint8_t *)&local_a0[16] = (v43 != v44) | (uint8_t)(uint64_t)rbp;
    *(uint32_u *)&local_a0[20] = v6;
    sub_1402e5b80(4, local_88);
    v46 = (struct s_141e835b0_38 *)sub_14582c9c0(local_d8, v45);
    if (v46 == NULL) {
        return;
    }
    sub_145b85860(a1, v46);
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(v46->f0x150_64 + 12), 4) != 0) {
        v47 = v46->f0xd4_32;
        if (v47 != 0) {
            a1->f0x5f08_32 = v47;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_142af3b90)(v46, 4);
    if ((uint8_t)sub_145794210(v46->f0x150_64, v46->f0x158_16, a1->f0x18b0_64, a1->f0x18b8_16, 1) != 0) {
        sub_145a855b0((void *)a1 + 5984, v46);
    }
    sub_145a855b0((void *)a1 + 5600, v46);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        v48 = v46->f0x118_32;
        v49 = (void *)a1 + 40;
        v50 = (uint64_t)v48 & 0x1ffff;
        if (v50 != 0x1ffff) {
            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3));
            if (v51 == NULL) {
                v52 = 0;
            } else {
                v53 = v51->f0x30_32;
                v54 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                v52 = (((v48 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64 : 0;
            }
        } else {
            v52 = 0;
        }
        sub_1423669c0(v49, (void *)v46 + 192, v52);
        sub_14113f620(0xf40f9c19, v46, 0);
    }
    v55 = v46->f0x130_32;
    v56 = (uint64_t)v55 & 0x1ffff;
    if (v56 != 0x1ffff) {
        v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3));
        if (v57 != NULL) {
            v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
            if (((v58 >> 17) & 0x3ff) == v55 >> 22) {
                v59 = v57->f0x30_32;
                if ((v58 & v59) == v59) {
                    v60 = (void *)v57->f0x0_64;
                    if (v60 != NULL) {
                        v61 = v60 + (uint32_t)v56 * v57->f0x8_32;
                        if ((uint8_t)sub_1406618e0(*(uint32_u *)(v46->f0x150_64 + 12), 5) != 0) {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145000130)(*(uint32_u *)(v61 + 156), 5)   == 0) {
                                v62 = (struct s_141e835b0_47 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v61, 30, 0, 1, 5);
                                if (v62 != NULL) {
                                    v63 = v62->f0x70_64;
                                    v64 = (void *)(((uint64_t)v62 + 31) & 0xfffffffffffffff0);
                                    if (v63 != 0) {
                                        ((fn_t)v63)(v64);
                                    }
                                    if (v64 != NULL) {
                                        *(ptr_u *)(v64 + 8) = v61;
                                    }
                                    v62->f0x60_64 = (uint64_t)sub_142dc1320;
                                    v62->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v62->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                *(ptr_u *)local_a0 = v61;
                                *(ptr_u *)local_88 = local_a0;
                                *(ptr_u *)&local_88[8] = (void *)sub_142dc12c0;
                                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, local_88);
                            }
                        }
                        if (*(uint8_t *)(v61 + 48) == 2) {
                            if ((uint8_t)sub_145925330(v61, local_e8) != 0) {
                                v65 = *(ptr_u *)&g_14abbe8c8;
                                v66 = (uint32_t)(((uint64_t)v61 - v65->f0x0_64) / v65->f0x8_32) & 0x1ffff;
                                *(uint32_u *)local_a0 = (*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
                                *(ptr_u *)local_88 = local_a0;
                                *(ptr_u *)&local_88[8] = (void *)sub_142dc1380;
                                *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
                                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, local_88);
                            }
                        }
                    }
                }
            }
        }
    }
    v67 = *(uint32_u *)(v46->f0x150_64 + 8);
    sub_140019da0(v67, local_88);
    if (*(uint32_u *)local_88 == 0) {
        return;
    }
    v68 = v46->f0x100_32;
    if (v68 == 0x1ffff) {
        v69 = 0;
    } else {
        v70 = *(ptr_u *)&g_14abb6918;
        v71 = v68 & 0x1ffff;
        v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
        if ((~v72 & v70->f0x30_32) != 0) {
            v69 = 0;
        } else if ((v72 & 0x7fe0000) != (v68 & 0xfffe0000)) {
            v69 = 0;
        } else {
            v69 = v71 * v70->f0x8_32 + v70->f0x0_64;
        }
    }
    if (v69 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    v73 = v46->f0x130_32;
    v74 = v46->f0xe0_64;
    v75 = v46->f0xcc_32;
    v76 = (uint64_t)v73 & 0x1ffff;
    if (v76 != 0x1ffff) {
        v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3));
        if (v77 == NULL) {
            v78 = 0x1ffff;
        } else {
            v79 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
            if (((v79 >> 17) & 0x3ff) != v73 >> 22) {
                v78 = 0x1ffff;
            } else {
                v80 = v77->f0x30_32;
                if ((v79 & v80) != v80) {
                    v78 = 0x1ffff;
                } else {
                    v81 = (void *)v77->f0x0_64;
                    if (v81 == NULL) {
                        v78 = 0x1ffff;
                    } else {
                        v82 = v81 + (uint32_t)v76 * v77->f0x8_32;
                        v83 = *(uint8_t *)(v82 + 48);
                        v84 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v83 << 3));
                        v85 = (uint32_t)(((uint64_t)v82 - v84->f0x0_64) / v84->f0x8_32) & 0x1ffff;
                        v78 = (((uint32_t)v83 & 0x1f) << 17) | v85 | ((*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v78 = 0x1ffff;
    }
    v86 = (struct s_141e835b0_43 *)sub_1405e46f0(v46->f0x118_32);
    if (v86 == NULL) {
        v87 = 0x1ffff;
    } else {
        v88 = v86->f0x30_8;
        v89 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v88 << 3));
        v90 = (uint32_t)(((uint64_t)v86 - v89->f0x0_64) / v89->f0x8_32) & 0x1ffff;
        v87 = (((uint32_t)v88 & 0x1f) << 17) | v90 | ((*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2)) << 5) & 0xffc00000);
    }
    v91 = v46->f0xc0_32;
    v92 = v74 & 0x40;
    sub_140019da0(v67, &local_c0);
    sub_143331780(local_c0, v91, v87, v78, v75, (uint8_t)(v92 >> 6));
    return;
}
