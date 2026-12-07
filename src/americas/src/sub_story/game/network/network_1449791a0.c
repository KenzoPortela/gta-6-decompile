#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449791a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14139c0d0.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/network/network_1443517d0.h"
#include "americas/src/sub_story/game/network/network_144351820.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"

void sub_1449791a0(struct s_1449791a0_0 *a1, void *a2)
{
    uint64_t r12;
    int32_t v1, v6;
    uint32_t v2, v8, v30, v33, v41, v46, v65, v67, v75, v80, v98, v100, v108, v113;
    uint64_t v3, v4, v7, v10, v12, v13, v15, v20, v31, v36, v42, v44, v53, v55, v66, v70, v76, v78, v86,
        v88, v99, v103, v109, v111;
    struct s_1449791a0_32 *v5, *v34, *v68, *v101;
    void *v9, *v11, *v18, *v26, *v35, *v37, *v45, *v56, *v58, *v61, *v69, *v71, *v79, *v89, *v91, *v94,
        *v102, *v104, *v112;
    struct s_1449791a0_36 *v14;
    struct s_1449791a0_39 *v16, *v24, *v50, *v59;
    struct s_1449791a0_37 *v17;
    uint8_t v19, v21, v27, v28, v32, v57, v62, v63, v90, v95, v96;
    bool v22, v29, v64, v97;
    struct s_1449791a0_38 *v23, *v52, *v54;
    struct s_1449791a0_49 *v25;
    struct s_1449791a0_40 *v38;
    uint16_t v39, v51, v73, v84, v106;
    struct s_1449791a0_41 *v40, *v43, *v74, *v77;
    uint128_t v47, v48, v49, v81, v114;
    struct s_1449791a0_42 *v60;
    struct s_1449791a0_43 *v72;
    struct s_1449791a0_46 *v82, *v92;
    struct s_1449791a0_44 *v83;
    struct s_1449791a0_45 *v85, *v87;
    struct s_1449791a0_47 *v93;
    struct s_1449791a0_48 *v105, *v107, *v110;
    uint8_t local_308[48];
    uint8_t local_2d8[32];
    uint128_t local_2b8;
    uint8_t local_2a8[8];
    uint8_t local_298[576];

    v1 = *(uint32_u *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 0x3b30) + 8)) + 80);
    *(uint32_u *)local_2a8 = 12;
    v2 = v1 + 1;
    if (v1 != -1) {
        v3 = (uint64_t)local_308 + (uint64_t)v2 * 48 + 112;
        v4 = (uint64_t)local_298;
        do {
            *(uint32_u *)v4 = 0xffffffff;
            *(uint64_u *)(v4 + 16) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v4 + 16) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v4 + 32) = 0;
            v4 = v4 + 48;
        } while (v4 != v3);
    }
    *(uint32_u *)&local_2a8[4] = v2;
    v5 = (struct s_1449791a0_32 *)a1->f0x20_64;
    v6 = *(uint32_u *)(sub_14139c410(*(uint64_u *)(v5->f0x3b30_64 + 8)) + 80);
    if (v6 == -1) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(g_146698ff8 + ((int64_t)v6 << 2));
    }
    v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, v7);
    *(uint64_u *)local_2d8 = v8 != -1 ? (uint64_t)v5 : 0;
    *(uint32_u *)&local_2d8[8] = v8;
    if (v1 >= 0) {
        v9 = (void *)a1 + 0x61c0;
        v10 = (uint64_t)(uint32_t)v1 * 48 + 48;
        for (;;) {
            v11 = *(ptr_u *)local_2d8;
            v12 = VCALL(v11, 30)(v11, *(uint32_u *)&local_2d8[8]);
            v13 = (uint64_t)local_308 + v10;
            *(uint32_u *)(v13 + 64) = v12;
            *(uint64_u *)(v13 + 80) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v13 + 80) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v13 + 96) = sub_145065a00(a1, *(uint32_u *)a2, v9, local_2d8, 0);
            sub_14505ef20(local_2d8, &local_2b8);
            r12 = v10 - 48;
            *(uint128_t *)local_2d8 = local_2b8;
            if (v10 != 48) {
                v10 = r12;
            } else {
                break;
            }
        }
    }
    v14 = (struct s_1449791a0_36 *)sub_1451fece0(a1->f0x10_64, 7);
    v15 = (r12 & 0xffffffffffffff00) | 1;
    if (v14 == NULL) {
        v16 = NULL;
    } else {
        v17 = (struct s_1449791a0_37 *)VCALL(v14, 1)(v14);
        v18 = *(ptr_u *)&g_146dbf328;
        v19 = v17 == NULL;
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | v19;
        v21 = (v17 == v18) | v19;
        if (v21 == 0) {
            do {
                v17 = (struct s_1449791a0_37 *)v17->f0x8_64;
                v22 = v17 == NULL;
                v20 = (v20 & 0xffffffffffffff00) | (uint8_t)v22;
            } while (!v22 && v17 != v18);
        }
        if ((uint8_t)v20 == 0) {
            if (v14->f0x20_16 != 0) {
                v23 = (struct s_1449791a0_38 *)v14->f0x18_64;
                if (v23->f0x0_8 == 0) {
                    v24 = (struct s_1449791a0_39 *)v23->f0x8_64;
                    if (v24 != NULL) {
                        v25 = (struct s_1449791a0_49 *)VCALL(v24, 1)(v24, v20, v21);
                        v26 = *(ptr_u *)&g_146dbf350;
                        v27 = v25 == NULL;
                        v28 = v27;
                        if (((v25 == v26) | v27) == 0) {
                            do {
                                v25 = (struct s_1449791a0_49 *)v25->f0x8_64;
                                v29 = v25 == NULL;
                                v28 = v29;
                            } while (!v29 && v25 != v26);
                        }
                        v15 = 0;
                        v16 = v28 != 0 ? NULL : v24;
                        goto L_b19;
                    }
                }
            }
            v15 = 0;
            v16 = NULL;
        } else {
            v14 = NULL;
            v16 = NULL;
        }
    }
L_b19:
    if ((void *)local_2a8 != &a1->f0x4e10_32) {
        a1->f0x4e14_32 = 0;
        v30 = *(uint32_u *)&local_2a8[4];
        if (v30 != 0) {
            v31 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5);
            if (a1->f0x4e10_32 < v30) {
                a1->f0x4e10_32 = v30;
            }
            memcpy((void *)a1 + 0x4e20, local_298, v31);
            a1->f0x4e14_32 = v30;
        }
    }
    a1->f0x50d3_8 = v1;
    *(uint64_u *)&local_2d8[24] = v15;
    if (v16 == NULL) {
        v32 = v1;
    } else {
        *(uint64_u *)&local_308[40] = (uint32_t)v1;
        v33 = a1->f0x4e14_32;
        if (v33 != 0) {
            v34 = (struct s_1449791a0_32 *)a1->f0x20_64;
            v35 = (void *)a1 + 0x4e20;
            v36 = 0;
            do {
                v37 = v35 + v36 * 48;
                v38 = (struct s_1449791a0_40 *)sub_144e8b220(v34->f0x10_64, v34->f0x18_64, *(uint32_u *)v37);
                v39 = v16->f0x20_16;
                if (v39 == 0) goto continue_b33;
                v40 = (struct s_1449791a0_41 *)v16->f0x18_64;
                v41 = v38->f0x1c_32;
                v42 = v39;
                v43 = v40;
                do {
                    v44 = v42 >> 1;
                    v45 = (void *)v43 + (v44 << 3);
                    v46 = *(uint32_u *)v45;
                    v42 = v46 >= v41 ? v44 : ~v44 + v42;
                    v43 = (struct s_1449791a0_41 *)(v46 < v41 ? (uint64_t)v45 + 8 : (uint64_t)v43);
                } while ((int64_t)v42 > 0);
                if ((uint64_t)v43 != (uint64_t)v40 + ((uint64_t)v39 << 3) && v43->f0x0_32 == v41) {
                    v47 = v43->f0x4_32;
                    *(uint128_t *)(v37 + 16) = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                }
            continue_b33:
                v36 = v36 + 1;
            } while (v36 != v33);
        }
        a1->f0x50d2_8 = 0;
        v32 = *(uint64_u *)&local_308[40];
        v15 = *(uint64_u *)&local_2d8[24];
        a1->f0x6374_8 = v16->f0x8_8;
        a1->f0x6375_8 = v16->f0x9_8;
        v48 = v16->f0x28_32;
        *(uint128_t *)((void *)a1 + 0x50b0) = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v49 = v16->f0x2c_32;
        *(uint128_t *)((void *)a1 + 0x50c0) = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        *(uint64_u *)((void *)a1 + 0x50a0) = 0x38d1b71738d1b717;
        *(uint64_u *)((void *)a1 + 0x50a8) = 0x38d1b71738d1b717;
    }
    if ((uint8_t)v15 != 0) {
        v50 = NULL;
    } else {
        v51 = v14->f0x20_16;
        if (v51 == 0) {
            v50 = NULL;
        } else {
            v52 = (struct s_1449791a0_38 *)v14->f0x18_64;
            v53 = v51;
            v54 = v52;
            do {
                v55 = v53 >> 1;
                v56 = (void *)v54 + (v55 << 4);
                v57 = *(uint8_t *)v56;
                v53 = v57 != 0 ? v55 : ~v55 + v53;
                v54 = (struct s_1449791a0_38 *)(v57 == 0 ? (uint64_t)v56 + 16 : (uint64_t)v54);
            } while ((int64_t)v53 > 0);
            v58 = (void *)v52 + ((uint32_t)v51 << 4);
            if (v54 == v58) {
                v50 = NULL;
            } else if (v54->f0x0_8 != 1) {
                v50 = NULL;
            } else {
                v59 = (struct s_1449791a0_39 *)v54->f0x8_64;
                if (v59 == NULL) {
                    v50 = NULL;
                } else {
                    v60 = (struct s_1449791a0_42 *)VCALL(v59, 1)(v59, v58, v53, v55);
                    v61 = *(ptr_u *)&g_146dbf378;
                    v62 = v60 == NULL;
                    v63 = v62;
                    if (((v60 == v61) | v62) == 0) {
                        do {
                            v60 = (struct s_1449791a0_42 *)v60->f0x8_64;
                            v64 = v60 == NULL;
                            v63 = v64;
                        } while (!v64 && v60 != v61);
                    }
                    v50 = v63 != 0 ? NULL : v59;
                }
            }
        }
    }
    *(ptr_u *)&local_308[40] = v14;
    if ((void *)local_2a8 != &a1->f0x50e0_32) {
        a1->f0x50e4_32 = 0;
        v65 = *(uint32_u *)&local_2a8[4];
        if (v65 != 0) {
            v66 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 5);
            if (a1->f0x50e0_32 < v65) {
                a1->f0x50e0_32 = v65;
            }
            memcpy((void *)a1 + 0x50f0, local_298, v66);
            a1->f0x50e4_32 = v65;
        }
    }
    a1->f0x5412_8 = v32;
    if (v50 != NULL) {
        v67 = a1->f0x50e4_32;
        if (v67 != 0) {
            v68 = (struct s_1449791a0_32 *)a1->f0x20_64;
            v69 = (void *)a1 + 0x50f0;
            v70 = 0;
            do {
                v71 = v69 + v70 * 48;
                v72 = (struct s_1449791a0_43 *)sub_144e8b220(v68->f0x10_64, v68->f0x18_64, *(uint32_u *)v71);
                v73 = v50->f0x20_16;
                if (v73 == 0) goto continue_b61;
                v74 = (struct s_1449791a0_41 *)v50->f0x18_64;
                v75 = v72->f0x1c_32;
                v76 = v73;
                v77 = v74;
                do {
                    v78 = v76 >> 1;
                    v79 = (void *)v77 + (v78 << 3);
                    v80 = *(uint32_u *)v79;
                    v76 = v80 >= v75 ? v78 : ~v78 + v76;
                    v77 = (struct s_1449791a0_41 *)(v80 < v75 ? (uint64_t)v79 + 8 : (uint64_t)v77);
                } while ((int64_t)v76 > 0);
                if ((uint64_t)v77 != (uint64_t)v74 + ((uint64_t)v73 << 3) && v77->f0x0_32 == v75) {
                    v81 = v77->f0x4_32;
                    *(uint128_t *)(v71 + 16) = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                }
            continue_b61:
                v70 = v70 + 1;
            } while (v70 != v67);
        }
        a1->f0x5411_8 = 0;
        v15 = *(uint64_u *)&local_2d8[24];
        a1->f0x6376_8 = v50->f0x8_8;
        a1->f0x6377_8 = v50->f0x9_8;
    }
    if ((uint8_t)v15 != 0) {
        v82 = NULL;
    } else {
        v83 = *(ptr_u *)&local_308[40];
        v84 = v83->f0x20_16;
        if (v84 == 0) {
            v82 = NULL;
        } else {
            v85 = (struct s_1449791a0_45 *)v83->f0x18_64;
            v86 = v84;
            v87 = v85;
            do {
                v88 = v86 >> 1;
                v89 = (void *)v87 + (v88 << 4);
                v90 = *(uint8_t *)v89;
                v86 = v90 > 1 ? v88 : ~v88 + v86;
                v87 = (struct s_1449791a0_45 *)(v90 < 2 ? (uint64_t)v89 + 16 : (uint64_t)v87);
            } while ((int64_t)v86 > 0);
            v91 = (void *)v85 + ((uint32_t)v84 << 4);
            if (v87 == v91) {
                v82 = NULL;
            } else if (v87->f0x0_8 != 2) {
                v82 = NULL;
            } else {
                v92 = (struct s_1449791a0_46 *)v87->f0x8_64;
                if (v92 == NULL) {
                    v82 = NULL;
                } else {
                    v93 = (struct s_1449791a0_47 *)VCALL(v92, 1)(v92, v91, v86, v88);
                    v94 = *(ptr_u *)&g_146dbf398;
                    v95 = v93 == NULL;
                    v96 = v95;
                    if (((v93 == v94) | v95) == 0) {
                        do {
                            v93 = (struct s_1449791a0_47 *)v93->f0x8_64;
                            v97 = v93 == NULL;
                            v96 = v97;
                        } while (!v97 && v93 != v94);
                    }
                    v82 = v96 != 0 ? NULL : v92;
                }
            }
        }
    }
    if ((void *)local_2a8 != &a1->f0x5420_32) {
        a1->f0x5424_32 = 0;
        v98 = *(uint32_u *)&local_2a8[4];
        if (v98 != 0) {
            v99 = ((uint64_t)v98 << 4) + ((uint64_t)v98 << 5);
            if (a1->f0x5420_32 < v98) {
                a1->f0x5420_32 = v98;
            }
            memcpy((void *)a1 + 0x5430, local_298, v99);
            a1->f0x5424_32 = v98;
        }
    }
    a1->f0x5752_8 = v32;
    if (v82 == NULL) {
        return;
    }
    v100 = a1->f0x5424_32;
    if (v100 != 0) {
        v101 = (struct s_1449791a0_32 *)a1->f0x20_64;
        v102 = (void *)a1 + 0x5430;
        v103 = 0;
        do {
            v104 = v102 + v103 * 48;
            v105 = (struct s_1449791a0_48 *)sub_144e8b220(v101->f0x10_64, v101->f0x18_64, *(uint32_u *)v104);
            v106 = v82->f0x20_16;
            if (v106 == 0) goto continue_b89;
            v107 = (struct s_1449791a0_48 *)v82->f0x18_64;
            v108 = v105->f0x1c_32;
            v109 = v106;
            v110 = v107;
            do {
                v111 = v109 >> 1;
                v112 = (void *)v110 + (v111 << 3);
                v113 = *(uint32_u *)v112;
                v109 = v113 >= v108 ? v111 : ~v111 + v109;
                v110 = (struct s_1449791a0_48 *)(v113 < v108 ? (uint64_t)v112 + 8 : (uint64_t)v110);
            } while ((int64_t)v109 > 0);
            if ((uint64_t)v110 != (uint64_t)v107 + ((uint64_t)v106 << 3) && v110->f0x0_32 == v108) {
                v114 = v110->f0x4_32;
                *(uint128_t *)(v104 + 16) = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
            }
        continue_b89:
            v103 = v103 + 1;
        } while (v103 != v100);
    }
    a1->f0x5751_8 = 0;
    a1->f0x6378_8 = v82->f0x8_8;
    a1->f0x6379_8 = v82->f0x9_8;
    return;
}
