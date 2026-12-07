#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e7d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8060.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/network/network_141478650.h"
#include "americas/src/sub_story/game/scene/scene_141841660.h"
#include "americas/src/sub_story/game/streaming/streaming_1419488b0.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435e7d20(struct s_1435e7d20_0 *a1)
{
    uint32_t v1, v3, v4, v9, v25, v34, v39, v57, v64, v65, v66, v71, v87, v96, v101, v119;
    struct s_1435e7d20_34 *v2;
    uint64_t v5, v10, v35, v40, v67, v72, v97, v102;
    uint8_t v6, v17, v19, v21, v36, v47, v49, v51, v68, v79, v81, v83, v98, v109, v111, v113;
    struct s_1435e7d20_36 *v7, *v37, *v69, *v99;
    void *v8, *v11, *v12, *v14, *v16, *v18, *v20, *v22, *v23, *v24, *v26, *v28, *v29, *v30, *v31, *v32,
        *v33, *v38, *v41, *v42, *v44, *v46, *v48, *v50, *v52, *v53, *v54, *v56, *v58, *v59, *v60, *v61,
        *v62, *v63, *v70, *v73, *v74, *v76, *v78, *v80, *v82, *v84, *v85, *v86, *v88, *v90, *v91, *v92,
        *v93, *v94, *v95, *v100, *v103, *v104, *v106, *v108, *v110, *v112, *v114, *v115, *v116, *v118,
        *v120, *v121, *v122, *v123, *v124, *v125;
    uint16_t v13, v15, v27, v43, v45, v55, v75, v77, v89, v105, v107, v117;
    uint16_t local_4a;
    uint64_t local_48;

    v1 = a1->f0x20_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
    v3 = *(uint32_u *)&g_148d7aba0;
    if (__builtin_expect(!!((uint16_t)v3 == 0xffff), 0)) {
        v4 = v1;
    } else {
        v5 = *(uint64_u *)(v2->f0x0_64 + 8) + (uint64_t)(v3 >> 16) * 60;
        v6 = *(uint8_t *)(v5 + 44);
        if (v6 == 0) {
            v4 = v1;
        } else {
            v7 = (struct s_1435e7d20_36 *)v2->f0x8_64;
            v8 = (void *)v7->f0x8_64;
            v9 = *(uint32_u *)(v5 + 56);
            v10 = v6;
            for (;;) {
                v11 = v8 + (uint64_t)v9 * 20;
                if (*(uint32_u *)v11 == v1) break;
                if (v10 == 1) {
                    v4 = v1;
                    goto L_b9;
                }
                v9 = v9 + 1;
                v10 = v10 - 1;
            }
            v12 = v11 + 4;
            v13 = *(uint16_u *)v12;
            v14 = v11 + 10;
            v15 = *(uint16_u *)v14;
            v16 = v11 + 6;
            v17 = *(uint8_t *)v16;
            v18 = v11 + 7;
            v19 = *(uint8_t *)v18;
            v20 = v11 + 8;
            v21 = *(uint8_t *)v20;
            v22 = v8 + (uint64_t)(v7->f0x4_32 - 4) * 20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_48 = (uint64_t)a1;
                local_4a = v13;
                sub_1455db994();
            }
            v23 = v22 + 6;
            v24 = v11 + 12;
            v25 = *(uint32_u *)v24;
            v26 = v11 + 16;
            v27 = *(uint16_u *)v26;
            *(uint8_t *)v16 = *(uint8_t *)v23;
            v28 = v22 + 7;
            *(uint8_t *)v18 = *(uint8_t *)v28;
            v29 = v22 + 8;
            *(uint8_t *)v20 = *(uint8_t *)v29;
            v30 = v22 + 12;
            *(uint32_u *)v24 = *(uint32_u *)v30;
            v31 = v22 + 4;
            *(uint16_u *)v12 = *(uint16_u *)v31;
            *(uint32_u *)v11 = *(uint32_u *)v22;
            v32 = v22 + 10;
            *(uint16_u *)v14 = *(uint16_u *)v32;
            v33 = v22 + 16;
            *(uint16_u *)v26 = *(uint16_u *)v33;
            *(uint8_t *)v23 = v17;
            *(uint8_t *)v28 = v19;
            *(uint8_t *)v29 = v21;
            *(uint32_u *)v30 = v25;
            *(uint16_u *)v31 = v13;
            *(uint32_u *)v22 = v1;
            *(uint16_u *)v32 = v15;
            *(uint16_u *)v33 = v27;
            v4 = a1->f0x20_32;
        }
    }
L_b9:
    v34 = *(uint32_u *)&g_148d7aba4;
    if ((uint16_t)v34 != 0xffff) {
        v35 = *(uint64_u *)(v2->f0x0_64 + 8) + (uint64_t)(v34 >> 16) * 60;
        v36 = *(uint8_t *)(v35 + 44);
        if (v36 != 0) {
            v37 = (struct s_1435e7d20_36 *)v2->f0x8_64;
            v38 = (void *)v37->f0x8_64;
            v39 = *(uint32_u *)(v35 + 56);
            v40 = v36;
            for (;;) {
                v41 = v38 + (uint64_t)v39 * 20;
                if (*(uint32_u *)v41 == v4) break;
                if (v40 == 1) goto L_b18;
                v39 = v39 + 1;
                v40 = v40 - 1;
            }
            v42 = v41 + 4;
            v43 = *(uint16_u *)v42;
            v44 = v41 + 10;
            v45 = *(uint16_u *)v44;
            v46 = v41 + 6;
            v47 = *(uint8_t *)v46;
            v48 = v41 + 7;
            v49 = *(uint8_t *)v48;
            v50 = v41 + 8;
            v51 = *(uint8_t *)v50;
            v52 = v38 + (uint64_t)(v37->f0x4_32 - 3) * 20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_48 = (uint64_t)a1;
                local_4a = v43;
                sub_1455db994();
            }
            v53 = v52 + 6;
            v54 = v41 + 16;
            v55 = *(uint16_u *)v54;
            v56 = v41 + 12;
            v57 = *(uint32_u *)v56;
            *(uint8_t *)v46 = *(uint8_t *)v53;
            v58 = v52 + 7;
            *(uint8_t *)v48 = *(uint8_t *)v58;
            v59 = v52 + 8;
            *(uint8_t *)v50 = *(uint8_t *)v59;
            v60 = v52 + 12;
            *(uint32_u *)v56 = *(uint32_u *)v60;
            v61 = v52 + 4;
            *(uint16_u *)v42 = *(uint16_u *)v61;
            *(uint32_u *)v41 = *(uint32_u *)v52;
            v62 = v52 + 10;
            *(uint16_u *)v44 = *(uint16_u *)v62;
            v63 = v52 + 16;
            *(uint16_u *)v54 = *(uint16_u *)v63;
            *(uint8_t *)v53 = v47;
            *(uint8_t *)v58 = v49;
            *(uint8_t *)v59 = v51;
            *(uint32_u *)v60 = v57;
            *(uint16_u *)v61 = v43;
            *(uint32_u *)v52 = v4;
            *(uint16_u *)v62 = v45;
            *(uint16_u *)v63 = v55;
        }
    }
L_b18:
    v64 = a1->f0x24_32;
    v65 = *(uint32_u *)&g_148d7ab98;
    if ((uint16_t)v65 == 0xffff) {
        v66 = v64;
    } else {
        v67 = *(uint64_u *)(v2->f0x0_64 + 8) + (uint64_t)(v65 >> 16) * 60;
        v68 = *(uint8_t *)(v67 + 44);
        if (v68 == 0) {
            v66 = v64;
        } else {
            v69 = (struct s_1435e7d20_36 *)v2->f0x8_64;
            v70 = (void *)v69->f0x8_64;
            v71 = *(uint32_u *)(v67 + 56);
            v72 = v68;
            for (;;) {
                v73 = v70 + (uint64_t)v71 * 20;
                if (*(uint32_u *)v73 == v64) break;
                if (v72 == 1) {
                    v66 = v64;
                    goto L_b27;
                }
                v71 = v71 + 1;
                v72 = v72 - 1;
            }
            v74 = v73 + 4;
            v75 = *(uint16_u *)v74;
            v76 = v73 + 10;
            v77 = *(uint16_u *)v76;
            v78 = v73 + 6;
            v79 = *(uint8_t *)v78;
            v80 = v73 + 7;
            v81 = *(uint8_t *)v80;
            v82 = v73 + 8;
            v83 = *(uint8_t *)v82;
            v84 = v70 + (uint64_t)(v69->f0x4_32 - 2) * 20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_48 = (uint64_t)a1;
                local_4a = v75;
                sub_1455db994();
            }
            v85 = v84 + 6;
            v86 = v73 + 12;
            v87 = *(uint32_u *)v86;
            v88 = v73 + 16;
            v89 = *(uint16_u *)v88;
            *(uint8_t *)v78 = *(uint8_t *)v85;
            v90 = v84 + 7;
            *(uint8_t *)v80 = *(uint8_t *)v90;
            v91 = v84 + 8;
            *(uint8_t *)v82 = *(uint8_t *)v91;
            v92 = v84 + 12;
            *(uint32_u *)v86 = *(uint32_u *)v92;
            v93 = v84 + 4;
            *(uint16_u *)v74 = *(uint16_u *)v93;
            *(uint32_u *)v73 = *(uint32_u *)v84;
            v94 = v84 + 10;
            *(uint16_u *)v76 = *(uint16_u *)v94;
            v95 = v84 + 16;
            *(uint16_u *)v88 = *(uint16_u *)v95;
            *(uint8_t *)v85 = v79;
            *(uint8_t *)v90 = v81;
            *(uint8_t *)v91 = v83;
            *(uint32_u *)v92 = v87;
            *(uint16_u *)v93 = v75;
            *(uint32_u *)v84 = v64;
            *(uint16_u *)v94 = v77;
            *(uint16_u *)v95 = v89;
            v66 = a1->f0x24_32;
        }
    }
L_b27:
    v96 = *(uint32_u *)&g_148d7ab9c;
    if ((uint16_t)v96 == 0xffff) {
        return;
    }
    v97 = *(uint64_u *)(v2->f0x0_64 + 8) + (uint64_t)(v96 >> 16) * 60;
    v98 = *(uint8_t *)(v97 + 44);
    if (v98 == 0) {
        return;
    }
    v99 = (struct s_1435e7d20_36 *)v2->f0x8_64;
    v100 = (void *)v99->f0x8_64;
    v101 = *(uint32_u *)(v97 + 56);
    v102 = v98;
    for (;;) {
        v103 = v100 + (uint64_t)v101 * 20;
        if (*(uint32_u *)v103 == v66) break;
        if (v102 == 1) {
            return;
        }
        v101 = v101 + 1;
        v102 = v102 - 1;
    }
    v104 = v103 + 4;
    v105 = *(uint16_u *)v104;
    v106 = v103 + 10;
    v107 = *(uint16_u *)v106;
    v108 = v103 + 6;
    v109 = *(uint8_t *)v108;
    v110 = v103 + 7;
    v111 = *(uint8_t *)v110;
    v112 = v103 + 8;
    v113 = *(uint8_t *)v112;
    v114 = v100 + (uint64_t)(v99->f0x4_32 - 1) * 20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v115 = v114 + 6;
    v116 = v103 + 16;
    v117 = *(uint16_u *)v116;
    v118 = v103 + 12;
    v119 = *(uint32_u *)v118;
    *(uint8_t *)v108 = *(uint8_t *)v115;
    v120 = v114 + 7;
    *(uint8_t *)v110 = *(uint8_t *)v120;
    v121 = v114 + 8;
    *(uint8_t *)v112 = *(uint8_t *)v121;
    v122 = v114 + 12;
    *(uint32_u *)v118 = *(uint32_u *)v122;
    v123 = v114 + 4;
    *(uint16_u *)v104 = *(uint16_u *)v123;
    *(uint32_u *)v103 = *(uint32_u *)v114;
    v124 = v114 + 10;
    *(uint16_u *)v106 = *(uint16_u *)v124;
    v125 = v114 + 16;
    *(uint16_u *)v116 = *(uint16_u *)v125;
    *(uint8_t *)v115 = v109;
    *(uint8_t *)v120 = v111;
    *(uint8_t *)v121 = v113;
    *(uint32_u *)v122 = v119;
    *(uint16_u *)v123 = v105;
    *(uint32_u *)v114 = v66;
    *(uint16_u *)v124 = v107;
    *(uint16_u *)v125 = v117;
    return;
}

int32_t sub_1435e81c0(struct s_1435e81c0_0 *a1, struct s_1435e81c0_1 *a2)
{
    struct s_1435e81c0_32 *r11;
    void *v1, *v2, *v3, *v10, *v21;
    int8_t v4, v9, v12, v14, v15, v17, v19, v20, v22, v28, v31, v32;
    uint32_t v5, v6, v7, v8, v11, v16, v23, v24, v27;
    uint64_t v13, v29, v30;
    struct s_1435e81c0_32 *v18;
    bool v25, v26;

    v1 = *(ptr_u *)(a1->f0x0_64 + 8);
    v2 = v1 + (uint64_t)a2->f0x26_16 * 60;
    v3 = v1 + (uint64_t)a2->f0x22_16 * 60;
    if (*(uint8_t *)(v2 + 47) != *(uint8_t *)(v3 + 47)) {
        return 0;
    }
    if (a2->f0x8a_8 == 1) {
        if ((*(uint8_t *)(v3 + 12) & 1) == 0 && (*(uint8_t *)(v2 + 12) & 1) != 0) {
            return 0;
        }
    }
    v4 = a2->f0x4c_32;
    if ((v4 & 0x40) == 0) {
        if ((*(uint8_t *)(v3 + 12) & 0x40) != 0 || (*(uint8_t *)(v2 + 12) & 0x40) != 0) {
            return 0;
        }
    }
    if ((v4 & 8) == 0) {
        if ((*(uint8_t *)(v3 + 12) & 8) != 0 && (*(uint8_t *)(v2 + 12) & 8) == 0) {
            return 0;
        }
    }
    if (a2->f0x8b_8 == 0) {
        v5 = *(uint8_t *)(v3 + 43);
        v6 = *(uint32_u *)((void *)a2 + ((uint64_t)(v5 >> 5) << 2) + 92);
        if (!((v6 >> (v5 & 0x1f)) & 1)) {
            return 0;
        }
        r11 = (struct s_1435e81c0_32 *)(uint64_t)v6;
    }
    if ((a2->f0x8d_8 == 1 && *(uint8_t *)(v2 + 43) == 12) || (a2->f0x8e_8 == 1 && *(uint8_t *)(v2 + 43) == 11) || (a2->f0x8f_8 == 1 && (*(uint8_t *)(v2 + 16) & 0xc0) != 0)) {
        return 0;
    }
    if (a2->f0x8c_8 == 0) {
        v7 = *(uint8_t *)(v2 + 43);
        v8 = *(uint32_u *)((void *)a2 + ((uint64_t)(v7 >> 5) << 2) + 92);
        if (!((v8 >> (v7 & 0x1f)) & 1)) {
            return 0;
        }
        r11 = (struct s_1435e81c0_32 *)(uint64_t)v8;
    }
    if ((a2->f0x58_8 & 0x40) == 0) {
        if ((*(uint8_t *)(v3 + 48) & 0x40) != 0 || (*(uint8_t *)(v2 + 48) & 0x40) != 0) {
            return 0;
        }
    }
    if (a2->f0x90_8 == 1) {
        if ((*(uint8_t *)(v3 + 50) & 1) != 0 || (*(uint8_t *)(v2 + 50) & 1) != 0) {
            return 0;
        }
    }
    if ((a2->f0x54_8 & 4) == 0) {
        v9 = *(uint8_t *)(v2 + 44);
        if (v9 == 0) {
            return 0;
        }
        v10 = *(ptr_u *)(a1->f0x8_64 + 8);
        v11 = *(uint32_u *)(v1 + (uint64_t)*(uint16_u *)(v2 + 22) * 60 + 56);
        v12 = 0;
        v13 = v9;
        do {
            v14 = v12 | ((*(uint8_t *)(v10 + (uint64_t)v11 * 20 + 12) & 4) == 0);
            v11 = v11 + 1;
            v12 = v14;
            v13 = v13 - 1;
        } while (v13 != 0);
        if ((v14 & 1) == 0) {
            return 0;
        }
        v15 = *(uint8_t *)(v3 + 44);
        if (v15 == 0) {
            return 0;
        }
        v16 = *(uint32_u *)(v1 + (uint64_t)*(uint16_u *)(v3 + 22) * 60 + 56);
        v17 = 0;
        v18 = (struct s_1435e81c0_32 *)(uint64_t)v15;
        for (;;) {
            v19 = v17 | ((*(uint8_t *)(v10 + (uint64_t)v16 * 20 + 12) & 4) == 0);
            r11 = (void *)v18 - 1;
            if ((uint64_t)v18 != 1) {
                v16 = v16 + 1;
                v17 = v19;
                v18 = r11;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((v19 & 1) == 0), 0)) {
            return 0;
        }
    }
    v20 = a2->f0x64_8;
    if (__builtin_expect(!!(v20 != 255 && a2->f0x68_32 == 0), 0)) {
        if (*(uint8_t *)(v3 + 44) <= v20) {
            return 0;
        }
        if (a2->f0x88_8 == 1) {
            r11 = (struct s_1435e81c0_32 *)a1->f0x8_64;
            v21 = (void *)r11->f0x8_64;
            v22 = *(uint8_t *)(v21 + (uint64_t)(v20 + *(uint32_u *)(v1 + (uint64_t)*(uint16_u *)(v3 + 22) * 60 + 56)) * 20 + 7);
            if (v22 == 0) {
                return 0;
            }
            v3 = v21;
        }
    }
    v24 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    v23 = a2->f0x70_32;
    v25 = v23 == 0;
    v26 = a2->f0x84_32 != 0;
    if (v23 == 0) {
        return v24;
    }
    v27 = ((uint64_t)r11 & 0xffffffffffffff00) | (v25 | v26);
    v28 = *(uint8_t *)(v2 + 44);
    if ((a2->f0x88_8 & 1) == 0) {
        v29 = 0;
        for (;;) {
            if (v28 > *(uint8_t *)((void *)a2 + v29 + 116)) {
                return v24;
            }
            v29 = v29 + 1;
            if (v23 == v29) {
                return v27;
            }
        }
    }
    v30 = 0;
    for (;;) {
        v31 = *(uint8_t *)((void *)a2 + v30 + 116);
        if (v28 > v31 && (v32 = *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + (uint64_t)(v31 + *(uint32_u *)(v1 + (uint64_t)*(uint16_u *)(v2 + 22) * 60 + 56)) * 20 + 6), v32 != 0)) {
            return v24;
        }
        v30 = v30 + 1;
        if (v23 == v30) {
            return v27;
        }
    }
}

void sub_1435e8490(struct s_1435e8490_0 *a1, struct s_1435e8490_1 *a2)
{
    void *v1, *v4, *v34, *v36, *v50, *v51, *v62, *v94, *v97, *v98, *v102, *v106, *v108, *v115, *v117;
    uint64_t v2, v7, v15, v23, v24, v25, v44, v53, v54, v56, v69, v71, v72, v79, v80, v81, v83, v88, v89,
        v90, v96, v114, v116;
    struct s_1435e8490_32 *v3;
    uint32_t v5, v11, v14, v19, v26, v27, v28, v29, v31, v33, v37, v43, v47, v52, v55, v59, v66, v67,
        v70, v75, v78, v85, v95, v99, v100, v101, v103, v104, v105, v120;
    struct s_1435e8490_34 *v6;
    struct s_1435e8490_36 *v8;
    struct s_1435e8490_35 *v9;
    uint16_t v10, v18, v46, v58, v74, v84;
    uint8_t v12, v13, v20, v21, v22, v30, v32, v40, v41, v42, v48, v60, v61, v76, v86, v118, v119;
    struct s_1435e8490_38 *v16;
    struct s_1435e8490_37 *v17;
    uint128_t v35, v64, v109, v110, v111, v112;
    int32_t v38, v65, v93, v107;
    float v39, v113;
    struct s_1435e8490_39 *v45;
    bool v49, v77, v87;
    struct s_1435e8490_42 *v57;
    struct s_1435e8490_43 *v63;
    struct s_1435e8490_45 *v68;
    struct s_1435e8490_44 *v73;
    struct s_1435e8490_46 *v82;
    struct s_1435e8490_47 *v91;
    struct s_1435e8c90_2 *v92;
    uint8_t local_136;
    uint8_t local_135;
    uint8_t local_134[28];
    uint8_t local_118[24];
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[44];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1->f0x22_16;
    v3 = *(ptr_u *)(v1 + 0xb4f0);
    v4 = *(ptr_u *)(v3->f0x0_64 + 8);
    v5 = *(uint32_u *)(v4 + (uint64_t)a1->f0x26_16 * 60 + 52);
    v7 = (uint64_t)v5 & 0xffff;
    v6 = v4 + v2 * 60;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)(v1 + (v7 << 3) + 3120);
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10 || (v12 | v13) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_1435e8490_36 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v14 = v6->f0x34_32;
    v15 = (uint64_t)v14 & 0xffff;
    if (__builtin_expect(!!(v15 == 0xffff), 1)) {
        v16 = NULL;
    } else if ((uint32_t)v15 > 4799) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)(v1 + (v15 << 3) + 3120);
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x8_16;
            v19 = v14 >> 16;
            v20 = v18 != 0;
            v21 = v17->f0x48_16 != 0;
            if (v19 >= v18 || (v20 | v21) == 0) {
                v16 = NULL;
            } else {
                v16 = (struct s_1435e8490_38 *)((uint64_t)v19 * 52 + v17->f0x0_64);
            }
        }
    }
    v22 = a1->f0x64_8;
    v23 = v2 * 12;
    v24 = v23 + (uint64_t)g_148d7abe0;
    v25 = v23 + (uint64_t)g_148e392c0;
    v26 = *(uint32_u *)v24;
    v27 = *(uint32_u *)v25;
    if (__builtin_expect(!!(v22 == 255), 0)) {
        v28 = v26;
        v29 = v27;
    } else {
        v30 = *(uint8_t *)(g_148d7abe8 + v23);
        if (v30 == v22) {
            v28 = v26;
        } else if (v30 == 255) {
            v28 = 0xffffffff;
        } else {
            v31 = a1->f0x68_32;
            v28 = (v26 + v31) | -(int32_t)(v31 == 0);
        }
        v32 = *(uint8_t *)(g_148e392c8 + v23);
        if (v32 == v22) {
            v29 = v27;
        } else if (v32 == 255) {
            v29 = 0xffffffff;
        } else {
            v33 = a1->f0x68_32;
            v29 = (v27 + v33) | -(int32_t)(v33 == 0);
        }
    }
    v34 = (void *)(v28 > v29 ? v25 : v24);
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        *(uint64_u *)&local_e8[36] = 0;
        *(uint128_u *)&local_e8[8] = 0;
        *(uint128_u *)&local_e8[18] = 0;
        *(ptr_u *)local_e8 = v16;
        v35 = *(uint128_u *)v16;
        *(uint32_u *)local_134 = 0;
        v36 = (void *)a2->f0x0_64;
        if (v36 == NULL) {
            v37 = 0;
        } else {
            *(uint32_u *)local_134 = 1;
            *(uint32_u *)v36 = v14;
            v37 = 1;
        }
        v38 = a1->f0x28_32;
        *(uint64_u *)&local_134[20] = (uint32_t)v38;
        if (__builtin_expect(!!((int32_t)v37 >= v38), 0)) {
            v39 = 0.0f;
        } else {
            v40 = *(uint8_t *)(v34 + 8);
            v41 = v40;
            if (v40 == 255) {
                v39 = 0.0f;
                a2->f0x9_8 = 1;
            } else {
                v42 = *(uint8_t *)(v34 + 10);
                *(uint32_u *)&local_118[12] = (uint32_t)*(uint64_u *)&local_134[20] - 3;
                local_136 = v42;
                *(uint64_u *)&local_134[12] = 0;
                *(ptr_u *)&local_118[16] = v3;
                *(ptr_u *)&local_134[4] = v16;
                v39 = 0.0f;
                for (;;) {
                    v43 = v6->f0x34_32;
                    v44 = (uint64_t)v43 & 0xffff;
                    if (v44 == 0xffff) break;
                    if ((uint32_t)v44 > 4799) break;
                    v45 = *(ptr_u *)(v1 + (v44 << 3) + 3120);
                    if (v45 == NULL) break;
                    v46 = v45->f0x8_16;
                    v47 = v43 >> 16;
                    v48 = v46 != 0;
                    v49 = v45->f0x48_16 != 0;
                    if (v47 >= v46) break;
                    if ((v48 | v49) == 0) break;
                    v50 = (void *)v45->f0x0_64;
                    if (v50 == NULL) break;
                    v51 = v50 + (uint64_t)v47 * 52;
                    if (*(uint8_t *)(v51 + 44) <= v41) {
                        sub_1435e7d20(a1); return;
                    }
                    v52 = v41;
                    v53 = (uint64_t)(v6->f0x38_32 + v52) * 20 + *(uint64_u *)(v3->f0x8_64 + 8);
                    v54 = *(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint16_u *)(v51 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v51 + 38) + v52) << 5);
                    *(uint64_u *)local_f8 = v54;
                    v55 = *(uint32_u *)(v54 + 4);
                    v56 = (uint64_t)v55 & 0xffff;
                    if (v56 != 0xffff && (uint32_t)v56 <= 4799) {
                        v57 = *(ptr_u *)(v1 + (v56 << 3) + 3120);
                        if (v57 != NULL) {
                            v58 = v57->f0x8_16;
                            v59 = v55 >> 16;
                            v60 = v58 != 0;
                            v61 = v57->f0x48_16 != 0;
                            if (v59 < v58) {
                                if ((v60 | v61) != 0) {
                                    *(ptr_u *)&local_f8[8] = v34;
                                    v62 = (void *)v57->f0x0_64;
                                    *(ptr_u *)local_118 = v51;
                                    v63 = v62 + (uint64_t)v59 * 52;
                                    local_100 = (uint64_t)v63;
                                    if (v62 != NULL) {
                                        v64 = v35;
                                        v65 = *(uint64_u *)&local_134[20];
                                        for (;;) {
                                            v66 = a1->f0x48_32;
                                            if (v66 != 1) {
                                                if (v66 == 2) {
                                                    if ((int32_t)v37 >= 3 && (void *)v63 != v8) {
                                                        if ((*(uint8_t *)&local_134[12] & 1) != 0) {
                                                            v67 = v37 - 1;
                                                            *(uint32_u *)local_134 = v67;
                                                            v37 = v67;
                                                        }
                                                        if (v63->f0x2c_8 != 2) {
                                                            *(uint64_u *)&local_134[12] = 0;
                                                        } else {
                                                            v68 = *(ptr_u *)local_118;
                                                            *(uint64_u *)&local_134[12] = ((uint64_t)v68 & 0xffffffffffffff00) | (uint8_t)(v68->f0x2c_8 < 3);
                                                        }
                                                    }
                                                }
                                            } else if ((int32_t)v37 < *(int32_u *)&local_118[12]) {
                                                if ((int32_t)v37 >= 2) {
                                                    v69 = a2->f0x0_64 + ((uint64_t)v37 << 2);
                                                    v70 = *(uint32_u *)(v69 - 8);
                                                    v71 = (uint64_t)v70 & 0xffff;
                                                    if (v71 == 0xffff) {
                                                        v72 = 0;
                                                    } else if ((uint32_t)v71 > 4799) {
                                                        v72 = 0;
                                                    } else {
                                                        v73 = *(ptr_u *)(v1 + (v71 << 3) + 3120);
                                                        if (v73 == NULL) {
                                                            v72 = 0;
                                                        } else {
                                                            v74 = v73->f0x8_16;
                                                            v75 = v70 >> 16;
                                                            v76 = v74 != 0;
                                                            v77 = v73->f0x48_16 != 0;
                                                            if (v75 >= v74) {
                                                                v72 = 0;
                                                            } else if ((v76 | v77) == 0) {
                                                                v72 = 0;
                                                            } else {
                                                                v72 = (uint64_t)v75 * 52 + v73->f0x0_64;
                                                            }
                                                        }
                                                    }
                                                    *(uint64_u *)&local_e8[16] = v72;
                                                    v78 = *(uint32_u *)(v69 - 4);
                                                    v79 = (uint64_t)v78 & 0xffff;
                                                    if (v79 == 0xffff) {
                                                        v80 = 0;
                                                        *(uint64_u *)&local_e8[24] = v80;
                                                    } else if ((uint32_t)v79 > 4799) {
                                                        v81 = 0;
                                                        *(uint64_u *)&local_e8[24] = v81;
                                                    } else {
                                                        v82 = *(ptr_u *)(v1 + (v79 << 3) + 3120);
                                                        if (v82 == NULL) {
                                                            v83 = 0;
                                                            *(uint64_u *)&local_e8[24] = v83;
                                                        } else {
                                                            v84 = v82->f0x8_16;
                                                            v85 = v78 >> 16;
                                                            v86 = v84 != 0;
                                                            v87 = v82->f0x48_16 != 0;
                                                            if (v85 >= v84) {
                                                                v88 = 0;
                                                                *(uint64_u *)&local_e8[24] = v88;
                                                            } else if ((v86 | v87) == 0) {
                                                                v89 = 0;
                                                                *(uint64_u *)&local_e8[24] = v89;
                                                            } else {
                                                                v90 = (uint64_t)v85 * 52 + v82->f0x0_64;
                                                                *(uint64_u *)&local_e8[24] = v90;
                                                            }
                                                        }
                                                    }
                                                }
                                                v91 = *(ptr_u *)local_118;
                                                v92 = *(ptr_u *)local_f8;
                                                local_135 = 0;
                                                sub_1435e8c90(local_e8, v91, v92, v63, v8, local_134, &local_135);
                                                v93 = *(uint32_u *)local_134;
                                                if (local_135 != 1) {
                                                    v37 = v93;
                                                    v65 = *(uint64_u *)&local_134[20];
                                                } else {
                                                    v94 = (void *)a2->f0x0_64;
                                                    v95 = v91->f0x14_32;
                                                    v96 = (int64_t)v93 << 2;
                                                    v97 = v94 + v96;
                                                    v98 = v97 - 4;
                                                    v99 = *(uint32_u *)v98;
                                                    if (v99 != v95) {
                                                        v100 = *(uint32_u *)(*(uint64_u *)&local_e8[8] + 20);
                                                        if (v99 != v100) {
                                                            *(uint32_u *)v97 = v100;
                                                            v101 = v93 + 2;
                                                            v102 = (void *)a2->f0x0_64;
                                                            *(uint32_u *)local_134 = v101;
                                                            *(uint32_u *)(v102 + v96 + 4) = v91->f0x14_32;
                                                            v37 = v101;
                                                            v65 = *(uint64_u *)&local_134[20];
                                                        } else {
                                                            v103 = v95;
                                                            v37 = v93 + 1;
                                                            *(uint32_u *)(v94 + v96) = v103;
                                                            v65 = *(uint64_u *)&local_134[20];
                                                        }
                                                    } else if (v93 < 2) {
                                                        v37 = v93;
                                                        v65 = *(uint64_u *)&local_134[20];
                                                    } else {
                                                        v104 = *(uint32_u *)(*(uint64_u *)&local_e8[8] + 20);
                                                        if (*(uint32_u *)(v94 + ((uint64_t)(uint32_t)v93 << 2) - 8) == v104) {
                                                            v37 = v93;
                                                            v65 = *(uint64_u *)&local_134[20];
                                                        } else {
                                                            *(uint32_u *)v98 = v104;
                                                            v105 = v91->f0x14_32;
                                                            v106 = (void *)a2->f0x0_64;
                                                            v37 = v93 + 1;
                                                            *(uint32_u *)(v106 + v96) = v105;
                                                            v65 = *(uint64_u *)&local_134[20];
                                                        }
                                                    }
                                                }
                                            }
                                            v108 = (void *)a2->f0x0_64;
                                            v107 = v37 + 1;
                                            *(uint32_u *)local_134 = v107;
                                            *(uint32_u *)(v108 + ((int64_t)(int32_t)v37 << 2)) = v63->f0x14_32;
                                            v35 = *(uint128_u *)v63;
                                            v109 = v_fsub32x4(v35, v64);
                                            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                                            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                            v113 = as_f32(rsqrtss((uint32_t)v112));
                                            v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v112)), 0, 32) & insert128(v112, as_u32(f32_fma(f32_fma(-0.5f, v113 * v113 * as_f32((uint32_t)v112), 0.5f), v113, v113) * as_f32((uint32_t)v112)), 0, 32))) + v39;
                                            if (v107 >= v65) {
                                                v37 = v107;
                                                break;
                                            }
                                            if ((uint64_t)v63 != *(uint64_u *)&local_134[4] && (void *)v63 != v8 && ((uint32_t)(v35 >> 96) & 0x100) == 0) goto continue_1435e8af5;
                                            v114 = *(uint16_u *)(v53 + 2);
                                            v115 = *(ptr_u *)&local_f8[8];
                                            v116 = (local_136 & 1) != 0 ? (uint64_t)&g_148e39268 : (uint64_t)&g_148d7ab88;
                                            v117 = (void *)(v116 + v114 * 12);
                                            v34 = v117 + 88;
                                            v118 = *(uint8_t *)(v115 + 9);
                                            v41 = v118;
                                            if (v118 == 255) {
                                                v119 = *(uint8_t *)(v117 + 98);
                                                v41 = *(uint8_t *)(v117 + 96);
                                                goto continue_b89;
                                            }
                                            v119 = (*(uint8_t *)(v115 + 10) & 2) >> 1;
                                            goto continue_b89;
                                        continue_1435e8af5:
                                            sub_1454432a0(v1, &local_100, local_118, local_f8, 0);
                                            v63 = (struct s_1435e8490_43 *)local_100;
                                            if (v63 == NULL) {
                                                v37 = v107;
                                                break;
                                            }
                                            v37 = v107;
                                            v64 = v35;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v16 = *(ptr_u *)&local_134[4];
                    break;
                continue_b89:
                    local_136 = v119;
                    v3 = *(ptr_u *)&local_118[16];
                    v16 = *(ptr_u *)&local_134[4];
                    if (v41 == 255) {
                        v37 = v107;
                        a2->f0x9_8 = 1;
                        break;
                    }
                    v6 = (struct s_1435e8490_34 *)(v114 * 60 + *(uint64_u *)(v3->f0x0_64 + 8));
                    v37 = v107;
                }
            }
        }
        a2->f0xc_32 = v37;
        a2->f0x10_f32 = v39;
        a2->f0x8_8 = 1;
        sub_1435e7d20(a1);
        a1->f0x20_32 = v16->f0x14_32;
        if (v8 == NULL) {
            v120 = 0xffffffff;
        } else {
            v120 = v8->f0x14_32;
        }
        a1->f0x24_32 = v120;
        a1->f0x31_8 = 1;
        return;
    }
    a2->f0xc_64 = 0;
    a2->f0x8_16 = 0;
    sub_1435e7d20(a1); return;
}

void sub_1435e8c90(struct s_1435e8c90_0 *a1, void *a2, struct s_1435e8c90_2 *a3, struct s_1435e8c90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v5, *v32, *v33, *v34;
    float v6, v7, v11, v12, v13, v14, v15;
    uint128_t v8, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    if (__builtin_expect(!!(*(uint32_u *)v3 == 1), 1)) {
        a1->f0x0_64 = (uint64_t)a2;
        return;
    }
    if (a4->f0x2c_8 < 3) {
        v4 = (void *)a1->f0x0_64;
        if (*(uint8_t *)(a2 + 44) > 2) {
            a1->f0x8_64 = (uint64_t)v4;
        } else if (*(uint8_t *)(v4 + 44) > 2) {
            a1->f0x8_64 = (uint64_t)v4;
        } else {
            v5 = (void *)a1->f0x8_64;
            if (v5 == NULL || *(uint8_t *)(v5 + 44) < 3) {
                if ((a3->f0x14_8 & 0x20) != 0) {
                    v6 = a3->f0x8_f32;
                    v7 = v6 * 0.0f;
                    v8 = (uint128_t)as_u32(v6);
                } else {
                    v9 = a3->f0x1a_8;
                    v10 = a3->f0x1b_8;
                    if (v10 == 0) {
                        v11 = a3->f0x8_f32;
                        v7 = f32_fma(-(float)(int32_t)(uint32_t)v9, 0.5f, 0.5f) * v11;
                        v8 = (uint128_t)as_u32(v11);
                    } else if (v9 == 0) {
                        v12 = a3->f0x8_f32;
                        v7 = v12 * f32_fma(-(float)(int32_t)(uint32_t)v10, 0.5f, 0.5f);
                        v8 = (uint128_t)as_u32(v12);
                    } else {
                        v13 = a3->f0x8_f32;
                        v7 = (v13 + a3->f0xc_f32) * 0.5f;
                        v8 = (uint128_t)as_u32(v13);
                    }
                }
                if (v1 != a4 && (*(uint8_t *)(a2 + 13) & 0x20) == 0) {
                    v14 = v7 - a1->f0x24_f32;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
                        v15 = as_f32((uint32_t)v8) - a1->f0x28_f32;
                        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)), 0)) {
                            v16 = *(uint64_u *)a1->f0x18_64;
                            v17 = v_fsub32x4(v16, (uint128_t)*(uint64_u *)a1->f0x10_64);
                            v18 = v_fsub32x4((uint128_t)a4->f0x0_64, v16);
                            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                            v25 = rsqrtps(v23);
                            v26 = rsqrtps(v24);
                            if (__builtin_expect(!!(*(int32_u *)&g_148ef7c1c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_148ef7c1c);
                                if (*(uint32_u *)&g_148ef7c1c == -1) {
                                    *(uint32_u *)&g_148ef7c18 = 0x3f7fd814;
                                    sub_1455db934(&g_148ef7c1c);
                                }
                            }
                            v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v18, v17))), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > *(float_u *)&g_148ef7c18) {
                                v29 = *(uint128_u *)a2;
                                v30 = *(uint128_u *)a4;
                                v31 = v_shuffle64x2(v30, v30, 1, 0);
                                if (0.2f > as_f32((uint32_t)(insert128(v31, as_u32(as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 0))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
                                    v32 = (void *)a1->f0x0_64;
                                    a1->f0x8_64 = (uint64_t)v32;
                                    a1->f0x0_64 = (uint64_t)a2;
                                    return;
                                }
                            }
                        }
                    }
                }
                a1->f0x24_f32 = v7;
                a1->f0x28_32 = v8;
                v33 = (void *)a1->f0x0_64;
                a1->f0x8_64 = (uint64_t)v33;
            } else {
                a1->f0x8_64 = (uint64_t)v4;
            }
        }
    } else {
        *(uint8_t *)v2 = 1;
        v34 = (void *)a1->f0x0_64;
        a1->f0x8_64 = (uint64_t)v34;
    }
    a1->f0x0_64 = (uint64_t)a2;
    return;
}
