#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"

void sub_140831c50(struct s_140831c50_0 *a1, uint32_t a2, struct s_140831c50_2 *a3)
{
    uint128_t xmm11;
    uint64_t v1, v18, v19, v22, v23, v40, v42, v50, v52, v54, v59, v65, v106, v108, v110, v112, v113,
        v115, v117, v118, v132, v134, v136, v137, v140, v141, v145;
    void *v2, *v3, *v27, *v34, *v35, *v55, *v56, *v57, *v62, *v63, *v69, *v93, *v94, *v99, *v124, *v130,
        *v135, *v143, *v150, *v151, *v155, *v161;
    uint8_t v4, v16, v20, v36, v39, v43, v44, v58, v60, v61, v64, v66, v67, v68, v70, v71, v72, v75, v76,
        v77, v78, v87, v92;
    struct s_140831c50_32 *v5;
    struct s_140831c50_33 *v6, *v9;
    struct s_140831c50_34 *v7;
    struct s_140831c50_35 *v8;
    struct s_140831c50_37 *v10, *v13, *v25;
    uint32_t v11, v14, v26, v30, v73, v74, v88, v89, v90, v91, v98, v102, v123, v127, v154, v158;
    uint16_t v12, v15, v28, v31, v32, v100, v101, v103, v104, v125, v126, v128, v129, v156, v157, v159,
        v160;
    struct s_140831c50_36 *v17, *v109, *v120, *v139;
    struct s_140831c50_38 *v21, *v95, *v114, *v121, *v142, *v153;
    struct s_140831c50_44 *v24;
    struct s_140831c50_45 *v29, *v33, *v41;
    uint128_t v37, v38, v46, v47, v48, v49, v84, v144;
    float v45, v51, v79, v80, v81, v82, v83, v85, v146, v147;
    struct s_140831c50_46 *v53;
    struct s_140831c50_42 *v86, *v119, *v149;
    struct s_140831c50_50 *v96;
    struct s_140831c50_43 *v97, *v122, *v152;
    struct s_144ece020_0 *v105;
    struct s_144ece020_0 *v107, *v133;
    struct s_140831c50_40 *v111;
    struct s_140831c50_41 *v116;
    struct s_144ece020_0 *v131;
    struct s_140831c50_39 *v138;
    bool v148;
    uint8_t local_f6;
    uint8_t local_f5;
    uint8_t local_f4;
    uint8_t local_f3;
    uint8_t local_f2;
    uint8_t local_f1;
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;

    v1 = *(uint64_u *)a1->f0x0_64 + ((uint64_t)a2 << 4);
    *(uint64_u *)v1 = 0;
    v2 = (void *)(v1 + 8);
    *(uint8_t *)v2 = 0;
    v3 = (void *)(v1 + 10);
    *(uint32_u *)v3 = 0xffffffff;
    if (a3->f0x48_64 == 0) {
        return;
    }
    v4 = a3->f0x5a_8;
    if (v4 > 2) {
        return;
    }
    v5 = (struct s_140831c50_32 *)a3->f0x0_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_140831c50_33 *)v5->f0x20_64;
    }
    v7 = (struct s_140831c50_34 *)a3->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_140831c50_35 *)v7->f0x20_64;
    }
    if (v6 == NULL) {
        v9 = NULL;
    } else {
        v10 = (struct s_140831c50_37 *)a1->f0x8_64;
        v11 = *(uint32_u *)(v6->f0x8_64 + 16);
        v12 = *(uint16_u *)(v10->f0x8_64 + ((uint64_t)(uint16_t)v11 << 1));
        if (v12 >= (uint16_t)v10->f0x14_32) {
            v9 = NULL;
        } else {
            v9 = *(uint32_u *)(v10->f0x18_64 + ((uint64_t)v12 << 2)) == v11 ? v6 : NULL;
        }
    }
    if (v8 == NULL) {
        return;
    }
    v13 = (struct s_140831c50_37 *)a1->f0x8_64;
    v14 = *(uint32_u *)(v8->f0x8_64 + 16);
    v15 = *(uint16_u *)(v13->f0x8_64 + ((uint64_t)(uint16_t)v14 << 1));
    if (v15 >= (uint16_t)v13->f0x14_32) {
        return;
    }
    if (*(uint32_u *)(v13->f0x18_64 + ((uint64_t)v15 << 2)) != v14 || v9 == NULL) {
        return;
    }
    local_e8 = (uint64_t)a3;
    if (v4 == 0) {
        v16 = v9->f0x26e_8;
        local_f5 = 255;
        local_f1 = v16;
        if ((v16 & 2) != 0) {
            local_f5 = v9->f0x518_8;
        }
        v17 = (struct s_140831c50_36 *)v9->f0x8_64;
        v18 = sub_1402c4ea0(v17);
        local_f3 = ((*(uint8_t *)(v18 + 28) & 8) >> 3) | ((*(uint8_t *)(v18 + 26) & 0x20) == 0);
        v19 = VCALL(v17, 31)(v17, 0xffffffff);
        if ((uint8_t)v19 == 0) {
            if ((local_f1 & 2) != 0) {
                if (local_f5 == 0) {
                    *(uint32_u *)local_f0 = 0;
                } else {
                    *(uint32_u *)local_f0 = (v19 & 0xffffffffffffff00) | 1;
                }
            } else if (local_f3 != 0) {
                *(uint32_u *)local_f0 = 0;
            } else {
                *(uint32_u *)local_f0 = (v19 & 0xffffffffffffff00) | 1;
            }
        } else {
            *(uint32_u *)local_f0 = 0;
        }
        v20 = v8->f0x26e_8;
        local_f6 = 255;
        local_f2 = v20;
        if ((v20 & 2) != 0) {
            local_f6 = v8->f0x518_8;
        }
        v21 = (struct s_140831c50_38 *)v8->f0x8_64;
        v22 = sub_1402c4ea0(v21);
        local_f4 = ((*(uint8_t *)(v22 + 28) & 8) >> 3) | ((*(uint8_t *)(v22 + 26) & 0x20) == 0);
        v23 = VCALL(v21, 31)(v21, 0xffffffff);
        if ((uint8_t)v23 == 0) {
            v24 = (struct s_140831c50_44 *)local_e8;
            if ((local_f2 & 2) != 0) {
                if (local_f6 != 0) {
                    *(uint32_u *)local_f0 = (v23 & 0xffffffffffffff00) | 1;
                }
            } else if (local_f4 == 0) {
                *(uint32_u *)local_f0 = (v23 & 0xffffffffffffff00) | 1;
            }
        } else {
            v24 = (struct s_140831c50_44 *)local_e8;
        }
        v25 = (struct s_140831c50_37 *)a1->f0x8_64;
        v26 = *(uint32_u *)(v9->f0x8_64 + 16);
        v27 = (void *)v25->f0x8_64;
        v28 = *(uint16_u *)(v27 + ((uint64_t)(uint16_t)v26 << 1));
        if (v28 >= (uint16_t)v25->f0x14_32 || *(uint32_u *)(v25->f0x18_64 + ((uint64_t)v28 << 2)) != v26) {
            v29 = (struct s_140831c50_45 *)0xffff;
        } else {
            v29 = (struct s_140831c50_45 *)(uint64_t)v28;
        }
        v30 = *(uint32_u *)(v8->f0x8_64 + 16);
        v31 = *(uint16_u *)(v27 + ((uint64_t)(uint16_t)v30 << 1));
        if (v31 >= (uint16_t)v25->f0x14_32 || *(uint32_u *)(v25->f0x18_64 + ((uint64_t)v31 << 2)) != v30) {
            v32 = 0xffff;
        } else {
            v32 = v31;
        }
        v33 = *(ptr_u *)v24->f0x20_64;
        if (v33 == NULL) {
            return;
        }
        v34 = (void *)a1->f0x20_64;
        *(ptr_u *)&local_c0[8] = v9;
        local_c8 = 0;
        *(uint32_u *)local_ec = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = (uint64_t)v8;
        v35 = *(ptr_u *)v34;
        v36 = 0;
        v37 = 0x7f7fffff;
        v38 = 0;
        v39 = 0;
        v40 = v30;
        v41 = v29;
        do {
            if (v33->f0x4c_8 != 0) goto continue_b71;
            v41 = (struct s_140831c50_45 *)a1->f0x28_64;
            if (v41->f0x0_8 == 1 && (v33->f0x8c_8 & 4) == 0) goto continue_b71;
            if (*(uint8_t *)local_f0 != 0) {
                if ((local_f1 & 2) == 0) {
                    v42 = ((uint64_t)v41 & 0xffffffffffffff00) | local_f3;
                } else {
                    v42 = ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)(v33->f0x82_8 >= local_f5);
                }
                if ((local_f2 & 2) == 0) {
                    v43 = local_f4;
                } else {
                    v43 = v33->f0x83_8 >= local_f6;
                }
                v44 = (uint8_t)v42 & v43;
                v41 = (struct s_140831c50_45 *)((v42 & 0xffffffffffffff00) | v44);
                if (v44 != 1) goto continue_b71;
                v36 = v43;
            }
            v45 = v33->f0x30_f32;
            if (v45 != 1.0f) {
                v46 = *(uint32_u *)a1->f0x30_64;
                v47 = v_fdiv32x4(v_shuffle32x4((uint128_t)v33->f0x34_32, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7), v_shuffle32x4((uint128_t)as_u32(f32_max_x86(v45, 1e-12f)), v46, 0, 4, 2, 3));
                v48 = v_shuffle32x4(v47, v46, 0, 4, 2, 3);
                v49 = v_fcmp_olt32x4(v_shuffle32x4(v48, v48, 1, 0, 6, 7), v47);
                if ((~v_shuffle32x4(v49, v49, 0, 0, 5, 5) & v_eq32x4(xmm11, xmm11) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    v47 = 0x3f800000;
                }
                v50 = a1->f0x38_64;
                v36 = 1;
                v51 = *(float_u *)v50;
                if (v51 > as_f32((uint32_t)v47)) {
                    v41 = (struct s_140831c50_45 *)((v50 & 0xffffffffffffff00) | 1);
                    local_d8 = (uint64_t)v41;
                    goto continue_b71;
                }
                if (as_f32((uint32_t)v47) > 1.0f / v51) {
                    v41 = (struct s_140831c50_45 *)((v50 & 0xffffffffffffff00) | 1);
                    local_e0 = (uint64_t)v41;
                    goto continue_b71;
                }
                v41 = (struct s_140831c50_45 *)((v50 & 0xffffffffffffff00) | 1);
                local_c8 = (uint64_t)v41;
                v37 = insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), as_f32((uint32_t)v37))), 0, 32);
                v38 = insert128(v47, as_u32(f32_max_x86(as_f32((uint32_t)v47), as_f32((uint32_t)v38))), 0, 32);
            }
            v36 = 1;
            if ((v33->f0x8d_8 & 4) == 0 || ((v39 & 1) != 0 && (*(uint8_t *)local_ec & 1) != 0)) goto continue_b71;
            if (v33->f0x8b_8 == 0) goto continue_b71;
            v52 = 0;
            do {
                v53 = (struct s_140831c50_46 *)sub_145165400();
                v54 = *(uint16_u *)((void *)v33 + (v52 << 1) + 112) * v53->f0x14_32;
                v55 = (void *)v53->f0x8_64;
                v56 = v35 + ((uint64_t)(uint16_t)(uint64_t)v29 << 1);
                v57 = v56 + 1;
                v58 = *(uint8_t *)v57;
                v59 = ((uint64_t)v53 & 0xffffffffffffff00) | v58;
                if ((v58 & 1) == 0) {
                    v60 = *(uint8_t *)(v55 + v54 + 252);
                    *(uint8_t *)v56 = v60;
                    v59 = ((uint64_t)v53 & 0xffffffffffffff00) | v60;
                } else if ((v58 & 2) != 0) {
                    v61 = (v58 & 0xfd) | ((*(uint8_t *)v56 == *(uint8_t *)(v55 + v54 + 252)) << 1);
                    *(uint8_t *)v57 = v61;
                    v59 = ((uint64_t)v53 & 0xffffffffffffff00) | v61;
                }
                v62 = v35 + ((uint64_t)v32 << 1);
                v63 = v62 + 1;
                v64 = *(uint8_t *)v63;
                v65 = (v59 & 0xffffffffffffff00) | v64;
                v24 = (struct s_140831c50_44 *)local_e8;
                if ((v64 & 1) == 0) {
                    v66 = *(uint8_t *)(v55 + v54 + 253);
                    *(uint8_t *)v62 = v66;
                    v65 = (v59 & 0xffffffffffffff00) | v66;
                } else if ((v64 & 2) != 0) {
                    v67 = (*(uint8_t *)v62 == *(uint8_t *)(v55 + v54 + 253)) << 1;
                    v68 = (v64 & 0xfd) | v67;
                    *(uint8_t *)v63 = v68;
                    v40 = (v40 & 0xffffffffffffff00) | v67;
                    v65 = (v59 & 0xffffffffffffff00) | v68;
                }
                v69 = v55 + v54;
                v70 = *(uint8_t *)(v69 + 252);
                v40 = (v40 & 0xffffffffffffff00) | v70;
                v71 = *(uint8_t *)(v69 + 253);
                v41 = (struct s_140831c50_45 *)((v65 & 0xffffffffffffff00) | v71);
                v72 = v70 ^ v71;
                if (((v70 & 8) | v72) == 0) goto continue_b107;
                v73 = v70 != 7 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_ec;
                v74 = v71 != 7 ? 1 : (uint32_t)v39;
                *(uint32_u *)local_ec = v73;
                if (((uint8_t)v74 & 1) != 0 && ((uint8_t)v73 & 1) != 0) {
                    v39 = v74;
                    break;
                }
                v39 = v74;
            continue_b107:
                v41 = (struct s_140831c50_45 *)(uint64_t)v33->f0x8b_8;
                v52 = v52 + 1;
            } while (v52 < (uint64_t)v41);
            v36 = 1;
            v8 = (struct s_140831c50_35 *)local_d0;
        continue_b71:
            v33 = (struct s_140831c50_45 *)v33->f0x20_64;
        } while (v33 != NULL);
        if ((v36 & 1) == 0) {
            return;
        }
        v75 = local_c8;
        if ((v75 & 1) == 0) {
            v76 = local_d8;
            v77 = *(uint32_u *)local_ec;
            v78 = local_e0;
            if ((v76 & 1) != 0 && (v78 & 1) != 0) {
                v24->f0x48_64 = 0;
                sub_1409b3a80(v24); return;
            }
            v79 = as_f32((uint32_t)v37);
            v80 = as_f32((uint32_t)v38);
        } else {
            v76 = local_d8;
            v77 = *(uint32_u *)local_ec;
            v78 = local_e0;
            if ((v76 & 1) != 0 || (v78 & 1) != 0) {
                v41 = *(ptr_u *)v24->f0x20_64;
                if (v41 != NULL) {
                    v81 = *(float_u *)a1->f0x38_64;
                    v82 = 1.0f / v81;
                    do {
                        v83 = v41->f0x34_f32 / f32_max_x86(v41->f0x30_f32, 1e-12f);
                        if (v83 > v82 || v81 > v83) {
                            v41->f0x42_8 = 1;
                        }
                        v41 = (struct s_140831c50_45 *)v41->f0x20_64;
                    } while (v41 != NULL);
                }
                v76 = 0;
                v78 = 0;
            }
            if (!(as_f32((uint32_t)v38) > as_f32((uint32_t)v37))) {
                v79 = as_f32((uint32_t)v37);
                v80 = as_f32((uint32_t)v38);
            } else {
                v41 = *(ptr_u *)v24->f0x20_64;
                v84 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 1.0f / f32_max_x86(as_f32((uint32_t)v37), 1e-12f)), 0, 32), v37, v38);
                if (v41 != NULL) {
                    if (!(1.0f > as_f32((uint32_t)v84))) {
                        v85 = 1.0f / as_f32((uint32_t)v84);
                        do {
                            if (v41->f0x4c_8 == 0) {
                                v41->f0x30_f32 = v85;
                                v41->f0x34_32 = 0x3f800000;
                                v41->f0x40_8 = 1;
                            }
                            v41 = (struct s_140831c50_45 *)v41->f0x20_64;
                        } while (v41 != NULL);
                    } else {
                        do {
                            if (v41->f0x4c_8 == 0) {
                                v41->f0x30_32 = 0x3f800000;
                                v41->f0x34_32 = v84;
                                v41->f0x40_8 = 1;
                            }
                            v41 = (struct s_140831c50_45 *)v41->f0x20_64;
                        } while (v41 != NULL);
                    }
                }
                v79 = as_f32((uint32_t)v84);
                v80 = as_f32((uint32_t)v84);
            }
        }
        v86 = (struct s_140831c50_42 *)a1->f0x10_64;
        v87 = (1.0f > v79) << 1;
        v88 = !(v80 > 1.0f) ? (uint32_t)v87 : (uint32_t)(uint8_t)((((uint64_t)v41 & 0xffffffffffffff00) | v87) + 4);
        v89 = (v76 & 1) == 0 ? v88 : (uint32_t)(uint8_t)(v88 + 8);
        v90 = (v78 & 1) == 0 ? v89 : (uint32_t)((uint8_t)v89 | 0x10);
        v91 = (v39 & 1) == 0 ? v90 : (uint32_t)((uint8_t)v90 | 0x20);
        v92 = (uint8_t)((v77 & 1) == 0 ? v91 : (uint32_t)((uint8_t)v91 | 0x40)) | v75;
        *(uint8_t *)v2 = v92;
        if ((v92 & 0x7e) != 0) {
            v93 = (void *)v86->f0x0_64;
            *(uint64_u *)v1 = (uint64_t)1 << (*(uint8_t *)v93 & 0x3f);
            *(uint8_t *)v93 = (*(uint8_t *)v93 + 1) & 0x3f;
            v94 = (void *)v86->f0x8_64;
            *(uint32_u *)v94 = *(uint32_u *)v94 + 1;
        }
        v95 = (struct s_140831c50_38 *)v8->f0x8_64;
        v96 = *(ptr_u *)(*(uint64_u *)&local_c0[8] + 8);
        v97 = (struct s_140831c50_43 *)v86->f0x10_64;
        v98 = v96->f0x10_32;
        v99 = (void *)v97->f0x8_64;
        v100 = *(uint16_u *)(v99 + ((uint64_t)(uint16_t)v98 << 1));
        if (v100 >= (uint16_t)v97->f0x14_32) {
            v101 = 0xffff;
        } else if (*(uint32_u *)(v97->f0x18_64 + ((uint64_t)v100 << 2)) == v98) {
            v101 = v100;
        } else {
            v101 = 0xffff;
        }
        *(uint16_u *)v3 = v101;
        v102 = v95->f0x10_32;
        v103 = *(uint16_u *)(v99 + ((uint64_t)(uint16_t)v102 << 1));
        if (v103 >= (uint16_t)v97->f0x14_32) {
            v104 = 0xffff;
        } else if (*(uint32_u *)(v97->f0x18_64 + ((uint64_t)v103 << 2)) == v102) {
            v104 = v103;
        } else {
            v104 = 0xffff;
        }
        *(uint16_u *)(v1 + 12) = v104;
        if (*(uint8_t *)v86->f0x18_64 != 0) {
            return;
        }
        v105 = (struct s_144ece020_0 *)v96->f0x20_64;
        if (v105 == NULL) {
            v106 = 0;
        } else {
            v106 = sub_14517be70(v105);
        }
        v107 = (struct s_144ece020_0 *)v95->f0x20_64;
        if (v107 == NULL) {
            v108 = 0;
        } else {
            v108 = sub_14517be70(v107);
        }
        *(uint8_t *)v86->f0x18_64 = ((((uint64_t)v96 ^ v108) | ((uint64_t)v95 ^ v106)) != 0) & (v106 != v108);
    } else if (v4 != 2) {
        v109 = (struct s_140831c50_36 *)v9->f0x8_64;
        v110 = VCALL(v109, 31)(v109, 0xffffffff, a3, v14);
        v111 = (struct s_140831c50_40 *)local_e8;
        if ((uint8_t)v110 == 0) {
            if ((v9->f0x26e_8 & 2) != 0) {
                if (v111->f0x5a_8 == 1) {
                    v112 = sub_145022fb0(v9, *(uint64_u *)(v111->f0x20_64 + 24));
                    if (v9->f0x518_8 > (uint8_t)v112) {
                        return;
                    }
                }
            } else {
                v113 = sub_1402c4ea0(v109);
                if ((*(uint8_t *)(v113 + 26) & 0x20) != 0) {
                    if ((*(uint8_t *)(v113 + 28) & 8) == 0) {
                        return;
                    }
                }
            }
        }
        v114 = (struct s_140831c50_38 *)v8->f0x8_64;
        v115 = VCALL(v114, 31)(v114, 0xffffffff);
        v116 = (struct s_140831c50_41 *)local_e8;
        if ((uint8_t)v115 == 0) {
            if ((v8->f0x26e_8 & 2) != 0) {
                if (v116->f0x5a_8 == 1) {
                    v117 = sub_145022fb0(v8, *(uint64_u *)(v116->f0x20_64 + 32));
                    if (v8->f0x518_8 > (uint8_t)v117) {
                        return;
                    }
                }
            } else {
                v118 = sub_1402c4ea0(v114);
                if ((*(uint8_t *)(v118 + 26) & 0x20) != 0) {
                    if ((*(uint8_t *)(v118 + 28) & 8) == 0) {
                        return;
                    }
                }
            }
        }
        v119 = (struct s_140831c50_42 *)a1->f0x10_64;
        *(uint8_t *)v2 = 1;
        v120 = (struct s_140831c50_36 *)v9->f0x8_64;
        v121 = (struct s_140831c50_38 *)v8->f0x8_64;
        v122 = (struct s_140831c50_43 *)v119->f0x10_64;
        v123 = v120->f0x10_32;
        v124 = (void *)v122->f0x8_64;
        v125 = *(uint16_u *)(v124 + ((uint64_t)(uint16_t)v123 << 1));
        if (v125 >= (uint16_t)v122->f0x14_32 || *(uint32_u *)(v122->f0x18_64 + ((uint64_t)v125 << 2)) != v123) {
            v126 = 0xffff;
        } else {
            v126 = v125;
        }
        *(uint16_u *)v3 = v126;
        v127 = v121->f0x10_32;
        v128 = *(uint16_u *)(v124 + ((uint64_t)(uint16_t)v127 << 1));
        if (v128 >= (uint16_t)v122->f0x14_32) {
            v129 = 0xffff;
        } else if (*(uint32_u *)(v122->f0x18_64 + ((uint64_t)v128 << 2)) == v127) {
            v129 = v128;
        } else {
            v129 = 0xffff;
        }
        v130 = (void *)(v1 + 12);
        *(uint16_u *)v130 = v129;
        if (*(uint8_t *)v119->f0x18_64 == 0) {
            v131 = (struct s_144ece020_0 *)v120->f0x20_64;
            if (v131 == NULL) {
                v132 = 0;
            } else {
                v132 = sub_14517be70(v131);
            }
            v133 = (struct s_144ece020_0 *)v121->f0x20_64;
            if (v133 == NULL) {
                v134 = 0;
            } else {
                v134 = sub_14517be70(v133);
            }
            *(uint8_t *)v119->f0x18_64 = ((((uint64_t)v120 ^ v134) | ((uint64_t)v121 ^ v132)) != 0) & (v132 != v134);
            v126 = *(uint16_u *)v3;
            v129 = *(uint16_u *)v130;
        }
        v135 = *(ptr_u *)a1->f0x20_64;
        v136 = (uint64_t)v135 + ((uint64_t)v126 << 1) + 1;
        *(uint8_t *)v136 = (*(uint8_t *)v136 & 0xfc) + 1;
        v137 = (uint64_t)v135 + ((uint64_t)v129 << 1) + 1;
        *(uint8_t *)v137 = (*(uint8_t *)v137 & 0xfc) + 1;
    } else {
        v138 = (struct s_140831c50_39 *)sub_144ece020(v8);
        if (v138 == NULL) {
            return;
        }
        v139 = (struct s_140831c50_36 *)v9->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v139, 31))(v139, 0xffffffff)   == 0) {
            if ((v9->f0x26e_8 & 2) != 0) {
                v140 = sub_145022fb0(v9, v138->f0x0_64);
                if (v9->f0x518_8 > (uint8_t)v140) {
                    return;
                }
            } else {
                v141 = sub_1402c4ea0(v139);
                if ((*(uint8_t *)(v141 + 26) & 0x20) != 0) {
                    if ((*(uint8_t *)(v141 + 28) & 8) == 0) {
                        return;
                    }
                }
            }
        }
        v142 = (struct s_140831c50_38 *)v8->f0x8_64;
        if ((uint8_t)sub_1411774d0(v138->f0x0_32, v138->f0x4_16) == 0) {
            v143 = (void *)v142->f0x0_64;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v144);
            VTCALL(v143, 13)(v142, &local_b0, v138, (uint32_t)(uint16_t)v144 | 0x10000);
            v145 = local_b0;
            *(uint64_u *)local_c0 = v145;
            if (f32_lessgreater(as_f32((uint32_t)(v145 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v145 >> 32)), 0.0f)) {
                sub_144433140(v138->f0x0_64, local_c0);
                v146 = *(float_u *)&local_c0[4];
                v147 = *(float_u *)local_c0;
            } else {
                v146 = as_f32((uint32_t)(v145 >> 32));
                v147 = as_f32((uint32_t)v145);
            }
            v148 = f32_unordered(v146, 0.0f);
            if (f32_lessgreater(v146, 0.0f) || v148 || !(v147 > 1e-6f)) {
                return;
            }
            v149 = (struct s_140831c50_42 *)a1->f0x10_64;
            *(uint8_t *)v2 = 212;
            v150 = (void *)v149->f0x0_64;
            *(uint64_u *)v1 = (uint64_t)1 << (*(uint8_t *)v150 & 0x3f);
            *(uint8_t *)v150 = (*(uint8_t *)v150 + 1) & 0x3f;
            v151 = (void *)v149->f0x8_64;
            *(uint32_u *)v151 = *(uint32_u *)v151 + 1;
            v152 = (struct s_140831c50_43 *)v149->f0x10_64;
            v153 = (struct s_140831c50_38 *)v8->f0x8_64;
            v154 = *(uint32_u *)(v9->f0x8_64 + 16);
            v155 = (void *)v152->f0x8_64;
            v156 = *(uint16_u *)(v155 + ((uint64_t)(uint16_t)v154 << 1));
            if (v156 >= (uint16_t)v152->f0x14_32 || *(uint32_u *)(v152->f0x18_64 + ((uint64_t)v156 << 2)) != v154) {
                v157 = 0xffff;
            } else {
                v157 = v156;
            }
            *(uint16_u *)v3 = v157;
            v158 = v153->f0x10_32;
            v159 = *(uint16_u *)(v155 + ((uint64_t)(uint16_t)v158 << 1));
            if (v159 >= (uint16_t)v152->f0x14_32 || *(uint32_u *)(v152->f0x18_64 + ((uint64_t)v159 << 2)) != v158) {
                v160 = 0xffff;
            } else {
                v160 = v159;
            }
            *(uint16_u *)(v1 + 12) = v160;
            v161 = (void *)a1->f0x18_64;
            *(uint32_u *)v161 = *(uint32_u *)v161 + 1;
        } else {
            *(uint64_u *)local_c0 = 0;
        }
    }
    return;
}
