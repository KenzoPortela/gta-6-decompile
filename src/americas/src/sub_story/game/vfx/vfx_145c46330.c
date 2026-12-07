#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46330.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/scene/scene_141e3f240.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c46330(void)
{
    uint64_t v1, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v62, v66, v70, v74,
        v78, v82, v86, v90, v94, v98, v102, v106, v110, v114, v118, v122;
    uint16_t v2, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73,
        v77, v81, v85, v89, v93, v97, v101, v105, v109, v113, v117, v121, v125;
    void *v3, *v4, *v7, *v8, *v11, *v12, *v15, *v16, *v19, *v20, *v23, *v24, *v27, *v28, *v31, *v32, *v35,
        *v36, *v39, *v40, *v43, *v44, *v47, *v48, *v51, *v52, *v55, *v56, *v59, *v60, *v63, *v64, *v67,
        *v68, *v71, *v72, *v75, *v76, *v79, *v80, *v83, *v84, *v87, *v88, *v91, *v92, *v95, *v96, *v99,
        *v100, *v103, *v104, *v107, *v108, *v111, *v112, *v115, *v116, *v119, *v120, *v123, *v124;
    struct s_141d4f830_0 *v126;

    v1 = *(uint64_u *)&g_1478aba60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1478aba60 = 0;
    *(uint32_u *)&g_1478aba68 = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    sub_141e3f240(&g_1478aba60, 16, 0);
    v2 = *(uint16_u *)&g_1478aba68;
    v3 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v2 + 1;
    v4 = v3 + ((uint64_t)v2 << 3);
    *(uint32_u *)v4 = 0xebb951c3;
    *(uint8_t *)(v4 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v5 = *(uint16_u *)&g_1478aba68;
    if (v5 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v5 + 16, v5);
        v6 = *(uint16_u *)&g_1478aba68;
    } else {
        v6 = v5;
    }
    v7 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v6 + 1;
    v8 = v7 + ((uint64_t)(uint16_t)v6 << 3);
    *(uint32_u *)v8 = 0x9d26590d;
    *(uint8_t *)(v8 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v9 = *(uint16_u *)&g_1478aba68;
    if (v9 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v9 + 16, v9);
        v10 = *(uint16_u *)&g_1478aba68;
    } else {
        v10 = v9;
    }
    v11 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v10 + 1;
    v12 = v11 + ((uint64_t)(uint16_t)v10 << 3);
    *(uint32_u *)v12 = 0x765d2dbe;
    *(uint8_t *)(v12 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v13 = *(uint16_u *)&g_1478aba68;
    if (v13 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v13 + 16, v13);
        v14 = *(uint16_u *)&g_1478aba68;
    } else {
        v14 = v13;
    }
    v15 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v14 + 1;
    v16 = v15 + ((uint64_t)(uint16_t)v14 << 3);
    *(uint32_u *)v16 = 0xe251a9c6;
    *(uint8_t *)(v16 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v17 = *(uint16_u *)&g_1478aba68;
    if (v17 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v17 + 16, v17);
        v18 = *(uint16_u *)&g_1478aba68;
    } else {
        v18 = v17;
    }
    v19 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v18 + 1;
    v20 = v19 + ((uint64_t)(uint16_t)v18 << 3);
    *(uint32_u *)v20 = 0xfd375f91;
    *(uint8_t *)(v20 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v21 = *(uint16_u *)&g_1478aba68;
    if (v21 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v21 + 16, v21);
        v22 = *(uint16_u *)&g_1478aba68;
    } else {
        v22 = v21;
    }
    v23 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v22 + 1;
    v24 = v23 + ((uint64_t)(uint16_t)v22 << 3);
    *(uint32_u *)v24 = 0xfefd631d;
    *(uint8_t *)(v24 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v25 = *(uint16_u *)&g_1478aba68;
    if (v25 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v25 + 16, v25);
        v26 = *(uint16_u *)&g_1478aba68;
    } else {
        v26 = v25;
    }
    v27 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v26 + 1;
    v28 = v27 + ((uint64_t)(uint16_t)v26 << 3);
    *(uint32_u *)v28 = 0x9c0b9d3b;
    *(uint8_t *)(v28 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v29 = *(uint16_u *)&g_1478aba68;
    if (v29 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v29 + 16, v29);
        v30 = *(uint16_u *)&g_1478aba68;
    } else {
        v30 = v29;
    }
    v31 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v30 + 1;
    v32 = v31 + ((uint64_t)(uint16_t)v30 << 3);
    *(uint32_u *)v32 = 0x9dc7a0b3;
    *(uint8_t *)(v32 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v33 = *(uint16_u *)&g_1478aba68;
    if (v33 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v33 + 16, v33);
        v34 = *(uint16_u *)&g_1478aba68;
    } else {
        v34 = v33;
    }
    v35 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v34 + 1;
    v36 = v35 + ((uint64_t)(uint16_t)v34 << 3);
    *(uint32_u *)v36 = 0xb8a05664;
    *(uint8_t *)(v36 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v37 = *(uint16_u *)&g_1478aba68;
    if (v37 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v37 + 16, v37);
        v38 = *(uint16_u *)&g_1478aba68;
    } else {
        v38 = v37;
    }
    v39 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v38 + 1;
    v40 = v39 + ((uint64_t)(uint16_t)v38 << 3);
    *(uint32_u *)v40 = 0xca6379ea;
    *(uint8_t *)(v40 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v41 = *(uint16_u *)&g_1478aba68;
    if (v41 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v41 + 16, v41);
        v42 = *(uint16_u *)&g_1478aba68;
    } else {
        v42 = v41;
    }
    v43 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v42 + 1;
    v44 = v43 + ((uint64_t)(uint16_t)v42 << 3);
    *(uint32_u *)v44 = 0x880274e1;
    *(uint8_t *)(v44 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v45 = *(uint16_u *)&g_1478aba68;
    if (v45 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v45 + 16, v45);
        v46 = *(uint16_u *)&g_1478aba68;
    } else {
        v46 = v45;
    }
    v47 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v46 + 1;
    v48 = v47 + ((uint64_t)(uint16_t)v46 << 3);
    *(uint32_u *)v48 = 0x563e915a;
    *(uint8_t *)(v48 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v49 = *(uint16_u *)&g_1478aba68;
    if (v49 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v49 + 16, v49);
        v50 = *(uint16_u *)&g_1478aba68;
    } else {
        v50 = v49;
    }
    v51 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v50 + 1;
    v52 = v51 + ((uint64_t)(uint16_t)v50 << 3);
    *(uint32_u *)v52 = 0x6d89bedc;
    *(uint8_t *)(v52 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v53 = *(uint16_u *)&g_1478aba68;
    if (v53 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v53 + 16, v53);
        v54 = *(uint16_u *)&g_1478aba68;
    } else {
        v54 = v53;
    }
    v55 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v54 + 1;
    v56 = v55 + ((uint64_t)(uint16_t)v54 << 3);
    *(uint32_u *)v56 = 0x3db5f65a;
    *(uint8_t *)(v56 + 4) = 0;
    *(uint8_t *)&g_1478aba58 = 0;
    v57 = *(uint16_u *)&g_1478aba68;
    if (v57 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v57 + 16, v57);
        v58 = *(uint16_u *)&g_1478aba68;
    } else {
        v58 = v57;
    }
    v59 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v58 + 1;
    v60 = v59 + ((uint64_t)(uint16_t)v58 << 3);
    *(uint32_u *)v60 = 0x41e5e6b6;
    *(uint8_t *)(v60 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v61 = *(uint16_u *)&g_1478aba68;
    if (v61 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v61 + 16, v61);
        v62 = *(uint16_u *)&g_1478aba68;
    } else {
        v62 = v61;
    }
    v63 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v62 + 1;
    v64 = v63 + ((uint64_t)(uint16_t)v62 << 3);
    *(uint32_u *)v64 = 0x44a72b72;
    *(uint8_t *)(v64 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v65 = *(uint16_u *)&g_1478aba68;
    if (v65 != *(uint16_u *)&g_1478aba6a) {
        v66 = v65;
    } else {
        sub_141e3f240(&g_1478aba60, (uint64_t)v65 + 16, v65);
        v66 = *(uint16_u *)&g_1478aba68;
    }
    v67 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v66 + 1;
    v68 = v67 + ((uint64_t)(uint16_t)v66 << 3);
    *(uint32_u *)v68 = 0x89db5aec;
    *(uint8_t *)(v68 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v69 = *(uint16_u *)&g_1478aba68;
    if (v69 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v69 + 16, v69);
        v70 = *(uint16_u *)&g_1478aba68;
    } else {
        v70 = v69;
    }
    v71 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v70 + 1;
    v72 = v71 + ((uint64_t)(uint16_t)v70 << 3);
    *(uint32_u *)v72 = 0x1116fccb;
    *(uint8_t *)(v72 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v73 = *(uint16_u *)&g_1478aba68;
    if (v73 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v73 + 16, v73);
        v74 = *(uint16_u *)&g_1478aba68;
    } else {
        v74 = v73;
    }
    v75 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v74 + 1;
    v76 = v75 + ((uint64_t)(uint16_t)v74 << 3);
    *(uint32_u *)v76 = 0xfad4d047;
    *(uint8_t *)(v76 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v77 = *(uint16_u *)&g_1478aba68;
    if (v77 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v77 + 16, v77);
        v78 = *(uint16_u *)&g_1478aba68;
    } else {
        v78 = v77;
    }
    v79 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v78 + 1;
    v80 = v79 + ((uint64_t)(uint16_t)v78 << 3);
    *(uint32_u *)v80 = 0x548503aa;
    *(uint8_t *)(v80 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v81 = *(uint16_u *)&g_1478aba68;
    if (v81 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v81 + 16, v81);
        v82 = *(uint16_u *)&g_1478aba68;
    } else {
        v82 = v81;
    }
    v83 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v82 + 1;
    v84 = v83 + ((uint64_t)(uint16_t)v82 << 3);
    *(uint32_u *)v84 = 0x85cfe63f;
    *(uint8_t *)(v84 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v85 = *(uint16_u *)&g_1478aba68;
    if (v85 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v85 + 16, v85);
        v86 = *(uint16_u *)&g_1478aba68;
    } else {
        v86 = v85;
    }
    v87 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v86 + 1;
    v88 = v87 + ((uint64_t)(uint16_t)v86 << 3);
    *(uint32_u *)v88 = 0x1d58649e;
    *(uint8_t *)(v88 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v89 = *(uint16_u *)&g_1478aba68;
    if (v89 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v89 + 16, v89);
        v90 = *(uint16_u *)&g_1478aba68;
    } else {
        v90 = v89;
    }
    v91 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v90 + 1;
    v92 = v91 + ((uint64_t)(uint16_t)v90 << 3);
    *(uint32_u *)v92 = 0x687cb981;
    *(uint8_t *)(v92 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v93 = *(uint16_u *)&g_1478aba68;
    if (v93 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v93 + 16, v93);
        v94 = *(uint16_u *)&g_1478aba68;
    } else {
        v94 = v93;
    }
    v95 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v94 + 1;
    v96 = v95 + ((uint64_t)(uint16_t)v94 << 3);
    *(uint32_u *)v96 = 0x5ced8cf1;
    *(uint8_t *)(v96 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v97 = *(uint16_u *)&g_1478aba68;
    if (v97 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v97 + 16, v97);
        v98 = *(uint16_u *)&g_1478aba68;
    } else {
        v98 = v97;
    }
    v99 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v98 + 1;
    v100 = v99 + ((uint64_t)(uint16_t)v98 << 3);
    *(uint32_u *)v100 = 0xe2c176d8;
    *(uint8_t *)(v100 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v101 = *(uint16_u *)&g_1478aba68;
    if (v101 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v101 + 16, v101);
        v102 = *(uint16_u *)&g_1478aba68;
    } else {
        v102 = v101;
    }
    v103 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v102 + 1;
    v104 = v103 + ((uint64_t)(uint16_t)v102 << 3);
    *(uint32_u *)v104 = 0x5f255430;
    *(uint8_t *)(v104 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v105 = *(uint16_u *)&g_1478aba68;
    if (v105 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v105 + 16, v105);
        v106 = *(uint16_u *)&g_1478aba68;
    } else {
        v106 = v105;
    }
    v107 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v106 + 1;
    v108 = v107 + ((uint64_t)(uint16_t)v106 << 3);
    *(uint32_u *)v108 = 0x2750d0b2;
    *(uint8_t *)(v108 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v109 = *(uint16_u *)&g_1478aba68;
    if (v109 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v109 + 16, v109);
        v110 = *(uint16_u *)&g_1478aba68;
    } else {
        v110 = v109;
    }
    v111 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v110 + 1;
    v112 = v111 + ((uint64_t)(uint16_t)v110 << 3);
    *(uint32_u *)v112 = 0x13cbed55;
    *(uint8_t *)(v112 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v113 = *(uint16_u *)&g_1478aba68;
    if (v113 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v113 + 16, v113);
        v114 = *(uint16_u *)&g_1478aba68;
    } else {
        v114 = v113;
    }
    v115 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v114 + 1;
    v116 = v115 + ((uint64_t)(uint16_t)v114 << 3);
    *(uint32_u *)v116 = 0xd7dcbfc1;
    *(uint8_t *)(v116 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v117 = *(uint16_u *)&g_1478aba68;
    if (v117 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v117 + 16, v117);
        v118 = *(uint16_u *)&g_1478aba68;
    } else {
        v118 = v117;
    }
    v119 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v118 + 1;
    v120 = v119 + ((uint64_t)(uint16_t)v118 << 3);
    *(uint32_u *)v120 = 0xa1205245;
    *(uint8_t *)(v120 + 4) = 1;
    *(uint8_t *)&g_1478aba58 = 0;
    v121 = *(uint16_u *)&g_1478aba68;
    if (v121 == *(uint16_u *)&g_1478aba6a) {
        sub_141e3f240(&g_1478aba60, (uint64_t)v121 + 16, v121);
        v122 = *(uint16_u *)&g_1478aba68;
    } else {
        v122 = v121;
    }
    v123 = *(ptr_u *)&g_1478aba60;
    *(uint16_u *)&g_1478aba68 = v122 + 1;
    v124 = v123 + ((uint64_t)(uint16_t)v122 << 3);
    *(uint32_u *)v124 = 0xa714bf1a;
    *(uint8_t *)(v124 + 4) = 1;
    if (*(uint8_t *)&g_1478aba58 == 0) {
        v125 = *(uint16_u *)&g_1478aba68;
        if (v125 != 0) {
            v126 = *(ptr_u *)&g_1478aba60;
            sub_141d4f830(v126, (void *)v126 + ((uint64_t)v125 << 3), v125);
        }
        *(uint8_t *)&g_1478aba58 = 1;
    }
    return;
}
