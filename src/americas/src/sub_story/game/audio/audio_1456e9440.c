#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456e9440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a51e90.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/physics/physics_14467c410.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_144712cb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

int8_t sub_1456e9440(struct class_14665a4f0 *a1)
{
    struct s_1456e9440_32 *v1;
    uint32_t v2, v4, v27, v42, v45, v46, v48, v52, v69, v73, v78, v81, v82, v84, v87, v88, v91, v92;
    struct s_1456e9440_33 *v3;
    struct s_1456e9440_35 *v5;
    struct s_1456e9440_36 *v6;
    uint128_t v7, v8, v9, v10, v12, v15, v16, v17, v19, v20, v28, v29, v30, v31, v41, v61, v62, v63, v64,
        v65, v66, v67, v94;
    float v11, v14, v18, v25, v37;
    bool v13;
    struct s_1451d0260_0 *v21;
    struct s_1456e9440_37 *v22;
    struct s_1456e9440_38 *v23;
    uint64_t v24, v36, v43, v51, v54, v55, v57, v68, v71, v76, v79, v85, v89;
    struct s_1456e9440_40 *v26;
    struct s_1456e9440_44 *v32;
    void *v33, *v39, *v40, *v47, *v60, *v72, *v74, *v75, *v93;
    struct s_1456e9440_45 *v34;
    struct s_1456e9440_46 *v35;
    struct s_145454950_0 *v38;
    struct s_1456e9440_47 *v44;
    struct s_1456e9440_48 *v49;
    struct s_1456e9440_51 *v50;
    struct s_1456e9440_52 *v53;
    struct s_144ef62d0_0 *v56;
    struct s_1456e9440_55 *v58;
    struct s_1456e9440_56 *v59;
    int32_t v70, v77, v83;
    struct s_1456e9440_60 *v80;
    struct s_1456e9440_49 *v86;
    struct s_1456e9440_50 *v90;
    struct s_142e8f080_1 *v95;
    uint8_t local_208[8];
    uint64_t local_200;
    uint8_t local_1f4[4];
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[91];

    if ((a1->f0x9f4_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_1456e9440_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1456e9440_33 *)sub_14526f780(v2);
    if ((int8_t)v3->f0x15cc_8 <= -1) {
        return 0;
    }
    v4 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v5 = (struct s_1456e9440_35 *)sub_144f200a0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1456e9440_36 *)sub_140a3a8b0(v2, v5->f0x9c_32);
    if (v6 != NULL) {
        sub_144e40a00(sub_1450bb780(v6->f0x9c_32), &local_e8);
        v7 = local_e8;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (v6->f0x30_8 != 2) {
            v11 = *(float_u *)&g_14a950730;
            v12 = (uint128_t)as_u32(v11 * v11);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b19;
        } else {
            v13 = (uint8_t)sub_14467c410(v6->f0x20_64, v6->f0xfa_8) != 0;
            if (v13) {
                v14 = *(float_u *)&g_14a9506fc;
            } else {
                v14 = *(float_u *)&g_14a950730;
            }
            v15 = (uint128_t)as_u32(v14 * v14);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b19;
            if (v13) {
                return 0;
            }
        }
        local_138 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_138, &local_f8);
        local_148 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_148, &local_108);
        v16 = v_fsub32x4(local_108, local_f8);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = *(float_u *)&g_14a950694;
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = (uint128_t)as_u32(v18 * v18);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        if ((a1->f0xa04_32 & 0x3f) == 5) {
            v21 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
            if (v21 != NULL) {
                v22 = (struct s_1456e9440_37 *)v3->f0x1888_64;
                if (v22 != NULL) {
                    if (sub_144f3a220(v22->f0x2ae0_32) == (uint64_t)v1) {
                        if ((uint8_t)sub_140849e20(v21, v5) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
L_b19:
    v23 = (struct s_1456e9440_38 *)sub_144dd7540(v1->f0x9c_32);
    if (v23 == NULL) {
        local_200 = 0;
    } else {
        v24 = v23->f0x8f8_64;
        local_200 = v24;
        if (v24 == 0) {
            local_200 = 0;
        } else {
            v25 = *(float_u *)&g_14a95067c;
            v26 = (struct s_1456e9440_40 *)sub_144fab120(*(uint32_u *)(local_200 + 156));
            if (v26 != NULL) {
                if ((uint8_t)sub_145d9a440(v26->f0x8_64, 1) != 0 && (*(uint8_t *)(local_200 + 177) & 4) == 0) {
                    v27 = *(uint32_u *)(local_200 + 156);
                    if (sub_144eb37f0(sub_144eb3780(v27) + 64) == 0) {
                        v28 = (uint128_t)as_u32(v25 * v25);
                        local_158 = *(uint128_t *)(local_200 + 112);
                        sub_144dc3790(&local_158, &local_118);
                        local_168 = *(uint128_t *)((void *)v1 + 112);
                        sub_144dc3790(&local_168, &local_128);
                        v29 = v_fsub32x4(local_128, local_118);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v32 = (struct s_1456e9440_44 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v27) + 1632), 258);
                            if (v32 == NULL) {
                                v33 = (void *)a1 + 848;
                                v34 = (struct s_1456e9440_45 *)local_200;
                                sub_14546b690(v33, v34);
                                return 1;
                            }
                            if (sub_144f3a220(v32->f0x1f0_32) == (uint64_t)v1) {
                                v33 = (void *)a1 + 848;
                                v34 = (struct s_1456e9440_45 *)local_200;
                                sub_14546b690(v33, v34);
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v35 = (struct s_1456e9440_46 *)sub_144dd7540(v5->f0x9c_32);
    if (v35 == NULL) {
        *(uint32_u *)local_1f4 = 0;
    } else {
        v36 = a1->f0x358_64;
        if (v36 == 0) {
            *(uint32_u *)local_1f4 = 0;
        } else {
            *(uint32_u *)local_1f4 = ((uint64_t)v35 & 0xffffffffffffff00) | (uint8_t)(v36 == v35->f0x8f8_64);
        }
    }
    v37 = *(float_u *)&g_14a950678;
    v38 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v38 != NULL) {
        sub_145454950(v38, local_d8);
        v39 = *(ptr_u *)&local_d8[8];
        v40 = *(ptr_u *)&local_d8[16];
        v41 = (uint128_t)as_u32(v37 * v37);
        while (v39 != v40) {
            v42 = *(uint32_u *)v39;
            v43 = (uint64_t)v42 & 0x1ffff;
            if (v43 == 0x1ffff) goto continue_b39;
            v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
            if (v44 == NULL) goto continue_b39;
            v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
            if (((v45 >> 17) & 0x3ff) != v42 >> 22) goto continue_b39;
            v46 = v44->f0x30_32;
            if ((v45 & v46) != v46) goto continue_b39;
            v47 = (void *)v44->f0x0_64;
            if (v47 == NULL) goto continue_b39;
            *(ptr_u *)local_d8 = v39;
            v34 = v47 + (uint32_t)v43 * v44->f0x8_32;
            for (;;) {
                if ((uint64_t)v34 != local_200 && (void *)v34 != v6) {
                    if ((uint8_t)sub_144e3fa30(v34->f0x9c_32) == 0) {
                        if ((uint8_t)sub_143853d00(v34, v1) != 0) {
                            v48 = v34->f0x9c_32;
                            *(uint32_u *)local_208 = v48;
                            v49 = (struct s_1456e9440_48 *)sub_144fab120(v48);
                            if (v49 != NULL) {
                                v50 = (struct s_1456e9440_51 *)v49->f0x168_64;
                                *(ptr_u *)local_208 = (void *)v49 + 24;
                                v51 = sub_141915760(v50->f0x9c_32);
                                if ((uint8_t)sub_1419155c0(*(uint64_u *)local_208, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint64_t)v1 == v51)) != 0) goto L_b52;
                                v52 = v34->f0x9c_32;
                                *(uint32_u *)local_208 = v52;
                                v53 = (struct s_1456e9440_52 *)sub_144fc0920(v52);
                                if (v53 != NULL) {
                                    v54 = sub_140113b30(v53->f0x14_32, v53->f0x18_64);
                                    local_1f0 = v54;
                                    if (v54 != 0) {
                                        v55 = sub_1400825f0(v1);
                                        if (((local_1f0 == (uint64_t)v1) | ((uint8_t)v55 ^ 1)) == 0) {
                                            v56 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(local_1f0 + 156));
                                            if ((uint8_t)sub_144ef62d0(v56, 0) != 0) goto L_b52;
                                        }
                                        v57 = sub_144e52850(*(uint32_u *)(local_1f0 + 156));
                                        *(uint32_u *)local_208 = v34->f0x9c_32;
                                        if ((uint8_t)v57 != 0) {
                                            v58 = (struct s_1456e9440_55 *)sub_144eb3780(*(uint32_u *)local_208);
                                            if (v58 != NULL) {
                                                v59 = (struct s_1456e9440_56 *)v58->f0xf38_64;
                                                if (v59 != NULL && (v59->f0x1_8 & 1) == 0) goto L_b52;
                                            }
                                        }
                                    }
                                }
                            }
                            if (sub_144eb37f0(sub_144eb3780(*(uint32_u *)local_208) + 64) == 0) {
                                v60 = (void *)v34 + 112;
                                local_1d8 = *(uint128_t *)v60;
                                sub_144dc3790(&local_1d8, &local_198);
                                local_1e8 = *(uint128_t *)((void *)v1 + 112);
                                sub_144dc3790(&local_1e8, &local_1a8);
                                v61 = v_fsub32x4(local_1a8, local_198);
                                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b92;
                                if (a1->f0x358_64 == (uint64_t)v34) {
                                    if (*(uint8_t *)local_1f4 != 0) goto L_b52;
                                    local_178 = *(uint128_t *)v60;
                                    sub_144dc3790(&local_178, &local_1b8);
                                    local_188 = *(uint128_t *)((void *)v5 + 112);
                                    sub_144dc3790(&local_188, &local_1c8);
                                    v65 = v_fsub32x4(local_1c8, local_1b8);
                                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b52;
                                }
                                if ((uint8_t)sub_141bab4e0(v34->f0x9c_32, *(uint32_u *)&g_14a950860) != 0) {
                                    v68 = sub_144da10f0(v34->f0x9c_32);
                                    *(uint64_u *)local_208 = v68;
                                    v69 = (uint32_t)sub_144e92640(v68 + 288, 258);
                                    if (v69 == -1) {
                                        v33 = (void *)a1 + 848;
                                        sub_14546b690(v33, v34);
                                        return 1;
                                    }
                                    v70 = *(uint32_u *)(*(uint64_u *)local_208 + 420);
                                    if (v70 < 1) {
                                        v71 = 0;
                                    } else {
                                        v72 = *(ptr_u *)local_208;
                                        v73 = v69 & 0xffff0000;
                                        v74 = v72 + 428;
                                        local_1f0 = (uint64_t)v72 + 424;
                                        v75 = v74;
                                        v76 = 0;
                                        for (;;) {
                                            if ((*(uint32_u *)(v75 - 4) ^ v73) > 255) goto continue_1456e9a3c;
                                            v77 = *(uint32_u *)v75;
                                            if (((uint32_t)v77 & 0x7fffffff) != 0x4210d548) goto continue_1456e9a3c;
                                            if (v77 <= -1) {
                                                v71 = 0;
                                                break;
                                            }
                                        L_b104:
                                            v78 = *(uint32_u *)(local_1f0 + (v76 << 4) + 8);
                                            v79 = (uint64_t)v78 & 0x1ffff;
                                            if (v79 == 0x1ffff) {
                                                v71 = 0;
                                                break;
                                            }
                                            v80 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v78 >> 17) & 0x1f) << 3));
                                            if (v80 == NULL) {
                                                v71 = 0;
                                                break;
                                            }
                                            v81 = v80->f0x30_32;
                                            v82 = *(uint32_u *)(v80->f0x28_64 + (v79 << 2));
                                            v71 = (((v78 >> 22) ^ ((v82 >> 17) & 0x3ff)) | ((v82 & v81) ^ v81)) == 0 ? v80->f0x8_32 * (uint32_t)v79 + v80->f0x0_64 : 0;
                                            break;
                                        continue_1456e9a3c:
                                            v76 = v76 + 1;
                                            if ((uint64_t)v70 == v76) {
                                                v76 = 0;
                                                do {
                                                    if ((*(uint32_u *)(v74 - 4) ^ v73) > 255) goto continue_b73;
                                                    v83 = *(uint32_u *)v74;
                                                    if (((uint32_t)v83 & 0x7fffffff) != 0x6f175677) goto continue_b73;
                                                    if (v83 >= 0) goto L_b104;
                                                    v71 = 0;
                                                    goto break_b106;
                                                continue_b73:
                                                    v76 = v76 + 1;
                                                    v74 = v74 + 16;
                                                } while ((uint64_t)v70 != v76);
                                                v71 = 0;
                                                break;
                                            }
                                            v75 = v75 + 16;
                                        }
                                    }
                                break_b106:
                                    if (v71 != (uint64_t)v1) goto L_b52;
                                    v33 = (void *)a1 + 848;
                                    sub_14546b690(v33, v34);
                                    return 1;
                                }
                            }
                        }
                    }
                }
            L_b52:
                v39 = v39 + 4;
                for (;;) {
                    if (v39 == v40) goto L_b92;
                    v84 = *(uint32_u *)v39;
                    v85 = (uint64_t)v84 & 0x1ffff;
                    if (v85 != 0x1ffff) {
                        v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v84 >> 17) & 0x1f) << 3));
                        if (v86 != NULL) {
                            v87 = *(uint32_u *)(v86->f0x28_64 + (v85 << 2));
                            if (((v87 >> 17) & 0x3ff) == v84 >> 22) {
                                v88 = v86->f0x30_32;
                                if ((v87 & v88) != v88) {
                                    v89 = 0;
                                    goto continue_b56;
                                }
                                v89 = v86->f0x8_32 * (uint32_t)v85 + v86->f0x0_64;
                                goto continue_b56;
                            }
                        }
                    }
                    v89 = 0;
                continue_b56:
                    if (v89 != 0) {
                        if ((uint32_t)v85 == 0x1ffff) goto L_b92;
                        v90 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v84 >> 17) & 0x1f) << 3));
                        if (v90 == NULL) goto L_b92;
                        v91 = *(uint32_u *)(v90->f0x28_64 + (v85 << 2));
                        if (((v91 >> 17) & 0x3ff) != v84 >> 22) goto L_b92;
                        v92 = v90->f0x30_32;
                        if ((v91 & v92) != v92) goto L_b92;
                        break;
                    }
                    v39 = v39 + 4;
                }
                v93 = (void *)v90->f0x0_64;
                if (v93 == NULL) goto L_b92;
                v34 = v93 + v90->f0x8_32 * (uint32_t)v85;
            }
        continue_b39:
            v39 = v39 + 4;
        }
    }
L_b92:
    if ((uint8_t)sub_144686780(v1, local_200) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142e8f290(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16), v1) != 0) {
        return 0;
    }
    v94 = v_shuffle32x4(*(uint128_u *)&g_14a950680, *(uint128_u *)&g_14a950684, 0, 3, 4, 5);
    sub_145071840(local_d8);
    *(uint32_u *)&local_d8[80] = 0x3fffff;
    *(uint8_t *)&local_d8[84] = 1;
    *(uint32_u *)&local_d8[85] = 0;
    *(uint16_u *)&local_d8[89] = 256;
    *(uint128_t *)&local_d8[64] = v_shuffle32x4(v94, v94, 0, 2, 7, 5);
    if ((uint8_t)sub_1400825f0(v1) == 0) {
        v95 = NULL;
    } else {
        v95 = (struct s_142e8f080_1 *)sub_1452a8db0(v1, v5, 0);
    }
    sub_142e8f080(local_d8, v95);
    sub_142e8f110(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16), v1, local_d8);
    return 0;
}
