#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404b3d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1404b3d50(struct s_1404b3d50_0 *a1)
{
    struct s_1404b3d50_33 *v1;
    uint32_t v2, v3, v26, v37, v49, v61, v83, v97, v111;
    uint64_t v4, v5, v6, v18, v19, v21, v27, v28, v39, v40, v51, v52, v63, v64, v73, v74, v87, v88, v101,
        v102, v115, v116;
    uint128_t v7, v9, v10, v11, v13, v14, v15;
    void *v8, *v16, *v24, *v25, *v38, *v50, *v62, *v84, *v98, *v112;
    float v12, v17, v20, v22;
    int32_t v23, v30, v31, v42, v43, v54, v55, v66, v67, v76, v77, v85, v86, v90, v91, v99, v100, v104,
        v105, v113, v114, v118, v119;
    struct s_1404b3d50_35 *v29;
    uint8_t v32, v35, v44, v47, v56, v59, v68, v71, v78, v81, v82, v92, v95, v106, v109, v120, v123;
    bool v33, v34, v36, v45, v46, v48, v57, v58, v60, v69, v70, v72, v79, v80, v93, v94, v96, v107, v108,
        v110, v121, v122, v124;
    struct s_1404b3d50_39 *v41;
    struct s_1404b3d50_40 *v53;
    struct s_1404b3d50_41 *v65;
    struct s_1404b3d50_34 *v75;
    struct s_1404b3d50_36 *v89;
    struct s_1404b3d50_37 *v103;
    struct s_1404b3d50_38 *v117;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)(a1->f0x10_64 + 168);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa4_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 < a1->f0x1e0_32) {
        return;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x1e0_32 = v3 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.012207031f) + 1800;
    v6 = ((void * (*)(FD_ANYARGS))sub_1404e2c40)(a1->f0x0_32, (uint8_t)v5);
    if (v6 == 0) {
        return;
    }
    local_a8 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_a8, &local_78);
    sub_144f2b0e0(&local_88);
    v7 = local_78;
    v8 = *(ptr_u *)&g_14ab56e38;
    v9 = v_fsub32x4(local_88, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (v8 == NULL) {
        v12 = 3.4028235e38f;
    } else {
        local_b8 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v13 = v_fsub32x4(local_98, v7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    }
    v16 = (void *)v1->f0xa8_64;
    v17 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v12);
    if (*(uint64_u *)&g_149f148d8 == 0) {
        v18 = 0;
        v19 = (uint64_t)v2 << 3;
        do {
            v20 = *(float_u *)(v16 + (v18 << 3) + 4);
            if (v20 > 0.0f) {
                if (v20 * v20 > v17) break;
            }
            v18 = v18 + 1;
            v19 = v19 - 8;
        } while (v19 != 0);
    } else {
        v18 = 0;
        v21 = (uint64_t)v2 << 3;
        for (;;) {
            v22 = *(float_u *)(v16 + (v18 << 3));
            if (v22 > 0.0f) {
                if (v22 * v22 > v17) break;
            }
            v18 = v18 + 1;
            if (v21 == 8) break;
            v21 = v21 - 8;
        }
    }
    if (a1->f0x230_32 == (uint32_t)v18) {
        return;
    }
    sub_1417ab090(a1, &g_1463a1f78, (uint32_t)v18);
    v23 = a1->f0x230_32;
    a1->f0x234_32 = v23;
    a1->f0x230_32 = v18;
    if (v23 == -1) {
        return;
    }
    v24 = (void *)sub_1405e8960(a1->f0x0_32);
    v25 = (void *)a1->f0xd0_64;
    v26 = a1->f0xcc_32;
    if (v24 == NULL) {
        if (v26 != 0) {
            v27 = (uint64_t)v26 << 3;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v25 + v28);
                if (v29 == NULL) goto continue_1404b4096;
                v30 = v29->f0xc_32;
                v31 = v29->f0x10_32;
                if ((v30 & v31) < 0) goto continue_1404b4096;
                v32 = v30 > -1;
                if ((v32 & (v30 > v23)) == 0) {
                    if ((v32 & (v30 > (int32_t)v18)) == 0) {
                        v33 = v31 < v23;
                        v34 = v31 < (int32_t)v18;
                        if (v31 < 0 || !(v33 ^ v34)) goto continue_1404b4096;
                    } else if (v31 >= 0 && v31 < v23) goto continue_1404b4096;
                } else {
                    v35 = v31 > -1;
                    v36 = v31 < (int32_t)v18;
                    if (v30 > (int32_t)v18 || (v35 & v36) != 0) goto continue_1404b4096;
                }
                a1->f0x104_8 = a1->f0x104_8 | 1;
                break;
            continue_1404b4096:
                v28 = v28 + 8;
            } while (v27 != v28);
        }
        v37 = a1->f0x10c_32;
        if (v37 != 0) {
            v38 = (void *)a1->f0x110_64;
            v39 = (uint64_t)v37 << 3;
            v40 = 0;
            do {
                v41 = *(ptr_u *)(v38 + v40);
                if (v41 == NULL) goto continue_1404b43aa;
                v42 = v41->f0xc_32;
                v43 = v41->f0x10_32;
                if ((v42 & v43) < 0) goto continue_1404b43aa;
                v44 = v42 > -1;
                if ((v44 & (v42 > v23)) == 0) {
                    if ((v44 & (v42 > (int32_t)v18)) == 0) {
                        v45 = v43 < v23;
                        v46 = v43 < (int32_t)v18;
                        if (v43 < 0 || !(v45 ^ v46)) goto continue_1404b43aa;
                    } else if (v43 >= 0 && v43 < v23) goto continue_1404b43aa;
                } else {
                    v47 = v43 > -1;
                    v48 = v43 < (int32_t)v18;
                    if (v42 > (int32_t)v18 || (v47 & v48) != 0) goto continue_1404b43aa;
                }
                a1->f0x144_8 = a1->f0x144_8 | 1;
                break;
            continue_1404b43aa:
                v40 = v40 + 8;
            } while (v39 != v40);
        }
        v49 = a1->f0x14c_32;
        if (v49 != 0) {
            v50 = (void *)a1->f0x150_64;
            v51 = (uint64_t)v49 << 3;
            v52 = 0;
            do {
                v53 = *(ptr_u *)(v50 + v52);
                if (v53 == NULL) goto continue_1404b4456;
                v54 = v53->f0xc_32;
                v55 = v53->f0x10_32;
                if ((v54 & v55) < 0) goto continue_1404b4456;
                v56 = v54 > -1;
                if ((v56 & (v54 > v23)) == 0) {
                    if ((v56 & (v54 > (int32_t)v18)) == 0) {
                        v57 = v55 < v23;
                        v58 = v55 < (int32_t)v18;
                        if (v55 < 0 || !(v57 ^ v58)) goto continue_1404b4456;
                    } else if (v55 >= 0 && v55 < v23) goto continue_1404b4456;
                } else {
                    v59 = v55 > -1;
                    v60 = v55 < (int32_t)v18;
                    if (v54 > (int32_t)v18 || (v59 & v60) != 0) goto continue_1404b4456;
                }
                a1->f0x184_8 = a1->f0x184_8 | 1;
                break;
            continue_1404b4456:
                v52 = v52 + 8;
            } while (v51 != v52);
        }
        v61 = a1->f0x18c_32;
        if (v61 == 0) {
            return;
        }
        v62 = (void *)a1->f0x190_64;
        v63 = (uint64_t)v61 << 3;
        v64 = 0;
        do {
            v65 = *(ptr_u *)(v62 + v64);
            if (v65 == NULL) goto continue_1404b4502;
            v66 = v65->f0xc_32;
            v67 = v65->f0x10_32;
            if ((v66 & v67) < 0) goto continue_1404b4502;
            v68 = v66 > -1;
            if ((v68 & (v66 > v23)) == 0) {
                if ((v68 & (v66 > (int32_t)v18)) == 0) {
                    v69 = v67 < v23;
                    v70 = v67 < (int32_t)v18;
                    if (v67 < 0 || !(v69 ^ v70)) goto continue_1404b4502;
                } else if (v67 >= 0 && v67 < v23) goto continue_1404b4502;
            } else {
                v71 = v67 > -1;
                v72 = v67 < (int32_t)v18;
                if (v66 > (int32_t)v18 || (v71 & v72) != 0) goto continue_1404b4502;
            }
            a1->f0x1c4_8 = a1->f0x1c4_8 | 1;
            return;
        continue_1404b4502:
            v64 = v64 + 8;
        } while (v63 != v64);
    } else {
        if (v26 != 0) {
            v73 = (uint64_t)v26 << 3;
            v74 = 0;
            do {
                v75 = *(ptr_u *)(v25 + v74);
                if (v75 == NULL) goto continue_1404b3fed;
                v76 = v75->f0xc_32;
                v77 = v75->f0x10_32;
                if ((v76 & v77) < 0) goto continue_1404b3fed;
                v78 = v76 > -1;
                if ((v78 & (v76 > v23)) == 0) {
                    if ((v78 & (v76 > (int32_t)v18)) == 0) {
                        v79 = v77 < v23;
                        v80 = v77 < (int32_t)v18;
                        if (v77 < 0 || !(v79 ^ v80)) goto continue_1404b3fed;
                    } else if (v77 >= 0) {
                        if (v77 < v23) goto continue_1404b3fed;
                    }
                } else {
                    v81 = v77 > -1;
                    v82 = v77 < (int32_t)v18;
                    if (v76 > (int32_t)v18 || (v81 & v82) != 0) goto continue_1404b3fed;
                }
                a1->f0x104_8 = a1->f0x104_8 | 1;
                sub_1405e8a60(v24, 0);
                goto L_b53;
            continue_1404b3fed:
                v74 = v74 + 8;
            } while (v73 != v74);
        }
    L_b53:
        v83 = a1->f0x10c_32;
        if (v83 != 0) {
            v84 = (void *)a1->f0x110_64;
            v85 = a1->f0x230_32;
            v86 = a1->f0x234_32;
            v87 = (uint64_t)v83 << 3;
            v88 = 0;
            do {
                v89 = *(ptr_u *)(v84 + v88);
                if (v89 == NULL) goto continue_1404b415e;
                v90 = v89->f0xc_32;
                v91 = v89->f0x10_32;
                if ((v90 & v91) < 0) goto continue_1404b415e;
                v92 = v90 > -1;
                if ((v92 & (v90 > v86)) == 0) {
                    if ((v92 & (v90 > v85)) == 0) {
                        v93 = v91 < v86;
                        v94 = v91 < v85;
                        if (v91 < 0 || !(v93 ^ v94)) goto continue_1404b415e;
                    } else if (v91 >= 0 && v91 < v86) goto continue_1404b415e;
                } else {
                    v95 = v91 > -1;
                    v96 = v91 < v85;
                    if (v90 > v85 || (v95 & v96) != 0) goto continue_1404b415e;
                }
                a1->f0x144_8 = a1->f0x144_8 | 1;
                sub_1405e8a60(v24, 1);
                goto L_b70;
            continue_1404b415e:
                v88 = v88 + 8;
            } while (v87 != v88);
        }
    L_b70:
        v97 = a1->f0x14c_32;
        if (v97 != 0) {
            v98 = (void *)a1->f0x150_64;
            v99 = a1->f0x230_32;
            v100 = a1->f0x234_32;
            v101 = (uint64_t)v97 << 3;
            v102 = 0;
            do {
                v103 = *(ptr_u *)(v98 + v102);
                if (v103 == NULL) goto continue_1404b4222;
                v104 = v103->f0xc_32;
                v105 = v103->f0x10_32;
                if ((v104 & v105) < 0) goto continue_1404b4222;
                v106 = v104 > -1;
                if ((v106 & (v104 > v100)) == 0) {
                    if ((v106 & (v104 > v99)) == 0) {
                        v107 = v105 < v100;
                        v108 = v105 < v99;
                        if (v105 < 0 || !(v107 ^ v108)) goto continue_1404b4222;
                    } else if (v105 >= 0 && v105 < v100) goto continue_1404b4222;
                } else {
                    v109 = v105 > -1;
                    v110 = v105 < v99;
                    if (v104 > v99 || (v109 & v110) != 0) goto continue_1404b4222;
                }
                a1->f0x184_8 = a1->f0x184_8 | 1;
                sub_1405e8a60(v24, 2);
                goto L_b87;
            continue_1404b4222:
                v102 = v102 + 8;
            } while (v101 != v102);
        }
    L_b87:
        v111 = a1->f0x18c_32;
        if (v111 == 0) {
            return;
        }
        v112 = (void *)a1->f0x190_64;
        v113 = a1->f0x230_32;
        v114 = a1->f0x234_32;
        v115 = (uint64_t)v111 << 3;
        v116 = 0;
        do {
            v117 = *(ptr_u *)(v112 + v116);
            if (v117 == NULL) goto continue_1404b42e6;
            v118 = v117->f0xc_32;
            v119 = v117->f0x10_32;
            if ((v118 & v119) < 0) goto continue_1404b42e6;
            v120 = v118 > -1;
            if ((v120 & (v118 > v114)) == 0) {
                if ((v120 & (v118 > v113)) == 0) {
                    v121 = v119 < v114;
                    v122 = v119 < v113;
                    if (v119 < 0 || !(v121 ^ v122)) goto continue_1404b42e6;
                } else if (v119 >= 0 && v119 < v114) goto continue_1404b42e6;
            } else {
                v123 = v119 > -1;
                v124 = v119 < v113;
                if (v118 > v113 || (v123 & v124) != 0) goto continue_1404b42e6;
            }
            a1->f0x1c4_8 = a1->f0x1c4_8 | 1;
            sub_1405e8a60(v24, 3);
            return;
        continue_1404b42e6:
            v116 = v116 + 8;
        } while (v115 != v116);
    }
    return;
}
