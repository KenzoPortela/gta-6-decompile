#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e23800.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140e4feb0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1453bc000.h"

void sub_142e23800(void)
{
    uint32_t v1, v2, v4, v12, v21, v29, v36, v54, v56, v73, v80, v98, v100;
    int32_t v3, v64;
    uint64_t v5, v6, v7, v9, v13, v14, v16, v18, v19, v20, v22, v23, v24, v30, v32, v37, v38, v43, v44,
        v45, v48, v55, v57, v58, v59, v60, v61, v62, v65, v71, v74, v76, v81, v82, v87, v88, v89, v92,
        v99, v101, v102, v103, v104, v105, v106;
    void *v8, *v10, *v11, *v17, *v25, *v26, *v27, *v28, *v31, *v33, *v34, *v35, *v39, *v40, *v41, *v42,
        *v46, *v49, *v50, *v51, *v52, *v63, *v67, *v68, *v69, *v75, *v77, *v78, *v79, *v83, *v84, *v85,
        *v86, *v90, *v93, *v94, *v95, *v96, *v107;
    struct s_142e23800_32 *v15, *v53;
    v256_t v47, v91;
    uint64_t v66;
    struct s_142e23800_33 *v70, *v72, *v97;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c7def4;
    v2 = *(uint32_u *)&g_147c749e4;
    v3 = v1 - 1;
    if (v3 < 0) {
        v4 = v2;
    } else if (v2 == *(uint32_u *)g_147c749e0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)(uint32_t)v3 * 2384;
        v6 = v5 + (uint64_t)&g_147c7df20;
        local_48 = v6;
        v7 = (uint32_t)v3;
        v8 = (void *)&g_147c7df38 + v5;
        v9 = 0;
        v10 = (void *)&g_147c7e888 + v5;
        v11 = (void *)&g_147c7e870 + v5;
        do {
            v12 = *(uint32_u *)&g_147c749e4;
            if (v12 == *(uint32_u *)g_147c749e0) goto continue_b39;
            v13 = v7 * 2384;
            local_58 = (uint64_t)v8;
            local_70 = v9;
            local_68 = (uint64_t)v10;
            local_60 = (uint64_t)v11;
            *(uint32_u *)&g_147c749e4 = v12 + 1;
            v14 = v13 + (uint64_t)g_147c7def0;
            v15 = (void *)g_147c7df00 + v13;
            v16 = (uint64_t)v12 * 2384;
            v17 = (void *)&g_147c75210 + v16;
            v18 = v16 + (uint64_t)g_147c749e0;
            v19 = v16 + (uint64_t)g_147c74a00;
            *(uint64_u *)v19 = 32;
            sub_140e51380(v17);
            *(uint64_u *)(g_147c749f0 + v16) = v15->f0x0_64;
            if (v14 != v18) {
                v20 = v16 + (uint64_t)g_147c74a04;
                v21 = *(uint32_u *)v20;
                if (v21 != 0) {
                    v22 = (uint64_t)v21 << 6;
                    v23 = v16 + (uint64_t)&g_147c74a28;
                    v24 = 0;
                    do {
                        v25 = (void *)(v23 + v24);
                        v26 = v25 + 1;
                        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xed;
                        v27 = v25 - 8;
                        v28 = *(ptr_u *)v27;
                        if (v28 != NULL) {
                            VCALL(v28, 0)(v28, 1);
                            *(uint64_u *)v27 = 0;
                        }
                        v24 = v24 + 64;
                    } while (v22 != v24);
                }
                v29 = *(uint32_u *)(g_147c7df14 + v13);
                *(uint32_u *)v20 = 0;
                if (v29 != 0) {
                    if (__builtin_expect(!!(*(uint32_u *)v19 < v29), 1)) {
                        *(uint32_u *)v19 = v29;
                    }
                    memcpy((void *)&g_147c74a10 + v16, v9 * 0xfffffffffffff6b0 + v6, (uint64_t)v29 << 6);
                    *(uint32_u *)v20 = v29;
                }
            }
            sub_14522a0c0(v17, (void *)&g_147c7e720 + v13);
            v30 = *(uint32_u *)&g_147c7def4;
            v31 = (void *)&g_147c7e850 + v13;
            v32 = v30 * 2384 + (uint64_t)g_147c7df00;
            if (__builtin_expect(!!((uint64_t)v31 != v32), 1)) {
                local_50 = v7;
                v33 = v8;
                v34 = v11;
                v35 = v10;
                do {
                    v15->f0x0_64 = *(uint64_u *)v31;
                    v36 = v15->f0x14_32;
                    if (v36 != 0) {
                        v37 = (uint64_t)v36 << 6;
                        v38 = 0;
                        do {
                            v39 = v33 + v38;
                            v40 = v39 + 1;
                            *(uint8_t *)v40 = *(uint8_t *)v40 & 0xed;
                            v41 = v39 - 8;
                            v42 = *(ptr_u *)v41;
                            if (v42 != NULL) {
                                VCALL(v42, 0)(v42, 1);
                                *(uint64_u *)v41 = 0;
                            }
                            v38 = v38 + 64;
                        } while (v37 != v38);
                    }
                    v15->f0x10_64 = 32;
                    v43 = v15->f0x960_64;
                    if ((((uint32_t)v43 > 32) | ((uint32_t)(v43 >> 32) == 0)) != 0) goto continue_b31;
                    if ((uint32_t)(v43 >> 32) >= 33) {
                        v15->f0x10_32 = (uint32_t)(v43 >> 32);
                    }
                    v44 = (uint64_t)(uint32_t)(v43 >> 32) << 6;
                    v45 = 0;
                    do {
                        v46 = v34 + v45;
                        v47 = *(v256_u *)v46;
                        *(v256_u *)(v46 - 2352) = *(v256_u *)(v46 + 32);
                        *(v256_u *)(v46 - 2384) = v47;
                        v45 = v45 + 64;
                    } while (v44 != v45);
                    v48 = 0;
                    do {
                        v49 = v35 + v48;
                        v50 = v49 + 1;
                        *(uint8_t *)v50 = *(uint8_t *)v50 & 0xed;
                        v51 = v49 - 8;
                        v52 = *(ptr_u *)v51;
                        if (v52 != NULL) {
                            VCALL(v52, 0)(v52, 1);
                            *(uint64_u *)v51 = 0;
                        }
                        v48 = v48 + 64;
                    } while (v44 != v48);
                    v43 = v15->f0x960_64;
                continue_b31:
                    v15->f0x10_64 = v43;
                    v53 = (void *)v15 + 2384;
                    v15->f0x960_64 = 32;
                    sub_14522a0c0((void *)v15 + 2080, (void *)v15 + 4464);
                    v31 = v31 + 2384;
                    v15 = v53;
                    v33 = v33 + 2384;
                    v34 = v34 + 2384;
                    v35 = v35 + 2384;
                } while ((uint64_t)v31 != v32);
                v30 = *(uint32_u *)&g_147c7def4;
            }
            v54 = (uint32_t)v30 - 1;
            v55 = (uint64_t)v54 * 2384;
            *(uint32_u *)&g_147c7def4 = v54;
            v56 = *(uint32_u *)(g_147c7df14 + v55);
            if (__builtin_expect(!!(v56 != 0), 1)) {
                v57 = (uint64_t)v56 << 6;
                v58 = v55 + (uint64_t)&g_147c7df38;
                v59 = 0;
                do {
                    v60 = v58 + v59;
                    v61 = v60 + 1;
                    *(uint8_t *)v61 = *(uint8_t *)v61 & 0xed;
                    v62 = v60 - 8;
                    v63 = *(ptr_u *)v62;
                    if (v63 != NULL) {
                        VCALL(v63, 0)(v63, 1);
                        *(uint64_u *)v62 = 0;
                    }
                    v59 = v59 + 64;
                } while (v57 != v59);
            }
            *(uint64_u *)(g_147c7df10 + v55) = 32;
        continue_b39:
            v9 = v9 + 1;
            v7 = v7 - 1;
            v8 = v8 - 2384;
            v10 = v10 - 2384;
            v11 = v11 - 2384;
        } while (v9 != v1);
        v4 = *(uint32_u *)&g_147c749e4;
    }
    v64 = v4 - 1;
    if (v64 < 0) {
        return;
    }
    local_78 = 0;
    v65 = (uint64_t)(uint32_t)v64 * 2384;
    v66 = (uint32_t)v64;
    v67 = (void *)&g_147c74a28 + v65;
    v68 = (void *)&g_147c75360 + v65;
    v69 = (void *)&g_147c75378 + v65;
    v70 = NULL;
    for (;;) {
        v71 = v66 * 2384;
        v72 = (void *)g_147c749f0 + v71;
        v73 = *(uint32_u *)(g_147c749f4 + v71);
        if (v73 == 0) {
            local_78 = (uint64_t)v72;
            v70 = v72;
        } else {
            if (v73 != 2) goto continue_b71;
            v74 = *(uint32_u *)&g_147c749e4;
            v75 = (void *)&g_147c75340 + v71;
            local_60 = (uint64_t)v67;
            local_68 = (uint64_t)v68;
            local_70 = (uint64_t)v69;
            v76 = v74 * 2384 + (uint64_t)g_147c749f0;
            local_58 = v76;
            if (__builtin_expect(!!((uint64_t)v75 != v76), 1)) {
                local_50 = v66;
                v77 = v67;
                v78 = v68;
                v79 = v69;
                do {
                    v72->f0x0_64 = *(uint64_u *)v75;
                    v80 = v72->f0x14_32;
                    if (v80 != 0) {
                        v81 = (uint64_t)v80 << 6;
                        v82 = 0;
                        do {
                            v83 = v77 + v82;
                            v84 = v83 + 1;
                            *(uint8_t *)v84 = *(uint8_t *)v84 & 0xed;
                            v85 = v83 - 8;
                            v86 = *(ptr_u *)v85;
                            if (v86 != NULL) {
                                VCALL(v86, 0)(v86, 1);
                                *(uint64_u *)v85 = 0;
                            }
                            v82 = v82 + 64;
                        } while (v81 != v82);
                    }
                    v72->f0x10_64 = 32;
                    v87 = v72->f0x960_64;
                    if ((((uint32_t)v87 > 32) | ((uint32_t)(v87 >> 32) == 0)) != 0) goto continue_b62;
                    if ((uint32_t)(v87 >> 32) >= 33) {
                        v72->f0x10_32 = (uint32_t)(v87 >> 32);
                    }
                    v88 = (uint64_t)(uint32_t)(v87 >> 32) << 6;
                    v89 = 0;
                    do {
                        v90 = v78 + v89;
                        v91 = *(v256_u *)v90;
                        *(v256_u *)(v90 - 2352) = *(v256_u *)(v90 + 32);
                        *(v256_u *)(v90 - 2384) = v91;
                        v89 = v89 + 64;
                    } while (v88 != v89);
                    v92 = 0;
                    do {
                        v93 = v79 + v92;
                        v94 = v93 + 1;
                        *(uint8_t *)v94 = *(uint8_t *)v94 & 0xed;
                        v95 = v93 - 8;
                        v96 = *(ptr_u *)v95;
                        if (v96 != NULL) {
                            VCALL(v96, 0)(v96, 1);
                            *(uint64_u *)v95 = 0;
                        }
                        v92 = v92 + 64;
                    } while (v88 != v92);
                    v87 = v72->f0x960_64;
                continue_b62:
                    v72->f0x10_64 = v87;
                    v97 = (void *)v72 + 2384;
                    v72->f0x960_64 = 32;
                    sub_14522a0c0((void *)v72 + 2080, (void *)v72 + 4464);
                    v75 = v75 + 2384;
                    v72 = v97;
                    v77 = v77 + 2384;
                    v78 = v78 + 2384;
                    v79 = v79 + 2384;
                } while ((uint64_t)v75 != v76);
                v74 = *(uint32_u *)&g_147c749e4;
            }
            v98 = (uint32_t)v74 - 1;
            v99 = (uint64_t)v98 * 2384;
            *(uint32_u *)&g_147c749e4 = v98;
            v100 = *(uint32_u *)(g_147c74a04 + v99);
            if (v100 != 0) {
                v101 = (uint64_t)v100 << 6;
                v102 = v99 + (uint64_t)&g_147c74a28;
                v103 = 0;
                do {
                    v104 = v102 + v103;
                    v105 = v104 + 1;
                    *(uint8_t *)v105 = *(uint8_t *)v105 & 0xed;
                    v106 = v104 - 8;
                    v107 = *(ptr_u *)v106;
                    if (v107 != NULL) {
                        VCALL(v107, 0)(v107, 1);
                        *(uint64_u *)v106 = 0;
                    }
                    v103 = v103 + 64;
                } while (v101 != v103);
            }
            *(uint64_u *)(g_147c74a00 + v99) = 32;
        }
    continue_b71:
        if (v66 > 0) {
            v66 = v66 - 1;
            v67 = v67 - 2384;
            v68 = v68 - 2384;
            v69 = v69 - 2384;
        } else {
            break;
        }
    }
    if (v70 != NULL) {
        sub_142e23e40(v70);
        v70->f0x4_32 = 1;
    }
    return;
}

void sub_142e23e40(void *a1)
{
    struct s_144eb6c10_0 *v1;
    int32_t v2, v42, v44, v47, v69, v135;
    uint64_t v3, v31, v33, v39, v41, v73, v108, v110, v111, v122, v123, v124, v127, v128, v129, v136,
        v140, v141;
    uint32_t v4, v8, v9, v15, v16, v30, v34, v38, v40, v70, v72, v109;
    int64_t v5, v17;
    struct s_142e23e40_32 *v6;
    struct s_142e23e40_33 *v7;
    struct s_142e23e40_34 *v10;
    struct s_142e23e40_35 *v11;
    float v12, v13, v23, v24, v25, v28, v29, v78, v112, v137, v138, v139;
    bool v14;
    struct s_142e23e40_36 *v18;
    void *v19, *v20, *v35, *v71, *v74, *v75, *v107, *v118;
    int8_t v21, v26, v27;
    uint8_t v22;
    uint128_t v32, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v115, v117,
        v119, v120, v121;
    struct s_144eb5520_1 *v36;
    struct s_142e24b70_1 *v37;
    struct s_142e23e40_37 *v43;
    v256_t v45, v46, v113, v114, v116, v125, v126, v130, v131, v132, v133, v134;
    uint32_t local_f98;
    uint32_t local_f94;
    uint32_t local_f90;
    uint8_t local_f8c[20];
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[85];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[24];
    uint8_t local_e08[368];

    v1 = a1 + 2080;
    *(uint64_u *)&local_e28[16] = 35;
    v2 = (uint32_t)sub_144eb6c10(v1);
    if (v2 < 2) {
        return;
    }
    *(ptr_u *)&local_f8c[4] = a1;
    local_f98 = 0xffffffff;
    *(ptr_u *)&local_f8c[12] = v1;
    local_f90 = v2 - 1;
    v3 = 0;
    v4 = 0xffffffff;
    for (;;) {
        v5 = (uint32_t)v3;
        v6 = (struct s_142e23e40_32 *)sub_144eb7050(v1, (uint32_t)v3);
        v7 = (struct s_142e23e40_33 *)sub_14509acd0(v1, (uint32_t)v3);
        v8 = v3 + 1;
        v9 = v8;
        v10 = (struct s_142e23e40_34 *)sub_144eb7050(v1, v8);
        if (v6 == NULL) {
            v9 = v4;
            break;
        }
        if (v7 == NULL) {
            v9 = v4;
            break;
        }
        if (v10 == NULL) {
            v9 = v4;
            break;
        }
        if ((uint32_t)(v3 - 3) <= 27) {
            if (v10->f0x2c_8 >= 3) {
                v11 = (struct s_142e23e40_35 *)sub_14509acd0(v1, v8);
                if (v11 == NULL) {
                    v9 = v4;
                    break;
                }
                v12 = v7->f0x10_f32;
                if (v12 != -1.5f) {
                    v13 = v11->f0x10_f32;
                    v14 = f32_unordered(v13, -1.5f);
                    if (f32_lessgreater(v13, -1.5f) || v14) goto L_b28;
                }
                v15 = local_f98;
                v16 = v3 + 2;
                v17 = v16;
                local_f98 = v15 == -1 ? v8 : v15;
                v18 = (struct s_142e23e40_36 *)sub_144eb7050(v1, v16);
                if (v18 == NULL) break;
                v19 = (void *)v1 + (v5 << 3);
                if (*(uint16_u *)v19 == 0xffff) {
                    local_f94 = 0;
                } else {
                    local_f94 = ((uint64_t)v5 & 0xffffffffffffff00) | *(uint8_t *)(v19 + 6);
                }
                v20 = (void *)v1 + (v17 << 3);
                if (*(uint16_u *)v20 == 0xffff) {
                    v21 = 0;
                } else {
                    v21 = *(uint8_t *)(v20 + 6);
                }
                sub_144e2cc80(local_eb8);
                if ((uint8_t)sub_142e24ab0(v6->f0x14_32, (uint8_t)local_f94, v10->f0x14_32, v18->f0x14_32, v21, local_eb8) == 0) {
                    v4 = v9;
                    v1 = *(ptr_u *)&local_f8c[12];
                    goto L_b28;
                }
                v22 = v7->f0x14_32;
                if (__builtin_expect(!!((v22 & 0x20) != 0), 0)) {
                    v23 = 0.5f * v7->f0x8_f32;
                    v24 = v23;
                } else {
                    v25 = v7->f0x8_f32;
                    v26 = v7->f0x1b_8;
                    v27 = v7->f0x1a_8;
                    if (v26 == 0) {
                        v28 = (float)(int32_t)(uint32_t)v27;
                    } else {
                        if (v27 != 0) {
                            v29 = 0.5f * v7->f0xc_f32;
                            v23 = f32_fma(v25, (float)(int32_t)(uint32_t)v27, v29);
                            v24 = f32_fma(v25, (float)(int32_t)(uint32_t)v26, v29);
                            goto L_b33;
                        }
                        v28 = (float)(int32_t)(uint32_t)v26;
                    }
                    v23 = v28 * 0.5f * v25;
                    v24 = v23;
                }
            L_b33:
                if (v22 < 0) {
                    v23 = v23 + 2.0f;
                    v24 = v24 + 2.0f;
                }
                v30 = *(uint32_u *)&local_e28[20];
                local_ec8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                *(uint32_u *)&local_e28[20] = v30 + 1;
                v31 = (uint64_t)v30 * 96;
                sub_144e2cfb0(local_eb8, &local_f78, &local_ec8);
                v32 = local_f78;
                local_ed8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v33 = (uint64_t)local_e08 + v31;
                *(uint128_t *)(v33 + 80) = 0;
                *(uint128_t *)v33 = v32;
                *(uint128_t *)(v33 + 64) = *(uint128_t *)v33;
                sub_142e24b40(local_eb8, &local_f78, &local_ed8);
                v1 = *(ptr_u *)&local_f8c[12];
                *(uint128_t *)(v33 + 16) = local_f78;
                *(uint128_t *)(v33 + 32) = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                *(uint128_t *)(v33 + 48) = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
                v4 = v9;
                v34 = v9;
                v9 = v17;
                goto continue_b35;
            }
        }
        if ((uint32_t)v3 == 0) {
            v35 = *(ptr_u *)&g_14a9e88c0;
            v36 = (struct s_144eb5520_1 *)sub_1451b68d0(v35, v6->f0x14_32, v10->f0x14_32);
            if (v36 != NULL) {
                v37 = (struct s_142e24b70_1 *)sub_144eb5520(v35, v36, v6);
                v38 = *(uint32_u *)&local_e28[20];
                *(uint32_u *)&local_e28[20] = v38 + 1;
                v39 = (uint64_t)local_e08 + (uint64_t)v38 * 96;
                *(v256_u *)(v39 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v39 = v256(0, 0, 0, 0);
                sub_142e24b70(v36, v37, v6, v39);
            }
        }
    L_b28:
        v40 = *(uint32_u *)&local_e28[20];
        *(uint32_u *)&local_e28[20] = v40 + 1;
        v41 = (uint64_t)local_e08 + (uint64_t)v40 * 96;
        *(v256_u *)(v41 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v41 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v41 = v256(0, 0, 0, 0);
        sub_142e24b70(v6, v7, v10, v41);
        v34 = v4;
    continue_b35:
        if ((int32_t)v9 >= (int32_t)local_f90) {
            v9 = v34;
            break;
        }
        v3 = v9;
    }
    v42 = *(uint32_u *)&local_e28[20];
    v43 = *(ptr_u *)&local_f8c[4];
    if (v42 < 4) {
        return;
    }
    v44 = local_f98;
    if (v44 != -1) {
        v45 = *(v256_u *)&g_147c74980;
        v46 = *(v256_u *)&g_147c74960;
        v47 = v9 + 4;
        *(v256_u *)&g_147c74940 = *(v256_u *)&g_147c749a0;
        *(v256_u *)&g_147c74920 = v45;
        *(v256_u *)&g_147c74900 = v46;
        sub_140e507b0(local_e08, (uint32_t)(v42 < v47 ? v42 : v47), (uint32_t)((v44 > 3 ? v44 : 3) - 3), 0);
    }
    v48 = *(uint128_t *)&local_e08[64];
    v49 = *(uint128_t *)&local_e08[160];
    v50 = *(uint128_t *)&local_e08[256];
    *(uint128_t *)local_e28 = *(uint128_t *)&local_e08[352];
    local_e38 = v50;
    local_e48 = v49;
    local_e58 = v48;
    sub_1451bc7f0(local_eb8, &local_e58, &local_e48, &local_e38, local_e28, 0, 0);
    v51 = *(uint128_t *)&local_eb8[16];
    v52 = *(uint128_t *)&local_eb8[32];
    v53 = v_fsub32x4(v51, v52);
    v54 = v_fsub32x4(*(uint128_t *)local_eb8, v51);
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
    v60 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = v_fsub32x4(*(uint128_t *)&local_eb8[48], v52);
    *(uint128_t *)local_eb8 = v_fmuladd32x4(v59, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v54), v51);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    *(uint128_t *)&local_eb8[48] = v_fmuladd32x4(v59, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64), v52);
    *(uint8_t *)&local_eb8[84] = 1;
    v69 = v43->f0x14_32;
    if (v69 < 1) {
        return;
    }
    v70 = *(uint32_u *)&local_e28[20];
    v71 = (void *)v43 + 32;
    v72 = 0;
    v73 = 4;
    do {
        v74 = v71 + ((uint64_t)v72 << 6);
        v75 = v74 + 28;
        *(uint32_u *)v75 = 0xbf800000;
        v76 = *(uint128_t *)v74;
        v77 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v74 + 50) << 4));
        v78 = 0.0625f * (float)(int32_t)(uint32_t)*(uint8_t *)(v74 + 46);
        v79 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0), v76);
        v80 = (uint128_t)as_u32(f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(v74 + 47), v78));
        v81 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v77);
        local_f48 = v_fadd32x4(v81, v79);
        local_f38 = v_fmuladd32x4(v81, 0, v79);
        if (__builtin_expect(!!((uint8_t)sub_142e24d40(local_eb8, &local_f38, &local_f48, local_f8c) == 0), 0)) {
            if ((uint32_t)v73 == v70) {
                v82 = __clobbered_xmm4;
                break;
            }
            local_f58 = 0;
            sub_1451bccc0(local_eb8, &local_f78, &local_f58);
            local_f68 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
            sub_1451bccc0(local_eb8, &local_ee8, &local_f68);
            v83 = local_f78;
            v84 = v_fmul32x4(v_fsub32x4(local_ee8, v83), v_fsub32x4(v76, v83));
            v85 = (uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v86 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)(v73 - 1) * 96 + 64);
                v87 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)(v73 - 2) * 96 + 64);
                local_ef8 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)v73 * 96 + 64);
                local_f08 = v86;
                v88 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)(v73 - 3) * 96 + 64);
                local_f18 = v87;
                local_f28 = v88;
                sub_144dc7a60(local_eb8, &local_f28, &local_f18, &local_f08, &local_ef8, 0, 1);
                v89 = *(uint128_t *)&local_eb8[16];
                v90 = *(uint128_t *)&local_eb8[32];
                v91 = v_fsub32x4(v89, v90);
                v92 = v_fsub32x4(*(uint128_t *)local_eb8, v89);
                v93 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = rsqrtps(v95);
                v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
                v98 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = rsqrtps(v100);
                v102 = v_fsub32x4(*(uint128_t *)&local_eb8[48], v90);
                *(uint128_t *)local_eb8 = v_fmuladd32x4(v97, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v92), v89);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v82 = rsqrtps(v105);
                *(uint128_t *)&local_eb8[48] = v_fmuladd32x4(v97, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v102), v90);
                *(uint8_t *)&local_eb8[84] = 1;
                v73 = (uint32_t)v73 + 1;
                continue;
            }
        } else {
            *(uint32_u *)v75 = *(uint32_u *)local_f8c;
        }
        v72 = v72 + 1;
        v82 = __clobbered_xmm4;
    } while ((int32_t)v72 < v69);
    v106 = v_eq32x4(v82, v82);
    v107 = (void *)(*(uint64_u *)&local_f8c[4] + 508);
    v108 = 0;
    v109 = 0xffffffff;
    v110 = 7;
    do {
        v111 = (uint64_t)v71 + (v108 << 6) + 28;
        v112 = *(float_u *)v111;
        if (v112 != -1.0f) {
            if (v109 == -1) {
                if (v108 == 0) {
                    v109 = 0;
                    goto continue_b84;
                }
                v113 = zext256_64(v108 - 1);
                v114 = v_shuffle64x4(v113, v113, 0, 0, 0, 0);
                v115 = trunc128_256(v114) ^ u128(0x8000000000000000, 0x8000000000000000);
                v116 = xor256(v114, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v117 = u128(0x1, 0x0);
                v118 = v107;
                v119 = u128(0x3, 0x2);
                v120 = u128(0x5, 0x4);
                v121 = u128(0x7, 0x6);
                v122 = v110 & 0xfffffffffffffff8;
                do {
                    v123 = v_truncsats32to16x4(v_sgt64x2(v117 ^ u128(0x8000000000000000, 0x8000000000000000), v115));
                    v124 = v_truncsats32to16x4((((uint128_t)v123 << 64) | v123) ^ v106);
                    if (((uint8_t)v124 & 1) != 0) {
                        *(float_u *)(v118 - 448) = v112;
                    }
                    if (((uint8_t)(v124 >> 16) & 1) != 0) {
                        *(float_u *)(v118 - 384) = v112;
                    }
                    v125 = concat256_128(v119, v117);
                    v126 = concat256_128(0x8000, v_truncsats32to16x8(v_sgt64x4(xor256(v125, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)));
                    v127 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 128) ^ v106);
                    if (((uint8_t)v127 & 1) != 0) {
                        *(float_u *)(v118 - 320) = v112;
                    }
                    if (((uint8_t)(v127 >> 16) & 1) != 0) {
                        *(float_u *)(v118 - 256) = v112;
                    }
                    v128 = v_truncsats32to16x4(v_sgt64x2(v120 ^ u128(0x8000000000000000, 0x8000000000000000), v115));
                    v129 = v_truncsats32to16x4((((uint128_t)v128 << 64) | v128) ^ v106);
                    if (((uint8_t)(v129 >> 32) & 1) != 0) {
                        *(float_u *)(v118 - 192) = v112;
                    }
                    if (((uint8_t)(v129 >> 48) & 1) != 0) {
                        *(float_u *)(v118 - 128) = v112;
                    }
                    v130 = concat256_128(v121, v120);
                    v131 = v_sgt64x4(xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116);
                    v132 = concat256_128(v_truncsats32to16x8(v131), 0x8000);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 128) ^ v106) >> 32) & 1) != 0) {
                        *(float_u *)(v118 - 64) = v112;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v106) >> 48) & 1) != 0) {
                        *(float_u *)v118 = v112;
                    }
                    v133 = v_add64x4(v125, v256(0x8, 0x8, 0x8, 0x8));
                    v134 = v_add64x4(v130, v256(0x8, 0x8, 0x8, 0x8));
                    v117 = trunc128_256(v133);
                    v118 = v118 + 512;
                    v119 = extract128_256(v133, 128);
                    v120 = trunc128_256(v134);
                    v121 = extract128_256(v134, 128);
                    v122 = v122 - 8;
                } while (v122 != 0);
            } else {
                v135 = (uint32_t)v108 - v109;
                if (__builtin_expect(!!(v135 >= 2), 0)) {
                    v136 = v109;
                    v137 = *(float_u *)(v71 + (v136 << 6) + 28);
                    v138 = 1.0f / (float)v135;
                    v139 = v112 - v137;
                    v140 = 1;
                    do {
                        v141 = v140 + 1;
                        *(float_u *)(v71 + ((uint64_t)(uint32_t)(v136 + v140) << 6) + 28) = f32_fma(v138, v139 * (float)(int32_t)v140, v137);
                        v140 = v141;
                    } while ((uint32_t)v135 != v140);
                }
            }
            v109 = v108;
        } else if (v109 != -1) {
            *(uint32_u *)v111 = *(uint32_u *)(v71 + ((uint64_t)v109 << 6) + 28);
        }
    continue_b84:
        v108 = v108 + 1;
        v110 = v110 + 1;
    } while (v108 != (uint64_t)v69);
    return;
}

int8_t sub_142e24ab0(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;
    v256_t v3, v4;
    void *v5;
    uint8_t local_a8[17];
    uint8_t local_88[80];

    v1 = a5;
    sub_144e2cc80(local_88);
    *(uint32_u *)&local_a8[4] = a1;
    *(uint8_t *)&local_a8[8] = a2;
    *(uint32_u *)local_a8 = a3;
    *(uint32_u *)&local_a8[12] = a4;
    *(uint8_t *)&local_a8[16] = v1;
    v2 = sub_1453bc000(local_a8);
    if ((uint8_t)v2 != 0) {
        v3 = *(v256_u *)local_88;
        v4 = *(v256_u *)&local_88[32];
        v5 = (void *)a6;
        *(v256_u *)(v5 + 48) = *(v256_u *)&local_88[48];
        *(v256_u *)(v5 + 32) = v4;
        *(v256_u *)v5 = v3;
    }
    return v2;
}

void sub_142e24b40(struct s_142e24b40_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_142e25360(a2, a1, a1->f0x48_8, &local_18);
    return;
}

void sub_142e24b70(void *a1, struct s_142e24b70_1 *a2, void *a3, void *a4)
{
    uint128_t xmm5;
    uint128_t xmm2;
    void *v1, *v2;
    float v3, v7, v11, v23, v24, v25, v26;
    uint128_t v4, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t v5;
    uint8_t v8, v9;
    int32_t v10;

    v1 = a4 + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a4 + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        return;
    }
    v3 = a2->f0x10_f32;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 == -1.5f) & (uint128_t)as_u32(v3);
    v5 = a2->f0x14_32;
    if ((v5 & 0x20) != 0) {
        v6 = (uint128_t)as_u32(a2->f0x8_f32 * 0.5f);
    } else {
        v7 = a2->f0x8_f32;
        v8 = a2->f0x1b_8;
        v9 = a2->f0x1a_8;
        if (v8 == 0) {
            v10 = v9;
        } else {
            if (v9 != 0) {
                v11 = a2->f0xc_f32 * 0.5f;
                v6 = insert128(xmm5, as_u32(f32_fma(v7, (float)(int32_t)(uint32_t)v9, v11)), 0, 32);
                v12 = insert128(xmm5, as_u32(f32_fma(v7, (float)(int32_t)(uint32_t)v8, v11)), 0, 32);
                goto L_b9;
            }
            v10 = v8;
        }
        v6 = insert128(xmm2, as_u32((float)v10 * 0.5f * v7), 0, 32);
    }
    v12 = v6;
L_b9:
    if (v5 < 0) {
        v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + 2.0f), 0, 32);
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + 2.0f), 0, 32);
    }
    v13 = *(uint128_u *)a1;
    v14 = v_fsub32x4(*(uint128_u *)a3, v13);
    v15 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), v6, v12)) * as_f32((uint32_t)v4));
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000), v13));
    *(uint128_t *)a4 = v22;
    *(uint128_t *)v1 = v22;
    *(uint128_t *)(a4 + 16) = v20;
    if (as_f32((uint32_t)v4) >= 0.0f) {
        v23 = as_f32((uint32_t)v12) * as_f32((uint32_t)v4);
        v24 = v23 + as_f32((uint32_t)v6);
        v25 = as_f32((uint32_t)v12) - v23;
    } else {
        v26 = as_f32((uint32_t)v6) * as_f32((uint32_t)v4);
        v24 = as_f32((uint32_t)v6) - v26;
        v25 = as_f32((uint32_t)v12) + v26;
    }
    *(uint128_t *)v2 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
    *(uint128_t *)(a4 + 48) = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    return;
}

int8_t sub_142e24d40(void *a1, struct s_142e24d40_1 *a2, struct s_142e24d40_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v19, v20;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_98 = 0;
    sub_1451bccc0(a1, local_158, &local_98);
    v1 = *(uint128_t *)local_158;
    v2 = *(uint32_u *)&local_158[4];
    local_a8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1451bccc0(a1, local_158, &local_a8);
    v3 = *(uint128_t *)local_158;
    local_b8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1451bccc0(a1, local_158, &local_b8);
    v4 = *(uint128_t *)local_158;
    v5 = insert128(v_shuffle32x4(v1, v3, 0, 4, 1, 5), (uint64_t)v4, 64, 64);
    v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3, 0, 5, 2, 3), v4, 0, 1, 5, 7);
    local_c8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    sub_1451bccc0(a1, local_158, &local_c8);
    v7 = *(uint128_t *)local_158;
    v8 = *(uint128_t *)(a1 + 32);
    v9 = a3->f0x4_32;
    v10 = a3->f0x0_32;
    v11 = a2->f0x4_32;
    v12 = v_shuffle32x4(v5, v7, 0, 1, 2, 4);
    v13 = a2->f0x0_32;
    local_e8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v12, v8, 4, 1, 2, 3);
    local_d8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_108 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_118 = v12;
    local_128 = v_shuffle32x4(v6, v7, 0, 1, 2, 5);
    local_138 = v_shuffle32x4(v14, v14, 1, 2, 7, 4);
    local_148 = v_shuffle32x4(v6, v_shuffle32x4(v8, v7, 1, 1, 5, 5), 1, 2, 6, 4);
    sub_14517e410(&local_88, local_158, &local_d8, &local_e8, &local_f8, &local_108, &local_118, &local_128, &local_138, &local_148, 0);
    v15 = local_88;
    v16 = v_select32x4(v15, *(uint128_u *)local_158, 0);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19);
    return v15 != 0;
}

void sub_142e24fb0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    void *v9, *v10, *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(a3 + 64);
    v2 = *(uint128_t *)(a1 + 64);
    local_58 = *(uint128_t *)(a2 + 64);
    local_48 = v2;
    local_68 = v1;
    sub_142e25170(&local_38, &local_48, &local_58, &local_68);
    v3 = local_38;
    v4 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = (v3 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = v_fcmp_uge32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmax_x86_32x4(0, v_select32x4(v_fcmp_oeq32x4(v3, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v4, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))));
    if ((v_fcmp_uge32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = *(uint128_t *)(a4 + 16);
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)(a2 + 32), *(uint128_u *)(a2 + 48)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), *(uint128_u *)a4), v6), v7 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v9 = a2 + 80;
    *(uint128_t *)v9 = v_fmuladd32x4(v8, *(uint128_t *)(a2 + 16), *(uint128_u *)v9);
    v10 = a1 + 80;
    *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v8, *(uint128_u *)(a4 + 32))), *(uint128_t *)(a1 + 16), *(uint128_u *)v10);
    v11 = a3 + 80;
    *(uint128_t *)v11 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v8, *(uint128_u *)(a4 + 48))), *(uint128_t *)(a3 + 16), *(uint128_u *)v11);
    return;
}

void sub_142e25170(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fsub32x4(*(uint128_t *)a4, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v7);
    v11 = rsqrtps(v9);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v13 = v_fmul32x4(v12, v2);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3);
    v15 = v_fmul32x4(v14, v13);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v17, v17);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v23 = (uint64_t)v14;
    v24 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v2), v12, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle64x2(v23, v23, 0, 0));
    v26 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v27 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v26), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v26, v22));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v28 = v_fmuladd32x4(v_fneg32x4(v27), u128(0x42652ee142652ee1, 0x42652ee142652ee1), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v28 = v_fmul32x4(v27, u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    }
    *(uint128_t *)a1 = v28;
    return;
}

void sub_142e25360(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a4;
    sub_1451ba8d0(&local_28, a2, a3, &local_38);
    v1 = local_28;
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
    return;
}
