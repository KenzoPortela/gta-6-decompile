#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418f76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa530.h"

int8_t sub_14131a300(void)
{
    sub_14131a310();
    return 1;
}

void sub_14131a310(void)
{
    int64_t v1;
    uint64_t v2, v4, v5, v7, v8, v11, v14, v17, v21, v22, v23, v33, v37, v38, v40, v41, v45, v47, v58,
        v64, v70, v75, v92, v109, v110, v111, v115, v117, v119, v121, v122, v124, v126;
    uint32_t v3, v9, v10, v15, v19, v24, v28, v29, v32, v35, v36, v39, v43, v44, v46, v49, v50, v51, v52,
        v60, v62, v63, v67, v68, v69, v71, v72, v74, v76, v82, v86, v87, v89, v90, v103, v105, v106, v108,
        v112;
    void *v6, *v18, *v20, *v26, *v53, *v54, *v66, *v77, *v78, *v79, *v80, *v93, *v113, *v114;
    uint8_t v12, v13, v84, v91, v101;
    struct s_14131a310_34 *v16;
    int32_t v25, v27;
    struct s_14131a310_35 *v30;
    struct s_14131a310_37 *v31;
    struct s_14131a310_36 *v34;
    struct s_14131a310_38 *v42;
    struct s_14131a310_39 *v48;
    struct s_14131a310_40 *v55;
    struct s_140134920_0 *v56;
    struct s_14131a310_41 *v57;
    struct s_14131a310_43 *v59;
    struct s_14131a310_44 *v61;
    struct s_14131a310_46 *v65;
    struct s_14131a310_47 *v73;
    struct s_1400746e0_0 *v81;
    struct s_14131a310_49 *v83;
    struct s_14131a310_51 *v85;
    struct s_14131a310_52 *v88;
    uint128_t v94, v96, v98, v99, v100;
    v256_t v95, v97;
    struct s_14131a310_53 *v102;
    struct s_1418f76f0_1 *v104;
    struct s_14131a310_54 *v107;
    struct s_1400b2470_0 *v116;
    uint16_t v118, v120, v125, v127;
    struct s_1400b2470_0 *v123;
    uint8_t local_f2;
    uint8_t local_f1;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[64];

    *(uint32_u *)&g_14a49c350 = 0;
    *(uint128_t *)&g_14a49c340 = 0;
    sub_140c900f0(0xa6b36a18, 0x1000002);
    v1 = sub_140c8fd10();
    *(uint32_u *)&g_14a21b794 = 0;
    if (*(uint32_u *)&g_14a226be4 == 0) {
        sub_140c8fea0(0xa6b36a18, 2);
        sub_1439d70a0(); return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
    v3 = 0;
    do {
        v4 = v3;
        v5 = v4 * 656;
        v6 = (void *)g_14a226bf0 + v5;
        v7 = v5 + (uint64_t)g_14a226cb7;
        v8 = v5 + (uint64_t)g_14a226e4c;
        v9 = *(uint32_u *)v8;
        if ((((uint8_t)v9 | (*(uint8_t *)v7 == 1)) & 1) == 0) {
            v10 = *(uint32_u *)(g_14a226d70 + v5);
            local_c4 = v3;
            *(uint32_u *)&g_14a21b794 = *(uint32_u *)&g_14a21b794 + v10;
            v11 = *(uint64_u *)v6;
            local_f0 = v11;
            if (v11 != 0) {
                v12 = *(uint8_t *)local_f0;
                if ((uint32_t)((uint64_t)v12 - 3) > 2) {
                    if (v12 == 6 && ((uint8_t)v9 & 0x20) != 0) {
                        *(uint32_u *)v8 = v9 & 0xffffffde;
                        v13 = *(uint8_t *)(g_14a226dc4 + v5);
                        if (v13 != 0) {
                            v14 = 0;
                            do {
                                sub_140053b00(*(uint16_u *)(v6 + (v14 << 2) + 472));
                                v14 = v14 + 1;
                            } while (v13 != v14);
                        }
                        *(uint64_u *)(g_14a226dc0 + v5) = 32;
                    }
                } else if ((int32_t)v1 >= 1) {
                    v15 = 0;
                    do {
                        v16 = *(ptr_u *)v2;
                        if (v16 == NULL) {
                            v17 = sub_144de8620();
                            sub_140004b40(&g_149188af0);
                            v18 = *(ptr_u *)&g_149188ae8;
                            v19 = *(uint32_u *)&g_149188ae4;
                            if (v19 != 0) {
                                v20 = v18;
                                v21 = (uint64_t)v19 << 4;
                                do {
                                    if (v17 != *(uint64_u *)(v20 + 8)) goto continue_14131ab84;
                                    v16 = *(ptr_u *)v20;
                                    sub_144d9dab0(&g_149188af0);
                                    goto L_b15;
                                continue_14131ab84:
                                    v20 = v20 + 16;
                                    v21 = v21 - 16;
                                } while (v21 != 0);
                            }
                            if (v19 != *(uint32_u *)&g_149188ae0) {
                                local_d0 = (uint64_t)v18;
                                v22 = v19;
                            } else {
                                sub_1456fa530((v19 < 2 ? 1 : v19 >> 1) + v19);
                                v22 = *(uint32_u *)&g_149188ae4;
                                local_d0 = *(uint64_u *)&g_149188ae8;
                            }
                            *(uint32_u *)&g_149188ae4 = (uint32_t)v22 + 1;
                            v16 = (struct s_14131a310_34 *)sub_144f97130(16);
                            if (v16 != NULL) {
                                *(uint128_u *)v16 = 0;
                            }
                            v23 = local_d0 + (v22 << 4);
                            *(ptr_u *)v23 = v16;
                            *(uint64_u *)(v23 + 8) = v17;
                            *(ptr_u *)v2 = v16;
                            sub_144d9dab0(&g_149188af0);
                        }
                    L_b15:
                        v24 = v16->f0x4_32;
                        v25 = v15;
                        if (v24 != 0) {
                            v26 = (void *)v16->f0x8_64;
                            if (v26 != NULL) {
                                v27 = *(uint32_u *)(v26 + ((uint64_t)(v24 - 1) << 3) + 4);
                                if (((uint32_t)v27 >> 30) & 1) {
                                    v28 = *(uint32_u *)&g_1491886c4;
                                    v25 = v28 + v15;
                                } else if (v27 < 0) {
                                    v29 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
                                    v25 = v29 + v15;
                                }
                            }
                        }
                        v30 = *(ptr_u *)v6;
                        if (v30 == NULL) {
                            v31 = NULL;
                        } else {
                            v32 = v30->f0x4_32;
                            v33 = (uint64_t)v32 & 0x1ffff;
                            if (v33 == 0x1ffff) {
                                v31 = NULL;
                            } else {
                                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                                if (v34 == NULL) {
                                    v31 = NULL;
                                } else {
                                    v35 = v34->f0x30_32;
                                    v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                                    v31 = (struct s_14131a310_37 *)((((v32 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) != 0 ? 0 : v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64);
                                }
                            }
                        }
                        v37 = (int64_t)v25 << 3;
                        v38 = v37 + (uint64_t)g_1491886cc;
                        v39 = *(uint32_u *)v38;
                        v40 = (uint64_t)v39 & 0x1ffff;
                        if (v40 == 0x1ffff) {
                            v41 = 0;
                        } else {
                            v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                            if (v42 == NULL) {
                                v41 = 0;
                            } else {
                                v43 = *(uint32_u *)(v42->f0x28_64 + (v40 << 2));
                                v44 = v42->f0x30_32;
                                v41 = (((v39 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v44) ^ v44)) != 0 ? 0 : v42->f0x8_32 * (uint32_t)v40 + v42->f0x0_64;
                            }
                        }
                        if ((uint64_t)v31 != v41) goto continue_b63;
                        v45 = v37 + (uint64_t)g_1491886d0;
                        v46 = *(uint32_u *)v45;
                        v47 = (uint64_t)v46 & 0x1ffff;
                        if (v47 == 0x1ffff) goto continue_b63;
                        v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
                        if (v48 == NULL) goto continue_b63;
                        v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                        v50 = (v49 >> 17) & 0x3ff;
                        if (v50 != v46 >> 22) goto continue_b63;
                        v51 = v48->f0x30_32;
                        v52 = v49 & v51;
                        if (v52 != v51) goto continue_b63;
                        v53 = (void *)v48->f0x0_64;
                        if (v53 == NULL) goto continue_b63;
                        v54 = v53 + (uint32_t)v47 * v48->f0x8_32;
                        v55 = *(ptr_u *)(v54 + 56);
                        if (v55 == NULL || v55->f0x10_32 == 0) goto continue_b63;
                        if (VCALL(v54, 21)(v54, v51, v52, v50)   == 0) goto continue_b63;
                        v56 = (struct s_140134920_0 *)v31->f0x28_64;
                        if (v56 == NULL) goto continue_b63;
                        v57 = (struct s_14131a310_41 *)local_f0;
                        local_f2 = v57->f0xa4_8;
                        v58 = sub_140134920(v56, v57->f0xa8_32, 0);
                        local_c0 = v58;
                        if (v58 == 0) goto continue_b63;
                        if (sub_1401348f0(local_c0, *(uint32_u *)(local_f0 + 172)) == 0) goto continue_b63;
                        if ((uint8_t)sub_144f60190(*(uint32_u *)(v54 + 156)) == 0) goto continue_b63;
                        v59 = *(ptr_u *)(v54 + 40);
                        local_f2 = local_f2 & 1;
                        local_d0 = (uint64_t)v59;
                        v60 = 0;
                        for (;;) {
                            if (v60 >= (uint32_t)sub_1452f8e30(v59->f0x854_32, v59->f0xb14_16, 1)) break;
                            v61 = (struct s_14131a310_44 *)sub_144fcc4b0(v59, v60, 1);
                            if (v61 == NULL || v61->f0x0_32 != *(uint32_u *)local_c0) goto continue_b62;
                            v62 = *(uint32_u *)(local_f0 + 172);
                            if (sub_1401348f0(v61, v62) == 0) goto continue_b62;
                            v63 = *(uint32_u *)v38;
                            v64 = (uint64_t)v63 & 0x1ffff;
                            if (v64 == 0x1ffff) {
                                v65 = (struct s_14131a310_46 *)(uint64_t)v62;
                                v66 = NULL;
                            } else {
                                v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
                                if (v65 == NULL) {
                                    v66 = NULL;
                                } else {
                                    v67 = v65->f0x30_32;
                                    v68 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                                    v66 = (void *)((((v63 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v67) ^ v67)) != 0 ? 0 : v65->f0x8_32 * (uint32_t)v64 + v65->f0x0_64);
                                }
                            }
                            v69 = *(uint32_u *)v45;
                            v70 = (uint64_t)v69 & 0x1ffff;
                            if (v70 == 0x1ffff) {
                                local_d8 = 0;
                            } else {
                                v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                                if (v65 == NULL) {
                                    local_d8 = 0;
                                } else {
                                    v71 = v65->f0x30_32;
                                    v72 = *(uint32_u *)(v65->f0x28_64 + (v70 << 2));
                                    local_d8 = (((v69 >> 22) ^ ((v72 >> 17) & 0x3ff)) | ((v72 & v71) ^ v71)) != 0 ? 0 : v65->f0x8_32 * (uint32_t)v70 + v65->f0x0_64;
                                }
                            }
                            v73 = (struct s_14131a310_47 *)local_f0;
                            *(ptr_u *)local_e0 = v66;
                            v74 = v73->f0x10_32;
                            v75 = VCALL(v66, 81)(v66, v65);
                            local_e4 = v74;
                            if (v74 == -1 || (uint8_t)v75 == 0) {
                                v76 = 0;
                            } else {
                                v77 = *(ptr_u *)local_e0;
                                v78 = (void *)VCALL(v77, 21)(v77);
                                v76 = *(uint32_u *)(sub_144da1090(v78, local_e4, local_b8) + 28);
                            }
                            *(uint32_u *)local_e0 = v76;
                            v79 = (void *)local_d8;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v79, 81))(v79)   == 0) goto continue_b62;
                            v80 = (void *)local_d8;
                            v81 = (struct s_1400746e0_0 *)VCALL(v80, 21)(v80);
                            sub_14006e840(v81, local_b8, *(uint32_u *)local_e0);
                            if (*(uint8_t *)local_b8 == 0) goto continue_b62;
                            v82 = *(uint32_u *)&local_b8[4];
                            if (v82 == -1) goto continue_b62;
                            *(uint32_u *)local_e0 = v82;
                            v83 = (struct s_14131a310_49 *)local_f0;
                            v84 = v83->f0xb0_8;
                            local_f1 = (v84 & 0x20) >> 5;
                            local_e4 = v83->f0xac_32;
                            v85 = (struct s_14131a310_51 *)local_d8;
                            v86 = *(uint32_u *)(*(uint64_u *)v6 + 4);
                            v87 = v86 & 0x1ffff;
                            v88 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3));
                            v89 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v87 << 2));
                            v90 = v88->f0x30_32;
                            v91 = v83->f0x0_8;
                            v92 = (((v86 >> 22) ^ ((v89 >> 17) & 0x3ff)) | ((v89 & v90) ^ v90)) != 0 ? 0 : v87 * v88->f0x8_32 + v88->f0x0_64;
                            v93 = (void *)(v92 + 80);
                            v94 = *(uint128_t *)v93;
                            v95 = *(v256_u *)v93;
                            v96 = v_shuffle32x4(v94, *(uint128_u *)(v92 + 96), 3, 0, 7, 4);
                            local_c8 = v83->f0xa8_32;
                            v97 = *(v256_u *)(v92 + 64);
                            *(v256_u *)&local_b8[16] = v95;
                            v98 = v_fadd32x4(v_shuffle32x4(v94, v96, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            *(v256_u *)local_b8 = v97;
                            v99 = *(uint128_t *)(v92 + 112);
                            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v99);
                            *(uint128_t *)local_b8 = v_fmul32x4(v98, *(uint128_u *)local_b8);
                            *(uint128_t *)&local_b8[16] = v_fmul32x4(v98, *(uint128_u *)&local_b8[16]);
                            *(uint128_t *)&local_b8[32] = v_fmul32x4(v98, *(uint128_u *)&local_b8[32]);
                            v101 = v85->f0x30_8;
                            v102 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v101 << 3));
                            v103 = (uint32_t)(((uint64_t)v85 - v102->f0x0_64) / v102->f0x8_32) & 0x1ffff;
                            v104 = (struct s_1418f76f0_1 *)sub_1439d8730((((uint32_t)v101 & 0x1f) << 17) | v103 | ((*(uint32_u *)(v102->f0x28_64 + ((uint64_t)v103 << 2)) << 5) & 0xffc00000), 0, *(uint32_u *)local_e0, local_b8, v91, 0, local_c8, local_e4, local_f2, 0, (v84 & 0x10) >> 4, local_f1);
                            if (v104 != NULL) {
                                sub_1418f76f0(v6, v104);
                            }
                        continue_b62:
                            v59 = (struct s_14131a310_43 *)local_d0;
                            v60 = v60 + 1;
                        }
                    continue_b63:
                        v105 = v15 + 1;
                        v15 = v105;
                    } while (v15 != (uint32_t)v1);
                }
            }
            v106 = local_c4;
            if ((*(uint8_t *)v8 & 0xe) == 0) {
                if ((*(uint8_t *)v7 & 0xfe) != 2) {
                    *(uint32_u *)&g_14a49c340 = *(uint32_u *)&g_14a49c340 + 1;
                    v107 = *(ptr_u *)(g_14a226c00 + v5);
                    if (v107->f0x20_64 != 0) {
                        *(uint32_u *)&g_14a49c344 = *(uint32_u *)&g_14a49c344 + 1;
                    }
                    if ((*(uint8_t *)(g_14a226e49 + v5) & 2) != 0) {
                        *(uint32_u *)&g_14a49c348 = *(uint32_u *)&g_14a49c348 + 1;
                    }
                    if (v107->f0x10_64 != 0) {
                        *(uint32_u *)&g_14a49c34c = *(uint32_u *)&g_14a49c34c + 1;
                    }
                    if (local_f0 != 0 && *(uint8_t *)local_f0 == 6 && *(uint64_u *)(local_f0 + 8) != 0) {
                        *(uint32_u *)&g_14a49c350 = *(uint32_u *)&g_14a49c350 + 1;
                    }
                }
            }
            v3 = v106 + 1;
        } else {
            sub_140975c10(v6);
            v108 = *(uint32_u *)&g_14a226be4 - 1;
            if (v108 == v3) {
                v109 = v108;
            } else {
                v110 = (uint64_t)v108 * 656;
                memcpy(v6, g_14a226bf0 + v110, 388);
                *(uint128_t *)(g_14a226d80 + v5) = *(uint128_t *)(g_14a226d80 + v110);
                *(uint128_t *)(g_14a226d90 + v5) = *(uint128_t *)(g_14a226d90 + v110);
                *(uint128_t *)(g_14a226da0 + v5) = *(uint128_t *)(g_14a226da0 + v110);
                *(uint128_t *)(g_14a226db0 + v5) = *(uint128_t *)(g_14a226db0 + v110);
                v111 = v5 + (uint64_t)g_14a226dc0;
                *(uint64_u *)v111 = 32;
                v112 = *(uint32_u *)(g_14a226dc4 + v110);
                if (v112 != 0) {
                    if (*(uint32_u *)(g_14a226dc0 + v110) <= 32) {
                        if (v112 > 32) {
                            *(uint32_u *)v111 = v112;
                        }
                        v113 = (void *)g_14a226dc8 + v5;
                        v114 = (void *)g_14a226dc8 + v110;
                        if (v112 == 1) {
                            *(uint32_u *)v113 = *(uint32_u *)v114;
                        } else if (v112 != 2) {
                            memcpy(v113, v114, (uint64_t)v112 << 2);
                        } else {
                            *(uint64_u *)v113 = *(uint64_u *)v114;
                        }
                    }
                }
                v115 = v110 + (uint64_t)g_14a226dc0;
                *(uint64_u *)v111 = *(uint64_u *)v115;
                *(uint64_u *)v115 = 32;
                *(uint64_u *)(g_14a226e48 + v5) = *(uint64_u *)(g_14a226e48 + v110);
                v116 = (struct s_1400b2470_0 *)sub_144fab510();
                v117 = v5 + (uint64_t)g_14a226e50;
                v118 = *(uint16_u *)v117;
                if (v118 < 8964) {
                    v119 = ((uint64_t)v118 << 1) + (uint64_t)g_149e4a210;
                    v120 = atomic_add16(v119, 0xffff);
                    if (v120 == 1) {
                        sub_1400b2470(v116, v118);
                    }
                }
                v121 = v110 + (uint64_t)g_14a226e50;
                *(uint16_u *)v117 = *(uint16_u *)v121;
                *(uint16_u *)v121 = 0xffff;
                *(uint16_u *)(g_14a226e74 + v5) = *(uint16_u *)(g_14a226e74 + v110);
                *(v256_u *)(g_14a226e54 + v5) = *(v256_u *)(g_14a226e54 + v110);
                v4 = *(uint32_u *)&g_14a226be4 - 1;
                v109 = v4;
            }
            *(uint32_u *)&g_14a226be4 = v4;
            v122 = v109 * 656;
            v123 = (struct s_1400b2470_0 *)sub_144fab510();
            v124 = v122 + (uint64_t)g_14a226e50;
            v125 = *(uint16_u *)v124;
            if (v125 < 8964) {
                v126 = ((uint64_t)v125 << 1) + (uint64_t)g_149e4a210;
                v127 = atomic_add16(v126, 0xffff);
                if (v127 == 1) {
                    sub_1400b2470(v123, v125);
                }
            }
            *(uint16_u *)v124 = 0xffff;
            *(uint64_u *)(g_14a226dc0 + v122) = 32;
            *(uint8_t *)&g_14a49ec78 = 1;
        }
    } while (v3 < *(uint32_u *)&g_14a226be4);
    sub_140c8fea0(0xa6b36a18, 2);
    sub_1439d70a0(); return;
}
