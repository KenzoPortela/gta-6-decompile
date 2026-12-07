#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208fb30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

void sub_14208fb30(struct s_14208fb30_0 *a1, int32_t a2)
{
    struct s_14208fb30_33 *v1;
    struct s_14208fb30_34 *v2;
    struct s_14208fb30_35 *v3;
    struct s_14208fb30_36 *v4;
    struct s_14208fb30_39 *v5;
    uint64_t v6, v8, v14, v16, v25, v27, v76, v80, v82, v90, v92, v105, v107, v115;
    struct s_14208fb30_61 *v7;
    uint32_t v9, v17, v28, v83, v93, v99, v108;
    uint8_t v10, v18, v29, v84, v94, v109;
    void *v11, *v19, *v21, *v30, *v85, *v87, *v95, *v97, *v110, *v112, *v116;
    struct s_14208fb30_40 *v12;
    struct s_14208fb30_41 *v13, *v23;
    struct s_14208fb30_62 *v15;
    struct s_14208fb30_43 *v20;
    struct s_144fe3410_0 *v22;
    struct s_1409b3bd0_0 *v24;
    struct s_14208fb30_63 *v26;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v77, v103, v104;
    struct s_14208fb30_46 *v78;
    struct s_14208fb30_47 *v79, *v89;
    struct s_14208fb30_64 *v81;
    struct s_14208fb30_49 *v86, *v88;
    struct s_14208fb30_65 *v91;
    struct s_14208fb30_52 *v96, *v98;
    struct s_14208fb30_53 *v100;
    struct s_14208fb30_54 *v101;
    struct s_14208fb30_55 *v102;
    struct s_14208fb30_67 *v106;
    struct s_14208fb30_58 *v111, *v113;
    float v114;
    struct s_14208fb30_68 *v117;
    uint8_t local_188[9];
    uint64_t local_170;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_118[48];

    if (a2 < 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 24);
    v2 = (struct s_14208fb30_34 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
    if (v2 == NULL || (int32_t)v2->f0x1d4_32 <= a2) {
        return;
    }
    sub_144e25ab0(v1, &local_170, (uint32_t)a2);
    sub_1406a2ab0(local_188, local_170);
    v3 = *(ptr_u *)local_188;
    if (v3 == NULL) {
        sub_1406a2840(local_188);
        return;
    }
    v4 = (struct s_14208fb30_36 *)v3->f0x20_64;
    if (v4 != NULL) {
        if ((v4->f0x26e_8 & 2) == 0) {
            v5 = (struct s_14208fb30_39 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
        } else {
            v6 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_188[8] * 432 + 386));
            v7 = *(ptr_u *)local_188;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = v7->f0x10_32;
                v8 = v9 + (v9 == 0);
            }
            v10 = (uint8_t)sub_145022f60(v4, ((uint64_t)(uint16_t)v6 << 32) | v8 | 0xffff000000000000);
            if (v10 == 255) {
                v5 = (struct s_14208fb30_39 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
            } else {
                v11 = *(ptr_u *)((void *)v4 + ((uint64_t)v10 << 3) + 1048);
                if (v11 == NULL) {
                    v5 = (struct s_14208fb30_39 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
                } else {
                    v5 = v11 + 16;
                }
            }
        }
    } else {
        v5 = (struct s_14208fb30_39 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
    }
    if (v5->f0x8c_8 != 0) {
        sub_1406a2840(local_188);
        return;
    }
    v12 = *(ptr_u *)local_188;
    v13 = (struct s_14208fb30_41 *)v12->f0x20_64;
    if (v13 != NULL && (v13->f0x26e_8 & 2) != 0) {
        v14 = sub_1401c0010(v12, *(uint16_u *)(*(uint64_u *)(v12->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_188[8] * 432 + 386));
        v15 = *(ptr_u *)local_188;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x10_32;
            v16 = v17 + (v17 == 0);
        }
        v18 = (uint8_t)sub_145022f60(v13, ((uint64_t)(uint16_t)v14 << 32) | v16 | 0xffff000000000000);
        if (v18 == 255) {
            v12 = *(ptr_u *)local_188;
        } else {
            v12 = *(ptr_u *)local_188;
            v19 = *(ptr_u *)((void *)v13 + ((uint64_t)v18 << 3) + 1048);
            if (v19 != NULL) {
                v20 = v19 + 16;
                goto L_b10;
            }
        }
    }
    v21 = *(ptr_u *)(v12->f0x30_64 + 24);
    if (v21 != NULL) {
        v20 = v21 + (uint64_t)*(uint8_t *)&local_188[8] * 432;
    L_b10:
        v20->f0x188_32 = 0xcdbebc20;
        v20->f0x18c_64 = 0x43fa0000469c4000;
    }
    v22 = (struct s_144fe3410_0 *)sub_144ec2d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v23 = (struct s_14208fb30_41 *)v12->f0x20_64;
    if (v23 != NULL) {
        if ((v23->f0x26e_8 & 2) == 0) {
            v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
        } else {
            v25 = sub_1401c0010(v12, *(uint16_u *)(*(uint64_u *)(v12->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_188[8] * 432 + 386));
            v26 = *(ptr_u *)local_188;
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v28 = v26->f0x10_32;
                v27 = v28 + (v28 == 0);
            }
            v29 = (uint8_t)sub_145022f60(v23, ((uint64_t)(uint16_t)v25 << 32) | v27 | 0xffff000000000000);
            if (v29 == 255) {
                v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
            } else {
                v30 = *(ptr_u *)((void *)v23 + ((uint64_t)v29 << 3) + 1048);
                if (v30 == NULL) {
                    v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
                } else {
                    v24 = v30 + 16;
                }
            }
        }
    } else {
        v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_188[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24));
    }
    v31 = sub_1409b3bd0(v24, sub_144fe3410(v22));
    sub_140d1fc40(local_188, local_118);
    sub_140d1f410(local_188, local_158);
    v32 = *(uint128_t *)local_118;
    v33 = *(uint128_t *)local_158;
    v34 = *(uint128_t *)&local_158[16];
    v35 = *(uint128_t *)&local_158[32];
    v36 = *(uint128_t *)&local_118[16];
    v37 = *(uint128_t *)&local_118[32];
    v38 = v_shuffle32x4(v_fmul32x4(v35, v32), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v34, v32), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v33, v32), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v33, v36), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v34, v36), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v44, 0, 0, 2, 4, 6), v_shuffle32x4(v44, 0, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v33, v37), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v34, v37), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v38, 0, 2, 4, 6), v_shuffle32x4(v51, v38, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v54 = v_shuffle32x4(v_fmul32x4(v35, v37), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v49, v54, 0, 2, 4, 6), v_shuffle32x4(v49, v54, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v40, v45, 0, 2, 4, 6), v_shuffle32x4(v40, v45, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v52, v43, 0, 2, 4, 6), v_shuffle32x4(v52, v43, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v59, v59, 0, 1, 7, 4);
    v63 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v56, v46, 0, 2, 4, 6), v_shuffle32x4(v56, v46, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v50, 0, 0, 2, 4, 6), v_shuffle32x4(v50, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
    v64 = v_fadd32x4(v_shuffle32x4(v59, v59, 1, 3, 4, 5), v_shuffle32x4(v60, v60, 1, 2, 7, 5));
    v65 = v_fadd32x4(v63, v58);
    v66 = v_fsub32x4(v63, v58);
    v67 = v_fadd32x4(v64, v62);
    v68 = v_shuffle32x4(v65, v66, 4, 1, 2, 3);
    v69 = (uint32_t)v_fcmp_olt32x4(0, v67);
    v70 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v64), v67, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = rsqrtps(v70);
    v72 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v74 = (uint32_t)v73;
    local_168 = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v66, v70, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v61) & v_fcmp_olt32x4(v53, v61), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v65, v66, 1, 0, 6, 6), v70, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v53), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v70, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v70, 4, 1, 2, 3)))));
    v75 = sub_1402d2730(&local_168);
    v76 = a1->f0x8_64 & 0xfffffffffffffff0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v76 + 156), *(uint8_t *)(v76 + 250),   &v77);
    v78 = *(ptr_u *)local_188;
    v79 = (struct s_14208fb30_47 *)v78->f0x20_64;
    if (v79 != NULL && (v79->f0x26e_8 & 2) != 0) {
        v80 = sub_1401c0010(v78, *(uint16_u *)(*(uint64_u *)(v78->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_188[8] * 432 + 386));
        v81 = *(ptr_u *)local_188;
        if (v81 == NULL) {
            v82 = 0;
        } else {
            v83 = v81->f0x10_32;
            v82 = v83 + (v83 == 0);
        }
        v84 = (uint8_t)sub_145022f60(v79, ((uint64_t)(uint16_t)v80 << 32) | v82 | 0xffff000000000000);
        if (v84 == 255) {
            v78 = *(ptr_u *)local_188;
        } else {
            v78 = *(ptr_u *)local_188;
            v85 = *(ptr_u *)((void *)v79 + ((uint64_t)v84 << 3) + 1048);
            if (v85 != NULL) {
                v86 = v85 + 16;
                v86->f0x160_32 = v31;
                goto L_b17;
            }
        }
    }
    v87 = *(ptr_u *)(v78->f0x30_64 + 24);
    if (v87 != NULL) {
        v88 = v87 + (uint64_t)*(uint8_t *)&local_188[8] * 432;
        v88->f0x160_32 = v31;
    }
L_b17:
    v89 = (struct s_14208fb30_47 *)v78->f0x20_64;
    if (v89 != NULL && (v89->f0x26e_8 & 2) != 0) {
        v90 = sub_1401c0010(v78, *(uint16_u *)(*(uint64_u *)(v78->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_188[8] * 432 + 386));
        v91 = *(ptr_u *)local_188;
        if (v91 == NULL) {
            v92 = 0;
        } else {
            v93 = v91->f0x10_32;
            v92 = v93 + (v93 == 0);
        }
        v94 = (uint8_t)sub_145022f60(v89, ((uint64_t)(uint16_t)v90 << 32) | v92 | 0xffff000000000000);
        if (v94 != 255) {
            v95 = *(ptr_u *)((void *)v89 + ((uint64_t)v94 << 3) + 1048);
            if (v95 != NULL) {
                v96 = v95 + 16;
                v96->f0x170_32 = 0;
                goto L_b21;
            }
        }
    }
    v97 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24);
    if (v97 != NULL) {
        v98 = v97 + (uint64_t)*(uint8_t *)&local_188[8] * 432;
        v98->f0x170_32 = 0;
    }
L_b21:
    v99 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v100 = (struct s_14208fb30_53 *)sub_145048680(v99);
    if (v100 == NULL || (v100->f0x10_8 & 0x11) == 0) {
        if (sub_144eb3750(v99) == 0) {
            v101 = *(ptr_u *)local_188;
            v102 = (struct s_14208fb30_55 *)v101->f0x20_64;
            v103 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
            v104 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < as_f32((uint32_t)v103)), 0, 32), v103, insert128(v77, as_u32(f32_min_x86(as_f32((uint32_t)v77), as_f32((uint32_t)v75))), 0, 32));
            if (v102 != NULL && (v102->f0x26e_8 & 2) != 0) {
                v105 = sub_1401c0010(v101, *(uint16_u *)(*(uint64_u *)(v101->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_188[8] * 432 + 386));
                v106 = *(ptr_u *)local_188;
                if (v106 == NULL) {
                    v107 = 0;
                } else {
                    v108 = v106->f0x10_32;
                    v107 = v108 + (v108 == 0);
                }
                v109 = (uint8_t)sub_145022f60(v102, ((uint64_t)(uint16_t)v105 << 32) | v107 | 0xffff000000000000);
                if (v109 != 255) {
                    v110 = *(ptr_u *)((void *)v102 + ((uint64_t)v109 << 3) + 1048);
                    if (v110 != NULL) {
                        v111 = v110 + 16;
                        v111->f0x1ac_8 = 0;
                        goto L_14208fff8;
                    }
                }
            }
            v112 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24);
            if (v112 != NULL) {
                v113 = v112 + (uint64_t)*(uint8_t *)&local_188[8] * 432;
                v113->f0x1ac_8 = 0;
            }
        L_14208fff8:
            v114 = *(float_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 536);
            sub_145415720(v22, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v114 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v114), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v104));
            sub_1406a2840(local_188);
            return;
        }
    }
    v115 = sub_145022ec0(local_188);
    if (v115 == 0) {
        v116 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_188 + 48) + 24);
        if (v116 == NULL) {
            sub_1406a2840(local_188);
            return;
        }
        v117 = v116 + (uint64_t)*(uint8_t *)&local_188[8] * 432;
    } else {
        v117 = (struct s_14208fb30_68 *)(v115 + 16);
    }
    v117->f0x1ac_8 = 4;
    sub_1406a2840(local_188);
    return;
}
