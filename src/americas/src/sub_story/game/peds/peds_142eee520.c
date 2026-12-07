#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/vfx/vfx_140f5e5a0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/peds/peds_141d8baf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/scene/scene_145ecf390.h"
#include "americas/src/sub_story/game/scene/scene_145ecf410.h"
#include "americas/src/sub_story/game/scene/scene_145ecf4a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecf510.h"

void sub_142eee520(struct s_142eee520_0 *a1)
{
    uint16_t v1, v8, v26, v33, v40;
    void *v2, *v5, *v6, *v9, *v12, *v13, *v15, *v19, *v20, *v22, *v24, *v27, *v30, *v31, *v34, *v37, *v38,
        *v41, *v44, *v45, *v47, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66;
    uint64_t v3, v4, v7, v10, v11, v14, v17, v18, v21, v23, v25, v28, v29, v32, v35, v36, v39, v42, v43,
        v46, v49, v50, v67;
    uint32_t v16, v48;

    v1 = a1->f0xb2_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa8_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v8 = a1->f0x9a_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x90_64;
        v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
        v11 = 0;
        do {
            v12 = v9 + v11;
            *(uint32_u *)(v12 + 12) = 0;
            v13 = v12 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 24;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    v15 = (void *)a1->f0x80_64;
    v16 = a1->f0x7c_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 56;
        v18 = 0;
        do {
            v19 = v15 + v18;
            *(uint32_u *)(v19 + 36) = 0;
            v20 = v19 + 40;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v19 + 32) = 0;
            *(uint64_u *)v20 = 0;
            *(uint32_u *)(v19 + 20) = 0;
            v22 = v19 + 24;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v19 + 16) = 0;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)(v19 + 4) = 0;
            v24 = v19 + 8;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v19 = 0;
            *(uint64_u *)v24 = 0;
            v18 = v18 + 56;
        } while (v17 != v18);
        v15 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v26 = a1->f0x72_16;
    if (v26 != 0) {
        v27 = (void *)a1->f0x68_64;
        v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
        v29 = 0;
        do {
            v30 = v27 + v29;
            *(uint32_u *)(v30 + 12) = 0;
            v31 = v30 + 16;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(v30 + 8) = 0;
            *(uint64_u *)v31 = 0;
            v29 = v29 + 24;
        } while (v28 != v29);
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
    }
    v33 = a1->f0x5a_16;
    if (v33 != 0) {
        v34 = (void *)a1->f0x50_64;
        v35 = (uint64_t)((uint32_t)v33 << 3) * 3;
        v36 = 0;
        do {
            v37 = v34 + v36;
            *(uint32_u *)(v37 + 12) = 0;
            v38 = v37 + 16;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(v37 + 8) = 0;
            *(uint64_u *)v38 = 0;
            v36 = v36 + 24;
        } while (v35 != v36);
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    }
    v40 = a1->f0x42_16;
    if (v40 != 0) {
        v41 = (void *)a1->f0x38_64;
        v42 = (uint64_t)((uint32_t)v40 << 3) * 3;
        v43 = 0;
        do {
            v44 = v41 + v43;
            *(uint32_u *)(v44 + 12) = 0;
            v45 = v44 + 16;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(v44 + 8) = 0;
            *(uint64_u *)v45 = 0;
            v43 = v43 + 24;
        } while (v42 != v43);
        if (v41 != NULL) {
            sub_144d9c130(v41);
        }
    }
    v47 = (void *)a1->f0x28_64;
    v48 = a1->f0x20_32;
    if (v48 != 0) {
        v49 = (uint64_t)v48 * 1552;
        v50 = 0;
        do {
            v51 = v47 + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v51 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v51 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v51 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v51 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v51 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v51 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v51 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v51 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v51 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v51 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v51 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v51 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v51 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v51 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v51 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v50 = v50 + 1552;
        } while (v49 != v50);
        v47 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    if (a1->f0x1a_16 != 0) {
        v67 = a1->f0x10_64;
        if (v67 != 0) {
            sub_144d9c130(v67); return;
        }
    }
    return;
}

void sub_142eee900(struct s_142eee900_0 *a1)
{
    uint64_t v1, v4, v5, v8, v11, v12, v15, v16, v19, v20, v23, v26, v27, v30, v33, v34, v37, v40, v41,
        v58;
    uint16_t v2, v9, v17, v24, v31;
    void *v3, *v6, *v7, *v10, *v13, *v14, *v18, *v21, *v22, *v25, *v28, *v29, *v32, *v35, *v36, *v38,
        *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57;
    uint32_t v39;

    if (a1->f0xca_16 != 0) {
        v1 = a1->f0xc0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0xb2_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xa8_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v9 = a1->f0x9a_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0x90_64;
        v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
        v12 = 0;
        do {
            v13 = v10 + v12;
            *(uint32_u *)(v13 + 12) = 0;
            v14 = v13 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 24;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    sub_140c7bd70((void *)a1 + 120);
    v16 = a1->f0x80_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v17 = a1->f0x72_16;
    if (v17 != 0) {
        v18 = (void *)a1->f0x68_64;
        v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
        v20 = 0;
        do {
            v21 = v18 + v20;
            *(uint32_u *)(v21 + 12) = 0;
            v22 = v21 + 16;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v21 + 8) = 0;
            *(uint64_u *)v22 = 0;
            v20 = v20 + 24;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    v24 = a1->f0x5a_16;
    if (v24 != 0) {
        v25 = (void *)a1->f0x50_64;
        v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
        v27 = 0;
        do {
            v28 = v25 + v27;
            *(uint32_u *)(v28 + 12) = 0;
            v29 = v28 + 16;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v28 + 8) = 0;
            *(uint64_u *)v29 = 0;
            v27 = v27 + 24;
        } while (v26 != v27);
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
    }
    v31 = a1->f0x42_16;
    if (v31 != 0) {
        v32 = (void *)a1->f0x38_64;
        v33 = (uint64_t)((uint32_t)v31 << 3) * 3;
        v34 = 0;
        do {
            v35 = v32 + v34;
            *(uint32_u *)(v35 + 12) = 0;
            v36 = v35 + 16;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v35 + 8) = 0;
            *(uint64_u *)v36 = 0;
            v34 = v34 + 24;
        } while (v33 != v34);
        if (v32 != NULL) {
            sub_144d9c130(v32);
        }
    }
    v38 = (void *)a1->f0x28_64;
    v39 = a1->f0x20_32;
    if (v39 != 0) {
        v40 = (uint64_t)v39 * 912;
        v41 = 0;
        do {
            v42 = v38 + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v42 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v42 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v42 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v42 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v42 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v42 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v42 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v42 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v42 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v42 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v42 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v42 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v42 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v42 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v42 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v41 = v41 + 912;
        } while (v40 != v41);
        v38 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v38 != NULL) {
        sub_144d9c130(v38);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    if (a1->f0x1a_16 != 0) {
        v58 = a1->f0x10_64;
        if (v58 != 0) {
            sub_144d9c130(v58); return;
        }
    }
    return;
}

void sub_142eeec60(struct s_142eeec60_0 *a1, struct s_142eeec60_1 *a2)
{
    struct s_142eeec60_32 *v1;
    uint32_t v2, v3, v7, v12, v16, v24, v28, v33, v38, v46, v48, v53, v58, v63, v64, v69, v71, v75, v78,
        v82, v84, v88, v95, v102, v105, v109, v113, v125, v127, v128, v134, v136, v141, v144, v147, v149,
        v151, v153, v156, v163, v165;
    uint64_t v4, v5, v6, v8, v11, v14, v18, v22, v23, v25, v26, v37, v39, v40, v41, v42, v43, v44, v45,
        v47, v57, v59, v60, v61, v62, v66, v76, v79, v81, v83, v85, v89, v91, v99, v101, v103, v104, v108,
        v112, v115, v118, v119, v120, v121, v122, v123, v129, v133, v142, v148, v150, v152, v154, v157,
        v159, v168, v169, v172;
    void *v9, *v10, *v13, *v15, *v17, *v19, *v21, *v27, *v31, *v32, *v35, *v36, *v51, *v52, *v55, *v56,
        *v65, *v67, *v68, *v70, *v73, *v77, *v80, *v90, *v92, *v93, *v97, *v98, *v106, *v107, *v110, *v111,
        *v114, *v116, *v130, *v131, *v132, *v135, *v138, *v143, *v146, *v158, *v160, *v161, *v166, *v167;
    struct s_142eeec60_40 *v20;
    uint8_t v29, v30, v49, v50, v86, v117, v140;
    bool v34, v54, v72, v74, v137, v139;
    struct s_142eeec60_43 *v87;
    struct s_142eeec60_44 *v94;
    struct s_142eeec60_45 *v96;
    struct s_142eef620_0 *v100;
    struct s_140f5e5c0_0 *v124;
    struct s_142eeec60_33 *v126;
    struct s_142eeec60_34 *v145;
    struct s_142eeec60_35 *v155;
    struct s_142eeec60_36 *v162;
    struct s_142eeec60_37 *v164;
    struct s_142eeec60_38 *v170;
    struct s_142eef620_0 *v171;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_5c[20];
    uint8_t local_48[8];

    v1 = (struct s_142eeec60_32 *)a1->f0x18_64;
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = a2->f0x10_32;
    local_98 = (uint64_t)a1;
    if (!(v2 == 367)) {
        if (v2 != 366) {
            return;
        }
        v102 = a2->f0xa0_32;
        *(uint32_u *)local_5c = v102;
        if (v1->f0x7c_32 == 0) {
            return;
        }
        *(uint64_u *)local_78 = 0;
        *(ptr_u *)&local_5c[12] = (void *)a1 + 72;
        *(ptr_u *)&local_5c[4] = (void *)a1 + 88;
        v103 = 0;
        do {
            v104 = v1->f0x80_64 + v103 * 56;
            v105 = *(uint32_u *)(v104 + 4);
            *(uint64_u *)local_90 = v105;
            if (__builtin_expect(!!(v105 == 0), 0)) {
                v106 = NULL;
            } else {
                v107 = *(ptr_u *)(v104 + 8);
                v108 = (uint64_t)v105 << 2;
                v106 = (void *)sub_144d9c140(4, v108);
                if (v106 == NULL) {
                    __trap("bp");
                }
                memcpy(v106, v107, v108);
            }
            v109 = *(uint32_u *)(v104 + 20);
            local_68 = v109;
            if (v109 == 0) {
                v110 = NULL;
            } else {
                v111 = *(ptr_u *)(v104 + 24);
                v112 = (uint64_t)v109 << 2;
                v110 = (void *)sub_144d9c140(4, v112);
                if (v110 == NULL) {
                    __trap("bp");
                }
                memcpy(v110, v111, v112);
            }
            v113 = *(uint32_u *)(v104 + 36);
            if (__builtin_expect(!!(v113 == 0), 0)) {
                local_70 = 0;
            } else {
                v114 = *(ptr_u *)(v104 + 40);
                v115 = (uint64_t)v113 << 2;
                v116 = (void *)sub_144d9c140(4, v115);
                if (__builtin_expect(!!(v116 == NULL), 0)) {
                    __trap("bp");
                }
                local_70 = (uint64_t)v116;
                memcpy(v116, v114, v115);
            }
            v117 = *(uint8_t *)(v104 + 48);
            v118 = *(uint64_u *)local_90;
            local_88 = (uint64_t)v110;
            if (__builtin_expect(!!((uint32_t)v118 != 0), 1)) {
                v119 = v118 << 2;
                v120 = 0;
                do {
                    if (*(uint32_u *)(v106 + v120) == v102) goto L_142eeee15;
                    v120 = v120 + 4;
                } while (v119 != v120);
            }
            v121 = local_68;
            if (v121 != 0) {
                v122 = v121 << 2;
                v123 = 0;
                while (*(uint32_u *)(v110 + v123) != v102) {
                    v123 = v123 + 4;
                    if (v122 == v123) goto L_b61;
                }
            L_142eeee15:
                v124 = *(ptr_u *)&local_5c[12];
                *(uint8_t *)local_80 = v117;
                sub_140f5e5c0(v124, local_5c, local_48);
                if (*(uint32_u *)local_90 == 0) {
                    v125 = 0;
                } else {
                    v126 = (struct s_142eeec60_33 *)local_98;
                    v127 = v126->f0x50_32;
                    v128 = v127 - 1;
                    if (__builtin_expect(!!(v127 != 0), 1)) {
                        v129 = v126->f0x48_64;
                        v130 = v106 + (*(uint64_u *)local_90 << 2);
                        v131 = (void *)(v129 + ((uint64_t)v127 << 2));
                        v132 = v106;
                        v125 = 0;
                        v133 = v127;
                        do {
                            v134 = *(uint32_u *)v132;
                            if (v134 == 0) goto continue_b38;
                            v133 = v128 & v134;
                            v135 = (void *)(v129 + (v133 << 2));
                            for (;;) {
                                v136 = *(uint32_u *)v135;
                                v137 = v136 == 0;
                                if (v137 || v136 == v134) break;
                                v138 = v135 + 4;
                                v135 = (void *)(v138 == v131 ? v129 : (uint64_t)v138);
                            }
                            if (__builtin_expect(!!(!v137), 0)) {
                                v139 = v135 != v131;
                                v125 = v125 + v139;
                                v133 = v139;
                            }
                        continue_b38:
                            v132 = v132 + 4;
                        } while (v132 != v130);
                        if (*(uint8_t *)local_80 == 0) {
                            if (v125 != 0) goto L_b43;
                            *(uint64_u *)local_78 = (v133 & 0xffffffffffffff00) | 1;
                            goto L_b61;
                        }
                    } else {
                        v140 = *(uint8_t *)local_80;
                        v133 = ((uint64_t)v127 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)local_78 = v133;
                        if (v140 == 0) goto L_b61;
                        v125 = 0;
                    }
                    *(uint64_u *)local_78 = (v133 & 0xffffffffffffff00) | 1;
                    v141 = *(uint64_u *)local_90;
                    if (v125 != v141) goto L_b61;
                    v125 = v141;
                }
            L_b43:
                v142 = local_68;
                v143 = (void *)local_88;
                *(uint32_u *)local_90 = v125;
                if (v142 == 0) {
                    v144 = 0;
                } else {
                    v145 = (struct s_142eeec60_34 *)local_98;
                    v146 = v143 + (v142 << 2);
                    v147 = v145->f0x50_32;
                    v148 = v145->f0x48_64;
                    v149 = v147 - 1;
                    v150 = v148 + ((uint64_t)v147 << 2);
                    v144 = 0;
                    do {
                        if (v147 != 0) {
                            v151 = *(uint32_u *)v143;
                            if (v151 != 0) {
                                v152 = v148 + ((uint64_t)(v149 & v151) << 2);
                                for (;;) {
                                    v153 = *(uint32_u *)v152;
                                    if (v153 == 0 || v153 == v151) break;
                                    v154 = v152 + 4;
                                    v152 = v154 == v150 ? v148 : v154;
                                }
                                if (v153 != 0) goto continue_b53;
                            }
                        }
                        v152 = 0;
                    continue_b53:
                        v143 = v143 + 4;
                        v144 = v144 + ((v152 != v150) & (v152 != 0));
                    } while (v143 != v146);
                }
                v155 = (struct s_142eeec60_35 *)local_98;
                v156 = v144 + *(uint32_u *)local_90;
                v157 = v155->f0x5c_32;
                v158 = (void *)v155->f0x60_64;
                v159 = v157 - 1;
                for (;;) {
                    if ((int32_t)v159 < 0) break;
                    v160 = v158 + ((uint64_t)((uint32_t)v159 & 0x7fffffff) << 3);
                    if (__builtin_expect(!!(v103 == *(uint32_u *)v160), 1)) {
                        v161 = v160 + 8;
                        memmove(v160, v161, v158 + (v157 << 3) - (uint64_t)v161);
                        v162 = (struct s_142eeec60_36 *)local_98;
                        v163 = v162->f0x5c_32 - 1;
                        v162->f0x5c_32 = v163;
                        v162->f0x68_64 = 0;
                        v157 = v163;
                        break;
                    }
                    v159 = v159 - 1;
                }
                if (__builtin_expect(!!((uint32_t)v157 == *(uint32_u *)*(uint64_u *)&local_5c[4]), 0)) {
                    sub_1457b7230(*(uint64_u *)&local_5c[4], ((uint32_t)v157 < 2 ? 1 : (uint32_t)v157 >> 1) + (uint32_t)v157);
                    v157 = *(uint32_u *)(local_98 + 92);
                }
                v164 = (struct s_142eeec60_37 *)local_98;
                v165 = v157 + 1;
                v166 = (void *)v164->f0x60_64;
                v164->f0x5c_32 = v165;
                *(uint64_u *)local_78 = ((uint64_t)v165 & 0xffffffffffffff00) | 1;
                if (v166 != NULL) {
                    v167 = v166 + ((uint64_t)(uint32_t)v157 << 3);
                    *(uint32_u *)v167 = v103;
                    *(uint32_u *)(v167 + 4) = v156;
                }
            }
        L_b61:
            v168 = local_70;
            if (v168 != 0) {
                sub_144d9c130(v168);
            }
            v169 = local_88;
            if (v169 != 0) {
                sub_144d9c130(v169);
            }
            if (v106 != NULL) {
                sub_144d9c130(v106);
            }
            v170 = (struct s_142eeec60_38 *)local_98;
            v103 = v103 + 1;
            v1 = (struct s_142eeec60_32 *)v170->f0x18_64;
        } while (v103 < v1->f0x7c_32);
        if ((*(uint8_t *)local_78 & 1) != 0) {
            v171 = (struct s_142eef620_0 *)v170->f0x60_64;
            v172 = v170->f0x5c_32;
            sub_142eef620(v171, (void *)v171 + (v172 << 3), v172);
            v170->f0x68_64 = 0;
        }
    } else {
                if (__builtin_expect(!!(v63 != *(uint32_u *)local_90), 0)) {
            return;
        }
        v3 = a2->f0xa0_32;
        *(ptr_u *)local_80 = (void *)a1 + 88;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v1->f0x80_64 + v4 * 56;
            v7 = *(uint32_u *)(v6 + 4);
            *(uint64_u *)local_90 = v7;
            if (v7 == 0) {
                v8 = v7;
                v9 = NULL;
            } else {
                v10 = *(ptr_u *)(v6 + 8);
                v11 = (uint64_t)v7 << 2;
                v9 = (void *)sub_144d9c140(4, v11);
                if (v9 == NULL) {
                    __trap("bp");
                }
                memcpy(v9, v10, v11);
                v8 = *(uint64_u *)local_90;
            }
            v12 = *(uint32_u *)(v6 + 20);
            local_70 = v12;
            if (v12 == 0) {
                local_88 = 0;
            } else {
                v13 = *(ptr_u *)(v6 + 24);
                v14 = (uint64_t)v12 << 2;
                v15 = (void *)sub_144d9c140(4, v14);
                if (v15 == NULL) {
                    __trap("bp");
                }
                local_88 = (uint64_t)v15;
                memcpy(v15, v13, v14);
                v8 = *(uint64_u *)local_90;
            }
            v16 = *(uint32_u *)(v6 + 36);
            if (v16 == 0) {
                local_68 = 0;
            } else {
                v17 = *(ptr_u *)(v6 + 40);
                v18 = (uint64_t)v16 << 2;
                v19 = (void *)sub_144d9c140(4, v18);
                if (v19 == NULL) {
                    __trap("bp");
                }
                local_68 = (uint64_t)v19;
                memcpy(v19, v17, v18);
                v8 = *(uint64_u *)local_90;
            }
            v20 = (struct s_142eeec60_40 *)local_98;
            v21 = (void *)local_88;
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v22 = v8 << 2;
                v23 = 0;
                do {
                    if (*(uint32_u *)(v9 + v23) != v3) goto continue_142eef1bb;
                    v24 = v20->f0x50_32;
                    if (((v24 == 0) | (v3 == 0)) != 0) {
                        v25 = v24;
                        goto L_b129;
                    }
                    v26 = v20->f0x48_64;
                    v27 = (void *)(v26 + ((uint64_t)((v24 - 1) & v3) << 2));
                    v28 = *(uint32_u *)v27;
                    v29 = v28 == 0;
                    v30 = v29;
                    if (((v28 == v3) | v29) == 0) {
                        v31 = (void *)(v26 + ((uint64_t)v24 << 2));
                        do {
                            v32 = v27 + 4;
                            v27 = (void *)(v32 == v31 ? v26 : (uint64_t)v32);
                            v33 = *(uint32_u *)v27;
                            v34 = v33 == 0;
                            v30 = v34;
                        } while (!v34 && v33 != v3);
                    }
                    if (v30 != 0) {
                        v25 = v24;
                        goto L_b128;
                    }
                    v35 = v27 + 4;
                    v36 = (void *)(v26 + ((uint64_t)v24 << 2));
                    v25 = v24;
                    for (;;) {
                        v37 = v35 == v36 ? v26 : (uint64_t)v35;
                        v38 = *(uint32_u *)v37;
                        if (v38 == 0) goto L_b127;
                        v39 = v26 + ((uint64_t)((uint32_t)(v25 - 1) & v38) << 2);
                        v40 = (uint32_t)v25;
                        if (v39 < (uint64_t)v27) {
                            v41 = v40;
                        } else {
                            v41 = 0;
                        }
                        if (v39 < v37) {
                            v42 = v40;
                        } else {
                            v42 = 0;
                        }
                        v5 = (uint64_t)v27 + (v41 << 2) - v39;
                        if (v5 < v37 + (v42 << 2) - v39) {
                            *(uint32_u *)v27 = v38;
                            v40 = v20->f0x50_32;
                            v26 = v20->f0x48_64;
                            v25 = v40;
                            v27 = (void *)v37;
                        }
                        v35 = (void *)(v37 + 4);
                        v36 = (void *)(v26 + (v40 << 2));
                    }
                continue_142eef1bb:
                    v23 = v23 + 4;
                } while (v22 != v23);
            }
            v43 = local_70;
            if (v43 != 0) {
                v44 = v43 << 2;
                v45 = 0;
                while (*(uint32_u *)(v21 + v45) != v3) {
                    v45 = v45 + 4;
                    if (v44 == v45) goto L_b161;
                }
                v46 = v20->f0x50_32;
                if (!(((v46 == 0) | (v3 == 0)) != 0)) {
                    v47 = v20->f0x48_64;
                    v27 = (void *)(v47 + ((uint64_t)((v46 - 1) & v3) << 2));
                    v48 = *(uint32_u *)v27;
                    v49 = v48 == 0;
                    v50 = v49;
                    if (((v48 == v3) | v49) == 0) {
                        v51 = (void *)(v47 + ((uint64_t)v46 << 2));
                        do {
                            v52 = v27 + 4;
                            v27 = (void *)(v52 == v51 ? v47 : (uint64_t)v52);
                            v53 = *(uint32_u *)v27;
                            v54 = v53 == 0;
                            v50 = v54;
                        } while (!v54 && v53 != v3);
                    }
                    if (v50 != 0) {
                        v25 = v46;
                    } else {
                        v55 = v27 + 4;
                        v56 = (void *)(v47 + ((uint64_t)v46 << 2));
                        v25 = v46;
                        for (;;) {
                            v57 = v55 == v56 ? v47 : (uint64_t)v55;
                            v58 = *(uint32_u *)v57;
                            if (v58 == 0) break;
                            v59 = v47 + ((uint64_t)((uint32_t)(v25 - 1) & v58) << 2);
                            v60 = (uint32_t)v25;
                            if (v59 < (uint64_t)v27) {
                                v61 = v60;
                            } else {
                                v61 = 0;
                            }
                            if (v59 < v57) {
                                v62 = v60;
                            } else {
                                v62 = 0;
                            }
                            v5 = (uint64_t)v27 + (v61 << 2) - v59;
                            if (v5 < v57 + (v62 << 2) - v59) {
                                *(uint32_u *)v27 = v58;
                                v60 = v20->f0x50_32;
                                v47 = v20->f0x48_64;
                                v25 = v60;
                                v27 = (void *)v57;
                            }
                            v55 = (void *)(v57 + 4);
                            v56 = (void *)(v47 + (v60 << 2));
                        }
                    L_b127:
                        *(uint32_u *)v27 = 0;
                        v20->f0x54_32 = v20->f0x54_32 - 1;
                    }
                L_b128:
                    v8 = *(uint64_u *)local_90;
                } else {
                    v25 = v46;
                }
            L_b129:
                if (v8 == 0) {
                    v63 = 0;
                } else {
                    v64 = v25 - 1;
                    v65 = v9 + (*(uint64_u *)local_90 << 2);
                    v66 = *(uint64_u *)(local_98 + 72);
                    v67 = (void *)(v66 + ((uint64_t)(uint32_t)v25 << 2));
                    v68 = v9;
                    v63 = 0;
                    do {
                        if ((uint32_t)v25 == 0) goto continue_b139;
                        v69 = *(uint32_u *)v68;
                        if (v69 == 0) goto continue_b139;
                        v5 = v64 & v69;
                        v70 = (void *)(v66 + (v5 << 2));
                        for (;;) {
                            v71 = *(uint32_u *)v70;
                            v72 = v71 == 0;
                            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v72;
                            if (v72 || v71 == v69) break;
                            v73 = v70 + 4;
                            v70 = (void *)(v73 == v67 ? v66 : (uint64_t)v73);
                        }
                        if (!v72) {
                            v74 = v70 != v67;
                            v63 = v63 + v74;
                            v5 = v74;
                        }
                    continue_b139:
                        v68 = v68 + 4;
                    } while (v68 != v65);
                }
                if (v63 != *(uint32_u *)local_90) {
                    v75 = 0;
                } else {
                    v76 = local_70;
                    if (v76 == 0) {
                        v75 = 0;
                    } else {
                        v77 = (void *)local_88;
                        v78 = v25 - 1;
                        v79 = *(uint64_u *)(local_98 + 72);
                        v80 = v77 + (v76 << 2);
                        v81 = v79 + ((uint64_t)(uint32_t)v25 << 2);
                        v75 = 0;
                        do {
                            if ((uint32_t)v25 != 0) {
                                v82 = *(uint32_u *)v77;
                                if (v82 != 0) {
                                    v83 = v79 + ((uint64_t)(v78 & v82) << 2);
                                    for (;;) {
                                        v84 = *(uint32_u *)v83;
                                        if (v84 == 0 || v84 == v82) break;
                                        v85 = v83 + 4;
                                        v83 = v85 == v81 ? v79 : v85;
                                    }
                                    if (v84 != 0) goto continue_b151;
                                }
                            }
                            v83 = 0;
                        continue_b151:
                            v77 = v77 + 4;
                            v86 = (v83 != v81) & (v83 != 0);
                            v75 = v75 + v86;
                        } while (v77 != v80);
                        v5 = v86;
                    }
                }
                v87 = (struct s_142eeec60_43 *)local_98;
                v88 = v75 + v63;
                v89 = v87->f0x5c_32;
                v90 = (void *)v87->f0x60_64;
                v91 = v89 - 1;
                for (;;) {
                    if ((int32_t)v91 < 0) break;
                    v92 = v90 + ((uint64_t)((uint32_t)v91 & 0x7fffffff) << 3);
                    if (v4 == *(uint32_u *)v92) {
                        v93 = v92 + 8;
                        memmove(v92, v93, v90 + (v89 << 3) - (uint64_t)v93);
                        v94 = (struct s_142eeec60_44 *)local_98;
                        v95 = v94->f0x5c_32 - 1;
                        v94->f0x5c_32 = v95;
                        v94->f0x68_64 = 0;
                        v89 = v95;
                        break;
                    }
                    v91 = v91 - 1;
                }
                v21 = (void *)local_88;
                v5 = (v5 & 0xffffffffffffff00) | 1;
                if (v88 != 0) {
                if (__builtin_expect(!!((uint32_t)v157 == *(uint32_u *)*(uint64_u *)&local_5c[4]), 0)) {
                        sub_1457b7230(*(uint64_u *)local_80, ((uint32_t)v89 < 2 ? 1 : (uint32_t)v89 >> 1) + (uint32_t)v89);
                        v89 = *(uint32_u *)(local_98 + 92);
                        v21 = (void *)local_88;
                    }
                    v96 = (struct s_142eeec60_45 *)local_98;
                    v97 = (void *)v96->f0x60_64;
                    v96->f0x5c_32 = v89 + 1;
                    if (v97 != NULL) {
                        v98 = v97 + ((uint64_t)(uint32_t)v89 << 3);
                        *(uint32_u *)v98 = v4;
                        *(uint32_u *)(v98 + 4) = v88;
                    }
                }
                v20 = (struct s_142eeec60_40 *)local_98;
            }
        L_b161:
            v99 = local_68;
            if (v99 != 0) {
                sub_144d9c130(v99);
                v21 = (void *)local_88;
            }
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v1 = (struct s_142eeec60_32 *)v20->f0x18_64;
            v4 = v4 + 1;
        } while (v4 < v1->f0x7c_32);
        if (__builtin_expect(!!((*(uint8_t *)local_78 & 1) != 0), 0)) {
            v100 = (struct s_142eef620_0 *)v20->f0x60_64;
            v101 = v20->f0x5c_32;
            sub_142eef620(v100, (void *)v100 + (v101 << 3), v101);
            v20->f0x68_64 = 0;
        }
    }
    return;
}

void sub_142eef620(struct s_142eef620_0 *a1, struct s_142eef620_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v37, v39, v40, v41, v43, v45, v47, v50,
        v55, v57, v59, v63, v64, v70, v75, v76, v77, v79, v80, v81, v84;
    struct s_142eef620_1 *v2, *v25, *v30, *v67, *v71, *v74, *v78;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v12, *v20, *v23, *v24, *v34, *v35, *v42, *v48, *v49, *v51, *v52, *v53, *v58, *v60;
    int32_t v27, v28, v36, v38, v44, v46, v54, v56, v61, v62, v68, v69, v72, v73;
    struct s_142eef620_0 *v65, *v66, *v82, *v83, *v85, *v86;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 4);
                            if (*(int32_u *)(v10 + 20) > *(int32_u *)(v10 + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = (void *)a1 + (v11 << 3);
                            if (*(int32_u *)(v12 + 4) <= (int32_t)(uint32_t)(v7 >> 32)) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = (void *)a2 - 8;
                    a2->f0x0_64 = a1->f0x0_64;
                    v13 = a2->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = (void *)a1 + (v19 << 4);
                            if (*(int32_u *)(v20 + 20) > *(int32_u *)(v20 + 12)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v19 << 3)) = *(uint64_u *)((void *)a1 + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)((void *)a1 + (v17 << 3)) = *(uint64_u *)((void *)a1 + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b109;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = (void *)a1 + (v22 << 3);
                        if (*(int32_u *)(v23 + 4) <= (int32_t)(uint32_t)(v13 >> 32)) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b109:
                    *(uint64_u *)((void *)a1 + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = (void *)a2 - 8;
            v25 = (void *)a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (!(v26 < 41)) {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = (void *)a1 + v33;
                v35 = v34 + 4;
                v36 = *(uint32_u *)v35;
                v37 = v32 >> 3;
                if (v36 <= (int32_t)a1->f0x4_32) {
                    v38 = v36;
                } else {
                    v39 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v39;
                    v38 = *(uint32_u *)v35;
                }
                v40 = v37 << 1;
                v41 = v37 << 4;
                v42 = (void *)a1 + v41;
                if (*(int32_u *)(v42 + 4) > v38) {
                    v43 = *(uint64_u *)v42;
                    *(uint64_u *)v42 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v43;
                    if ((int32_t)a1->f0x4_32 < (int32_t)(uint32_t)(v43 >> 32)) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v43;
                    }
                }
                v44 = v25->f0x4_32;
                v45 = -v37;
                if (v44 <= *(int32_u *)((void *)v25 - v33 + 4)) {
                    v46 = v44;
                } else {
                    v47 = v25->f0x0_64;
                    v48 = (void *)v25 + (v45 << 3);
                    v25->f0x0_64 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = v47;
                    v46 = v25->f0x4_32;
                }
                v49 = (void *)v25 + v33;
                if (*(int32_u *)(v49 + 4) > v46) {
                    v50 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v25->f0x0_64;
                    v25->f0x0_64 = v50;
                    v51 = (void *)v25 + (v45 << 3);
                    if (*(int32_u *)(v51 + 4) < (int32_t)(uint32_t)(v50 >> 32)) {
                        v25->f0x0_64 = *(uint64_u *)v51;
                        *(uint64_u *)v51 = v50;
                    }
                }
                v52 = v24 + (v45 << 3);
                v53 = v52 + 4;
                v54 = *(uint32_u *)v53;
                v55 = -v40;
                if (v54 <= *(int32_u *)(v24 - v41 + 4)) {
                    v56 = v54;
                } else {
                    v57 = *(uint64_u *)v52;
                    v58 = v24 + (v55 << 3);
                    *(uint64_u *)v52 = *(uint64_u *)v58;
                    *(uint64_u *)v58 = v57;
                    v56 = *(uint32_u *)v53;
                }
                if (*(int32_u *)((void *)a2 - 4) > v56) {
                    v59 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v52;
                    *(uint64_u *)v52 = v59;
                    v60 = v24 + (v55 << 3);
                    if (*(int32_u *)(v60 + 4) < (int32_t)(uint32_t)(v59 >> 32)) {
                        *(uint64_u *)v52 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = v59;
                    }
                }
                v61 = v25->f0x4_32;
                if (v61 <= *(int32_u *)v35) {
                    v62 = v61;
                } else {
                    v63 = v25->f0x0_64;
                    v25->f0x0_64 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v63;
                    v62 = v25->f0x4_32;
                }
                if (*(int32_u *)v53 <= v62) {
                    v30 = v25;
                } else {
                    v64 = *(uint64_u *)v52;
                    *(uint64_u *)v52 = v25->f0x0_64;
                    v25->f0x0_64 = v64;
                    if (*(int32_u *)v35 >= (int32_t)(uint32_t)(v64 >> 32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v64;
                        v30 = v25;
                    }
                }
            } else {
                v27 = v25->f0x4_32;
                if (v27 <= (int32_t)a1->f0x4_32) {
                    v28 = v27;
                } else {
                    v29 = v25->f0x0_64;
                    v25->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = v25->f0x4_32;
                }
                if (*(int32_u *)((void *)a2 - 4) <= v28) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v25->f0x0_64;
                    v25->f0x0_64 = v31;
                    if ((int32_t)a1->f0x4_32 >= (int32_t)(uint32_t)(v31 >> 32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                if (v30->f0x4_32 != *(uint32_u *)((void *)v30 - 4)) break;
                v30 = (void *)v30 - 8;
            }
            v65 = (void *)v25 + 8;
            while ((uint64_t)v65 < (uint64_t)a2) {
                if (v30->f0x4_32 != v65->f0x4_32) break;
                v65 = (void *)v65 + 8;
            }
            v66 = v65;
            v67 = v30;
            for (;;) {
                if ((uint64_t)v65 < (uint64_t)a2) {
                    v68 = v30->f0x4_32;
                    v69 = v65->f0x4_32;
                    if (v68 <= v69) {
                        if (v68 < v69) goto L_b42;
                        if (v65 != v66) {
                            v70 = v66->f0x0_64;
                            v66->f0x0_64 = v65->f0x0_64;
                            v65->f0x0_64 = v70;
                        }
                        v66 = (void *)v66 + 8;
                    }
                    v65 = (void *)v65 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v67 <= (uint64_t)a1) {
                    v71 = v67;
                } else {
                    do {
                        v72 = v30->f0x4_32;
                        v71 = (void *)v67 - 8;
                        v73 = *(uint32_u *)((void *)v67 - 4);
                        if (v73 <= v72) {
                            if (v73 < v72) {
                                v71 = v67;
                                goto L_b52;
                            }
                            v74 = (void *)v30 - 8;
                            if (v67 == v30) {
                                v30 = v74;
                            } else {
                                v75 = v74->f0x0_64;
                                v74->f0x0_64 = v71->f0x0_64;
                                v71->f0x0_64 = v75;
                                v30 = v74;
                            }
                        }
                        v67 = v71;
                    } while ((uint64_t)v67 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v65 == a2 && (void *)v71 == a1) break;
                if ((void *)v71 == a1) {
                    if (v66 != v65) {
                        v76 = v30->f0x0_64;
                        v30->f0x0_64 = v66->f0x0_64;
                        v66->f0x0_64 = v76;
                    }
                    v77 = v30->f0x0_64;
                    v30->f0x0_64 = v65->f0x0_64;
                    v65->f0x0_64 = v77;
                    v65 = (void *)v65 + 8;
                    v30 = (void *)v30 + 8;
                    v66 = (void *)v66 + 8;
                    v67 = v71;
                } else {
                    v67 = (void *)v71 - 8;
                    if ((void *)v65 == a2) {
                        v78 = (void *)v30 - 8;
                        v79 = v78->f0x0_64;
                        if (v71 != v30) {
                            v80 = v67->f0x0_64;
                            v67->f0x0_64 = v79;
                            v78->f0x0_64 = v80;
                            v79 = v80;
                        }
                        v66 = (void *)v66 - 8;
                        v78->f0x0_64 = v66->f0x0_64;
                        v66->f0x0_64 = v79;
                        v30 = v78;
                    } else {
                        v81 = v65->f0x0_64;
                        v65->f0x0_64 = v67->f0x0_64;
                        v67->f0x0_64 = v81;
                        v65 = (void *)v65 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v66)), 0)) {
                sub_142eef620(v66, a2, a3);
                v2 = v30;
                a2 = v30;
                v66 = a1;
            } else {
                sub_142eef620(a1, v30, a3);
                v2 = a2;
                a1 = v66;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v66;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v82 = a1;
    v83 = (void *)a1 + 8;
    for (;;) {
        v84 = v82->f0x8_64;
        if ((int32_t)a1->f0x4_32 >= (int32_t)(uint32_t)(v84 >> 32)) {
            if (*(int32_u *)((void *)v83 - 4) >= (int32_t)(uint32_t)(v84 >> 32)) {
                v85 = v83;
            } else {
                v86 = v83;
                for (;;) {
                    v85 = (void *)v86 - 8;
                    v86->f0x0_64 = v85->f0x0_64;
                    if (*(int32_u *)((void *)v86 - 12) < (int32_t)(uint32_t)(v84 >> 32)) {
                        v86 = v85;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v83, (void *)v82 + 16);
            v85 = a1;
        }
        v85->f0x0_64 = v84;
        if ((void *)&v83->f0x8_64 != a2) {
            v82 = v83;
            v83 = (void *)v83 + 8;
        } else {
            break;
        }
    }
    return;
}

void sub_142eefbb0(uint64_t a1, struct s_142eefbb0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v46, *v47, *v48, *v49;
    uint32_t v2, v11, v31;
    uint64_t v3, v5, v12, v13, v32, v33;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 * 144;
                    v13 = 0;
                    do {
                        v14 = v9 + v13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v14 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v14 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v14 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v14 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v14 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v14 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v14 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v14 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v14 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v14 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = v14 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = v14 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = v14 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = v14 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = v14 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v13 = v13 + 144;
                    } while (v12 != v13);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 12) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
            continue_b43:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v30 = (void *)a2->f0x8_64;
    v31 = a2->f0x0_32;
    if (v31 != 0) {
        v32 = (uint64_t)v31 * 656;
        v33 = 0;
        do {
            v34 = v30 + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v34 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v34 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v34 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v34 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v34 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v34 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v34 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v34 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v34 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v34 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v34 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v34 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v34 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v34 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v34 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 656;
        } while (v32 != v33);
        v30 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142eefe70(void)
{
    return *(ptr_u *)&g_146a75220;
}

struct s_145ecf510_0 *sub_142eefe80(void)
{
    struct s_145ecf510_0 *v1;

    v1 = (struct s_145ecf510_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ecf510(v1);
    }
    return v1;
}

void sub_142eefeb0(uint64_t a1, struct s_145ecf510_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ecf510(a2); return;
    }
    return;
}

uint128_t sub_142eefec0(uint128_t a1, struct s_142eefec0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_142eefee0(uint64_t a1, struct s_142eefee0_1 *a2)
{
    uint64_t v1, v2;

    sub_141975370((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_64 = 0;
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142eeff30(void)
{
    return *(ptr_u *)&g_146a74ec0;
}

struct s_145ecf4a0_0 *sub_142eeff40(void)
{
    struct s_145ecf4a0_0 *v1;

    v1 = (struct s_145ecf4a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ecf4a0(v1);
    }
    return v1;
}

void sub_142eeff70(uint64_t a1, struct s_145ecf4a0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ecf4a0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142eeff80(void)
{
    return *(ptr_u *)&g_146a74ce0;
}

struct s_142eeffe0_0 *sub_142eeff90(void)
{
    struct s_142eeffe0_0 *v1;

    v1 = (struct s_142eeffe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        sub_142eeffe0(v1);
    }
    return v1;
}

void sub_142eeffc0(uint64_t a1, struct s_142eeffe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142eeffe0(a2); return;
}

void sub_142eeffd0(uint64_t a1, struct s_142eee520_0 *a2)
{
    sub_142eee520(a2); return;
}

struct s_142eeffe0_0 *sub_142eeffe0(struct s_142eeffe0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_8 = 1;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_8 = 1;
    return a1;
}

struct class_14659e650 *sub_142ef0050(void)
{
    return *(ptr_u *)&g_146a744d0;
}

void *sub_142ef0060(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_142ef0100(v1);
    }
    return v1;
}

void sub_142ef0090(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ef0100(a2); return;
}

void sub_142ef00a0(uint64_t a1, struct s_142ef00a0_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void *sub_142ef0100(void *a1)
{
    *(v256_u *)(a1 + 17) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_142ef0120(void)
{
    return *(ptr_u *)&g_146a74338;
}

struct class_14659e650 *sub_142ef0130(void)
{
    return *(ptr_u *)&g_146a74290;
}

struct s_145ecf410_0 *sub_142ef0140(void)
{
    struct s_145ecf410_0 *v1;

    v1 = (struct s_145ecf410_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ecf410(v1);
    }
    return v1;
}

void sub_142ef0170(uint64_t a1, struct s_145ecf410_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ecf410(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142ef0180(void)
{
    return *(ptr_u *)&g_146a73ff0;
}

struct s_145ecf390_0 *sub_142ef0190(void)
{
    struct s_145ecf390_0 *v1;

    v1 = (struct s_145ecf390_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ecf390(v1);
    }
    return v1;
}

void sub_142ef01c0(uint64_t a1, struct s_145ecf390_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ecf390(a2); return;
    }
    return;
}

struct s_142ef0220_0 *sub_142ef01d0(void)
{
    struct s_142ef0220_0 *v1;

    v1 = (struct s_142ef0220_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        sub_142ef0220(v1);
    }
    return v1;
}

void sub_142ef0200(uint64_t a1, struct s_142ef0220_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ef0220(a2); return;
}

void sub_142ef0210(uint64_t a1, struct s_142eee900_0 *a2)
{
    sub_142eee900(a2); return;
}

struct s_142ef0220_0 *sub_142ef0220(struct s_142ef0220_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_8 = 1;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_8 = 1;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xb8_8 = 1;
    return a1;
}
