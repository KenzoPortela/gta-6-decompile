#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229d970.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/animation/animation_1422a2380.h"
#include "americas/src/sub_story/game/animation/animation_1422a2390.h"
#include "americas/src/sub_story/game/physics/physics_1422a23a0.h"
#include "americas/src/sub_story/game/physics/physics_1422a23c0.h"
#include "americas/src/sub_story/game/physics/physics_1422a23d0.h"
#include "americas/src/sub_story/game/physics/physics_1422a23e0.h"
#include "americas/src/sub_story/game/script/script_1422a23f0.h"
#include "americas/src/sub_story/game/script/script_1422a2400.h"
#include "americas/src/sub_story/game/script/script_1422a2410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141c86590_16 *sub_14229d970(struct class_14619bac0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v10, v12, v17, v21, v26, v32, v34, v39, v41, v46, v48, v51, v55, v60, v62, v63,
        v65, v68, v73, v75, v76, v78, v82, v87, v89, v91, v94, v99, v101, v102, v104;
    struct s_14229d970_33 *v2, *v4;
    struct s_14229d970_34 *v6;
    struct s_14229d970_36 *v7;
    uint16_t v8, v15, v24, v30, v37, v44, v58, v71, v85, v97;
    void *v9, *v11, *v16, *v18, *v25, *v27, *v31, *v33, *v38, *v40, *v45, *v47, *v59, *v61, *v72, *v74,
        *v86, *v88, *v98, *v100;
    struct s_14229d970_37 *v13;
    struct s_14229d970_39 *v14;
    struct s_141c86590_16 *v19;
    uint32_t v20, v54, v81;
    struct s_14229d970_40 *v22;
    struct s_14229d970_42 *v23;
    struct s_14229d970_43 *v28;
    struct s_14229d970_45 *v29;
    struct s_14229d970_46 *v35;
    struct s_14229d970_48 *v36;
    struct s_14229d970_49 *v42;
    struct s_14229d970_51 *v43;
    struct s_14229d970_52 *v49;
    struct s_14229d970_53 *v50, *v52;
    struct s_141c86590_16 *v53;
    struct s_14229d970_54 *v56;
    struct s_14229d970_56 *v57;
    struct s_14229d970_58 *v64, *v66;
    struct s_141c86590_16 *v67;
    struct s_14229d970_59 *v69;
    struct s_14229d970_61 *v70;
    struct s_14229d970_63 *v77, *v79;
    struct s_141c86590_16 *v80;
    struct s_14229d970_64 *v83;
    struct s_14229d970_66 *v84;
    struct s_14229d970_68 *v90, *v92;
    struct s_141c86590_16 *v93;
    struct s_14229d970_69 *v95;
    struct s_14229d970_71 *v96;
    struct s_14229d970_73 *v103, *v105;
    uint8_t local_121[33];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_121[1] = a4;
    *(uint64_u *)&local_121[9] = a3;
    *(ptr_u *)local_60 = local_121;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2380;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_121[25] = sub_141c86590(local_60, 0x22f55111, 0);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_14229d970_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422a2390;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = a1->f0x3c_32 - 1;
    v6 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v7 = (struct s_14229d970_36 *)sub_144f2e340(*(uint64_u *)(v6->f0x80_64 + 32), v6->f0x88_32);
    v8 = v7->f0xf08_16;
    v9 = (void *)v7->f0xf00_64;
    if (v8 != v7->f0xf0a_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v11 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + 32);
        if (v8 != 0) {
            memcpy(v11, v9, (uint32_t)v8 << 3);
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v7->f0xf0a_16 = v8 + 4;
        v7->f0xf00_64 = (uint64_t)v11;
        v10 = v7->f0xf08_16;
        v5 = a1->f0x3c_32 - 1;
    }
    v12 = *(uint64_u *)&local_121[1];
    v7->f0xf08_16 = v10 + 1;
    *(uint64_u *)(v11 + ((uint64_t)(uint16_t)v10 << 3)) = v12;
    v6->f0xf6_8 = 1;
    v13 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v14 = (struct s_14229d970_39 *)sub_144f2e340(*(uint64_u *)(v13->f0x80_64 + 32), v13->f0x88_32);
    v15 = v14->f0xf08_16;
    v16 = (void *)v14->f0xf00_64;
    if (v15 != v14->f0xf0a_16) {
        v17 = v15;
        v18 = v16;
    } else {
        v18 = (void *)sub_144d9c140(8, ((uint64_t)v15 << 3) + 32);
        if (v15 != 0) {
            memcpy(v18, v16, (uint32_t)v15 << 3);
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
        v14->f0xf0a_16 = v15 + 4;
        v14->f0xf00_64 = (uint64_t)v18;
        v17 = v14->f0xf08_16;
    }
    v14->f0xf08_16 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint16_t)v17 << 3)) = a2;
    v13->f0xf6_8 = 1;
    *(ptr_u *)local_80 = local_121;
    *(ptr_u *)&local_80[8] = (void *)sub_1422a23a0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xbdeb33b6, 0);
    v20 = a1->f0x3c_32;
    *(ptr_u *)&local_121[17] = v19;
    v21 = v20 - 1;
    v22 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    v23 = (struct s_14229d970_42 *)sub_144f2e340(*(uint64_u *)(v22->f0x80_64 + 32), v22->f0x88_32);
    v24 = v23->f0xf08_16;
    v25 = (void *)v23->f0xf00_64;
    if (v24 != v23->f0xf0a_16) {
        v26 = v24;
        v27 = v25;
    } else {
        v27 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + 32);
        if (v24 != 0) {
            memcpy(v27, v25, (uint32_t)v24 << 3);
        }
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
        v23->f0xf0a_16 = v24 + 4;
        v23->f0xf00_64 = (uint64_t)v27;
        v26 = v23->f0xf08_16;
        v21 = a1->f0x3c_32 - 1;
    }
    v23->f0xf08_16 = v26 + 1;
    *(ptr_u *)(v27 + ((uint64_t)(uint16_t)v26 << 3)) = a2;
    v22->f0xf6_8 = 1;
    v28 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    v29 = (struct s_14229d970_45 *)sub_144f2e340(*(uint64_u *)(v28->f0x80_64 + 32), v28->f0x88_32);
    v30 = v29->f0xf08_16;
    v31 = (void *)v29->f0xf00_64;
    if (v30 != v29->f0xf0a_16) {
        v32 = v30;
        v33 = v31;
    } else {
        v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 32);
        if (v30 != 0) {
            memcpy(v33, v31, (uint32_t)v30 << 3);
        }
        if (v31 != NULL) {
            sub_144d9c130(v31);
        }
        v29->f0xf0a_16 = v30 + 4;
        v29->f0xf00_64 = (uint64_t)v33;
        v32 = v29->f0xf08_16;
        v21 = a1->f0x3c_32 - 1;
    }
    v34 = *(uint64_u *)&local_121[9];
    v29->f0xf08_16 = v32 + 1;
    *(uint64_u *)(v33 + ((uint64_t)(uint16_t)v32 << 3)) = v34;
    v28->f0xf6_8 = 1;
    v35 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    v36 = (struct s_14229d970_48 *)sub_144f2e340(*(uint64_u *)(v35->f0x80_64 + 32), v35->f0x88_32);
    v37 = v36->f0xf08_16;
    v38 = (void *)v36->f0xf00_64;
    if (v37 != v36->f0xf0a_16) {
        v39 = v37;
        v40 = v38;
    } else {
        v40 = (void *)sub_144d9c140(8, ((uint64_t)v37 << 3) + 32);
        if (v37 != 0) {
            memcpy(v40, v38, (uint32_t)v37 << 3);
        }
        if (v38 != NULL) {
            sub_144d9c130(v38);
        }
        v36->f0xf0a_16 = v37 + 4;
        v36->f0xf00_64 = (uint64_t)v40;
        v39 = v36->f0xf08_16;
        v21 = a1->f0x3c_32 - 1;
    }
    v41 = *(uint64_u *)&local_121[1];
    v36->f0xf08_16 = v39 + 1;
    *(uint64_u *)(v40 + ((uint64_t)(uint16_t)v39 << 3)) = v41;
    v35->f0xf6_8 = 1;
    v42 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    v43 = (struct s_14229d970_51 *)sub_144f2e340(*(uint64_u *)(v42->f0x80_64 + 32), v42->f0x88_32);
    v44 = v43->f0xf08_16;
    v45 = (void *)v43->f0xf00_64;
    if (v44 != v43->f0xf0a_16) {
        v46 = v44;
        v47 = v45;
    } else {
        v47 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 3) + 32);
        if (v44 != 0) {
            memcpy(v47, v45, (uint32_t)v44 << 3);
        }
        if (v45 != NULL) {
            sub_144d9c130(v45);
        }
        v43->f0xf0a_16 = v44 + 4;
        v43->f0xf00_64 = (uint64_t)v47;
        v46 = v43->f0xf08_16;
        v21 = a1->f0x3c_32 - 1;
    }
    v48 = *(uint64_u *)&local_121[25];
    v43->f0xf08_16 = v46 + 1;
    *(uint64_u *)(v47 + ((uint64_t)(uint16_t)v46 << 3)) = v48;
    v42->f0xf6_8 = 1;
    v49 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    v49->f0xd8_32 = v49->f0xd8_32 | 0x400;
    v50 = (struct s_14229d970_53 *)v49->f0xe8_64;
    if (v50 != NULL) {
        v51 = v50->f0x60_64;
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)v50 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 104);
    }
    v52 = (struct s_14229d970_53 *)sub_144f97130(104);
    if (v52 != NULL) {
        v52->f0x50_64 = (uint64_t)sub_1422a23c0;
        v52->f0x58_64 = (uint64_t)sub_140004380;
        v52->f0x60_64 = (uint64_t)sub_140004380;
    }
    v49->f0xe8_64 = (uint64_t)v52;
    *(ptr_u *)local_a0 = local_121;
    *(ptr_u *)&local_a0[8] = (void *)sub_1422a23d0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v53 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_a0, (void *)a1 + 1696, 0x5eb7fafe);
    v54 = a1->f0x3c_32;
    *(ptr_u *)&local_121[1] = v53;
    v55 = v54 - 1;
    v56 = *(ptr_u *)(a1->f0x40_64 + (v55 << 3));
    v57 = (struct s_14229d970_56 *)sub_144f2e340(*(uint64_u *)(v56->f0x80_64 + 32), v56->f0x88_32);
    v58 = v57->f0xf08_16;
    v59 = (void *)v57->f0xf00_64;
    if (v58 != v57->f0xf0a_16) {
        v60 = v58;
        v61 = v59;
    } else {
        v61 = (void *)sub_144d9c140(8, ((uint64_t)v58 << 3) + 32);
        if (v58 != 0) {
            memcpy(v61, v59, (uint32_t)v58 << 3);
        }
        if (v59 != NULL) {
            sub_144d9c130(v59);
        }
        v57->f0xf0a_16 = v58 + 4;
        v57->f0xf00_64 = (uint64_t)v61;
        v60 = v57->f0xf08_16;
        v55 = a1->f0x3c_32 - 1;
    }
    v62 = *(uint64_u *)&local_121[17];
    v57->f0xf08_16 = v60 + 1;
    *(uint64_u *)(v61 + ((uint64_t)(uint16_t)v60 << 3)) = v62;
    v56->f0xf6_8 = 1;
    v63 = *(uint64_u *)(a1->f0x40_64 + (v55 << 3)) + 232;
    v64 = *(ptr_u *)v63;
    if (v64 != NULL) {
        v65 = v64->f0x60_64;
        if (v65 != 0) {
            ((fn_t)v65)(((uint64_t)v64 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 104);
    }
    v66 = (struct s_14229d970_58 *)sub_144f97130(104);
    if (v66 != NULL) {
        v66->f0x50_64 = (uint64_t)sub_1422a23e0;
        v66->f0x58_64 = (uint64_t)sub_140004380;
        v66->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v63 = v66;
    *(ptr_u *)local_c0 = local_121;
    *(ptr_u *)&local_c0[8] = (void *)sub_1422a23f0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v67 = (struct s_141c86590_16 *)sub_1421c3a50(2, local_c0, (void *)a1 + 1888, 0xd7dd819);
    v68 = a1->f0x3c_32 - 1;
    v69 = *(ptr_u *)(a1->f0x40_64 + (v68 << 3));
    v70 = (struct s_14229d970_61 *)sub_144f2e340(*(uint64_u *)(v69->f0x80_64 + 32), v69->f0x88_32);
    v71 = v70->f0xf08_16;
    v72 = (void *)v70->f0xf00_64;
    if (v71 != v70->f0xf0a_16) {
        v73 = v71;
        v74 = v72;
    } else {
        v74 = (void *)sub_144d9c140(8, ((uint64_t)v71 << 3) + 32);
        if (v71 != 0) {
            memcpy(v74, v72, (uint32_t)v71 << 3);
        }
        if (v72 != NULL) {
            sub_144d9c130(v72);
        }
        v70->f0xf0a_16 = v71 + 4;
        v70->f0xf00_64 = (uint64_t)v74;
        v73 = v70->f0xf08_16;
        v68 = a1->f0x3c_32 - 1;
    }
    v75 = *(uint64_u *)&local_121[1];
    v70->f0xf08_16 = v73 + 1;
    *(uint64_u *)(v74 + ((uint64_t)(uint16_t)v73 << 3)) = v75;
    v69->f0xf6_8 = 1;
    v76 = *(uint64_u *)(a1->f0x40_64 + (v68 << 3)) + 232;
    v77 = *(ptr_u *)v76;
    if (v77 != NULL) {
        v78 = v77->f0x60_64;
        if (v78 != 0) {
            ((fn_t)v78)(((uint64_t)v77 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 104);
    }
    v79 = (struct s_14229d970_63 *)sub_144f97130(104);
    if (v79 != NULL) {
        v79->f0x50_64 = (uint64_t)sub_1422a23e0;
        v79->f0x58_64 = (uint64_t)sub_140004380;
        v79->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v76 = v79;
    *(ptr_u *)local_e0 = local_121;
    *(ptr_u *)&local_e0[8] = (void *)sub_1422a2400;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v80 = (struct s_141c86590_16 *)sub_1421c3a50(14, local_e0, (void *)a1 + 2080, 0x240baef0);
    v81 = a1->f0x3c_32;
    *(ptr_u *)&local_121[1] = v80;
    v82 = v81 - 1;
    v83 = *(ptr_u *)(a1->f0x40_64 + (v82 << 3));
    v84 = (struct s_14229d970_66 *)sub_144f2e340(*(uint64_u *)(v83->f0x80_64 + 32), v83->f0x88_32);
    v85 = v84->f0xf08_16;
    v86 = (void *)v84->f0xf00_64;
    if (v85 != v84->f0xf0a_16) {
        v87 = v85;
        v88 = v86;
    } else {
        v88 = (void *)sub_144d9c140(8, ((uint64_t)v85 << 3) + 32);
        if (v85 != 0) {
            memcpy(v88, v86, (uint32_t)v85 << 3);
        }
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
        v84->f0xf0a_16 = v85 + 4;
        v84->f0xf00_64 = (uint64_t)v88;
        v87 = v84->f0xf08_16;
        v82 = a1->f0x3c_32 - 1;
    }
    v84->f0xf08_16 = v87 + 1;
    *(ptr_u *)(v88 + ((uint64_t)(uint16_t)v87 << 3)) = v67;
    v83->f0xf6_8 = 1;
    v89 = *(uint64_u *)(a1->f0x40_64 + (v82 << 3)) + 232;
    v90 = *(ptr_u *)v89;
    if (v90 != NULL) {
        v91 = v90->f0x60_64;
        if (v91 != 0) {
            ((fn_t)v91)(((uint64_t)v90 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 104);
    }
    v92 = (struct s_14229d970_68 *)sub_144f97130(104);
    if (v92 != NULL) {
        v92->f0x50_64 = (uint64_t)sub_1422a23e0;
        v92->f0x58_64 = (uint64_t)sub_140004380;
        v92->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v89 = v92;
    *(ptr_u *)local_100 = local_121;
    *(ptr_u *)&local_100[8] = (void *)sub_1422a2410;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v93 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x66d38d65, 0);
    v94 = a1->f0x3c_32 - 1;
    v95 = *(ptr_u *)(a1->f0x40_64 + (v94 << 3));
    v96 = (struct s_14229d970_71 *)sub_144f2e340(*(uint64_u *)(v95->f0x80_64 + 32), v95->f0x88_32);
    v97 = v96->f0xf08_16;
    v98 = (void *)v96->f0xf00_64;
    if (v97 != v96->f0xf0a_16) {
        v99 = v97;
        v100 = v98;
    } else {
        v100 = (void *)sub_144d9c140(8, ((uint64_t)v97 << 3) + 32);
        if (v97 != 0) {
            memcpy(v100, v98, (uint32_t)v97 << 3);
        }
        if (v98 != NULL) {
            sub_144d9c130(v98);
        }
        v96->f0xf0a_16 = v97 + 4;
        v96->f0xf00_64 = (uint64_t)v100;
        v99 = v96->f0xf08_16;
        v94 = a1->f0x3c_32 - 1;
    }
    v101 = *(uint64_u *)&local_121[1];
    v96->f0xf08_16 = v99 + 1;
    *(uint64_u *)(v100 + ((uint64_t)(uint16_t)v99 << 3)) = v101;
    v95->f0xf6_8 = 1;
    v102 = *(uint64_u *)(a1->f0x40_64 + (v94 << 3)) + 232;
    v103 = *(ptr_u *)v102;
    if (v103 != NULL) {
        v104 = v103->f0x60_64;
        if (v104 != 0) {
            ((fn_t)v104)(((uint64_t)v103 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 104);
    }
    v105 = (struct s_14229d970_73 *)sub_144f97130(104);
    if (v105 != NULL) {
        v105->f0x50_64 = (uint64_t)sub_1422a23e0;
        v105->f0x58_64 = (uint64_t)sub_140004380;
        v105->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v102 = v105;
    return v93;
}
