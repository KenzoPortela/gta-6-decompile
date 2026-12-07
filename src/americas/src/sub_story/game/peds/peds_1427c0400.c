#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a40.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5d9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d75460.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/peds/peds_141e3b3b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab480.h"
#include "americas/src/sub_story/game/peds/peds_141fab500.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/peds/peds_145177640.h"
#include "americas/src/sub_story/game/peds/peds_1455b21b0.h"
#include "americas/src/sub_story/game/peds/peds_1455b21c0.h"
#include "americas/src/sub_story/game/peds/peds_1455b21e0.h"
#include "americas/src/sub_story/game/peds/peds_1455b2210.h"
#include "americas/src/sub_story/game/peds/peds_1455b2220.h"
#include "americas/src/sub_story/game/peds/peds_1455b22e0.h"
#include "americas/src/sub_story/game/peds/peds_1455cc260.h"

void sub_1427c0400(void)
{
    struct s_1427c0400_32 *v1;
    uint16_t v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_0 *v4;
    uint32_t v5, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73, v77, v81, v85, v89,
        v93, v97, v101, v105, v109, v113, v117, v121, v125, v129, v133, v137, v141, v145, v149;
    void *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v27, *v30, *v35, *v38, *v43, *v46, *v51, *v54, *v59, *v62, *v67, *v70, *v75, *v78, *v83,
        *v86, *v91, *v94, *v99, *v102, *v107, *v110, *v115, *v118, *v122, *v126, *v130, *v135, *v138,
        *v142, *v146, *v150;
    uint64_t v7, v8, v26, v28, v31, v32, v34, v36, v39, v40, v42, v44, v47, v48, v50, v52, v55, v56, v58,
        v60, v63, v64, v66, v68, v71, v72, v74, v76, v79, v80, v82, v84, v87, v88, v90, v92, v95, v96,
        v98, v100, v103, v104, v106, v108, v111, v112, v114, v116, v119, v120, v123, v124, v127, v128,
        v131, v132, v134, v136, v139, v140, v143, v144, v147, v148, v151, v152;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_1427c0400_32 *)sub_141adcc20("ped_skinning_cs", 0);
    *(ptr_u *)&g_1478a9a00 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_1478a9a08 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9d6bb3b4);
    *(uint8_t *)&g_1478a9a09 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x2fb45bdf);
    *(uint8_t *)&g_1478a9a0a = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x6f45777c);
    *(uint16_u *)&g_1478a9a20 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x8e51b80f, 3, 124);
    sub_1415ddf70(&g_1478a9a28, 0x2688a559, 1, 2);
    sub_1415ddf70(&g_1478a9a30, 0x372e00c, 2, 1);
    sub_1415ddf70(&g_1478a9a38, 0x5cd285e0, 1, 2);
    sub_1415ddf70(&g_1478a9a40, 0x3df45a62, 2, 1);
    sub_1415ddf70(&g_1478a9a48, 0xa21784a7, 1, 2);
    *(uint32_u *)&g_148562630 = 0x3450b596;
    *(uint64_u *)&g_148562648 = 0x3400000003;
    *(uint16_u *)&g_148562634 = (uint16_t)sub_1408e8930(0xf5a5281c, 1);
    *(uint16_u *)&g_148562636 = (uint16_t)sub_1408e8930(0x3450b596, 0);
    v3 = (struct s_1406eb740_0 *)sub_141d47da0(0x340003, 0x640000, 4, 42, 136, 39, 0);
    *(ptr_u *)&g_148562638 = v3;
    *(uint64_u *)local_40 = 0xffffffff00000000;
    *(uint32_u *)&local_40[8] = 0;
    *(uint64_u *)&g_148562640 = sub_1406eb740(v3, local_40, 0);
    *(uint32_u *)&g_148562654 = 0;
    *(uint32_u *)&g_148562650 = 0x1900000;
    *(uint32_u *)&g_148562658 = 0x580d0575;
    *(uint64_u *)&g_148562670 = 0x3600000003;
    *(uint16_u *)&g_14856265c = (uint16_t)sub_1408e8930(0xa3a23411, 1);
    *(uint16_u *)&g_14856265e = (uint16_t)sub_1408e8930(0x580d0575, 0);
    v4 = (struct s_1406eb740_0 *)sub_141d47da0(0x360003, 0xc80000, 4, 42, 136, 39, 0);
    *(uint64_u *)local_40 = 0xffffffff00000000;
    *(ptr_u *)&g_148562660 = v4;
    *(uint32_u *)&local_40[8] = 0;
    *(uint64_u *)&g_148562668 = sub_1406eb740(v4, local_40, 0);
    *(uint32_u *)&g_14856267c = 0;
    *(uint8_t *)&g_1478a9b88 = 0;
    *(uint32_u *)&g_148562678 = 0x3200000;
    *(uint64_u *)&g_1478a9a50 = 0;
    *(uint64_u *)&g_1478a9a58 = 0;
    *(uint64_u *)&g_1478a9a60 = 0;
    *(uint64_u *)&g_1478a9a68 = 0;
    *(uint64_u *)&g_1478a9a70 = 0;
    *(uint64_u *)&g_1478a9a78 = 0;
    *(uint64_u *)&g_1478a9a80 = 0;
    *(uint64_u *)&g_1478a9a88 = 0;
    *(uint64_u *)&g_1478a9a90 = 0;
    *(uint64_u *)&g_1478a9a98 = 0;
    *(uint64_u *)&g_1478a9aa0 = 0;
    *(uint64_u *)&g_1478a9aa8 = 0;
    *(uint64_u *)&g_1478a9ab0 = 0;
    *(uint8_t *)&g_1478a9b89 = 0;
    *(uint64_u *)&g_1478a9ab8 = 0;
    *(uint64_u *)&g_1478a9ac0 = 0;
    *(uint64_u *)&g_1478a9ac8 = 0;
    *(uint64_u *)&g_1478a9ad0 = 0;
    *(uint64_u *)&g_1478a9ad8 = 0;
    *(uint64_u *)&g_1478a9ae0 = 0;
    *(uint64_u *)&g_1478a9ae8 = 0;
    *(uint64_u *)&g_1478a9af0 = 0;
    *(uint64_u *)&g_1478a9af8 = 0;
    *(uint64_u *)&g_1478a9b00 = 0;
    *(uint64_u *)&g_1478a9b08 = 0;
    *(uint64_u *)&g_1478a9b10 = 0;
    *(uint64_u *)&g_1478a9b18 = 0;
    *(uint8_t *)&g_1478a9b8a = 0;
    *(uint64_u *)&g_1478a9b20 = 0;
    *(uint64_u *)&g_1478a9b28 = 0;
    *(uint64_u *)&g_1478a9b30 = 0;
    *(uint64_u *)&g_1478a9b38 = 0;
    *(uint64_u *)&g_1478a9b40 = 0;
    *(uint64_u *)&g_1478a9b48 = 0;
    *(uint64_u *)&g_1478a9b50 = 0;
    *(uint64_u *)&g_1478a9b58 = 0;
    *(uint64_u *)&g_1478a9b60 = 0;
    *(uint64_u *)&g_1478a9b68 = 0;
    *(uint64_u *)&g_1478a9b70 = 0;
    *(uint64_u *)&g_1478a9b78 = 0;
    *(uint64_u *)&g_1478a9b80 = 0;
    *(uint32_u *)&g_1478a9b9c = 0;
    *(uint32_u *)&g_1478a9b98 = *(uint32_u *)&g_148562650 + 0x3200000;
    v5 = *(uint32_u *)&g_1478a9a10;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1478a9a18;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 144;
        } while (v7 != v8);
    }
    *(uint32_u *)&g_1478a9a14 = 0;
    local_44 = 0;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v25 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v26 = v25 >> 4;
        v27 = *(ptr_u *)local_40;
        v28 = v25 & 0xf;
    } else {
        v27 = *(ptr_u *)local_40;
        v28 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint32_u *)(v27 + v26 * 144 + (v28 << 3) + 16) = 0;
    }
    *(uint8_t *)(v27 + v26 * 144 + (v28 << 3) + 20) = 0;
    local_48 = 0;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v29 = *(uint32_u *)&local_40[12];
    v31 = v29 & 0xf;
    v30 = *(ptr_u *)local_40;
    v32 = v29 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v30 + v32 * 144 + (v31 << 3) + 16) = 0;
    }
    *(uint8_t *)(v30 + v32 * 144 + (v31 << 3) + 20) = 0;
    local_44 = 4;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v33 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v34 = v33 >> 4;
        v35 = *(ptr_u *)local_40;
        v36 = v33 & 0xf;
    } else {
        v35 = *(ptr_u *)local_40;
        v36 = v33 & 0xf;
        v34 = v33 >> 4;
        *(uint32_u *)(v35 + v34 * 144 + (v36 << 3) + 16) = 4;
    }
    *(uint8_t *)(v35 + v34 * 144 + (v36 << 3) + 20) = 1;
    local_48 = 4;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v37 = *(uint32_u *)&local_40[12];
    v39 = v37 & 0xf;
    v38 = *(ptr_u *)local_40;
    v40 = v37 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v38 + v40 * 144 + (v39 << 3) + 16) = 4;
    }
    *(uint8_t *)(v38 + v40 * 144 + (v39 << 3) + 20) = 1;
    local_44 = 32;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v41 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v42 = v41 >> 4;
        v43 = *(ptr_u *)local_40;
        v44 = v41 & 0xf;
    } else {
        v43 = *(ptr_u *)local_40;
        v44 = v41 & 0xf;
        v42 = v41 >> 4;
        *(uint32_u *)(v43 + v42 * 144 + (v44 << 3) + 16) = 32;
    }
    *(uint8_t *)(v43 + v42 * 144 + (v44 << 3) + 20) = 2;
    local_48 = 32;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v45 = *(uint32_u *)&local_40[12];
    v47 = v45 & 0xf;
    v46 = *(ptr_u *)local_40;
    v48 = v45 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v46 + v48 * 144 + (v47 << 3) + 16) = 32;
    }
    *(uint8_t *)(v46 + v48 * 144 + (v47 << 3) + 20) = 2;
    local_44 = 17;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v49 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v50 = v49 >> 4;
        v51 = *(ptr_u *)local_40;
        v52 = v49 & 0xf;
    } else {
        v51 = *(ptr_u *)local_40;
        v52 = v49 & 0xf;
        v50 = v49 >> 4;
        *(uint32_u *)(v51 + v50 * 144 + (v52 << 3) + 16) = 17;
    }
    *(uint8_t *)(v51 + v50 * 144 + (v52 << 3) + 20) = 3;
    local_48 = 17;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v53 = *(uint32_u *)&local_40[12];
    v55 = v53 & 0xf;
    v54 = *(ptr_u *)local_40;
    v56 = v53 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v54 + v56 * 144 + (v55 << 3) + 16) = 17;
    }
    *(uint8_t *)(v54 + v56 * 144 + (v55 << 3) + 20) = 3;
    local_44 = 21;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v57 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v58 = v57 >> 4;
        v59 = *(ptr_u *)local_40;
        v60 = v57 & 0xf;
    } else {
        v59 = *(ptr_u *)local_40;
        v60 = v57 & 0xf;
        v58 = v57 >> 4;
        *(uint32_u *)(v59 + v58 * 144 + (v60 << 3) + 16) = 21;
    }
    *(uint8_t *)(v59 + v58 * 144 + (v60 << 3) + 20) = 4;
    local_48 = 21;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v61 = *(uint32_u *)&local_40[12];
    v63 = v61 & 0xf;
    v62 = *(ptr_u *)local_40;
    v64 = v61 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v62 + v64 * 144 + (v63 << 3) + 16) = 21;
    }
    *(uint8_t *)(v62 + v64 * 144 + (v63 << 3) + 20) = 4;
    local_44 = 19;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v65 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v66 = v65 >> 4;
        v67 = *(ptr_u *)local_40;
        v68 = v65 & 0xf;
    } else {
        v67 = *(ptr_u *)local_40;
        v68 = v65 & 0xf;
        v66 = v65 >> 4;
        *(uint32_u *)(v67 + v66 * 144 + (v68 << 3) + 16) = 19;
    }
    *(uint8_t *)(v67 + v66 * 144 + (v68 << 3) + 20) = 5;
    local_48 = 19;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v69 = *(uint32_u *)&local_40[12];
    v71 = v69 & 0xf;
    v70 = *(ptr_u *)local_40;
    v72 = v69 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v70 + v72 * 144 + (v71 << 3) + 16) = 19;
    }
    *(uint8_t *)(v70 + v72 * 144 + (v71 << 3) + 20) = 5;
    local_44 = 23;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v73 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v74 = v73 >> 4;
        v75 = *(ptr_u *)local_40;
        v76 = v73 & 0xf;
    } else {
        v75 = *(ptr_u *)local_40;
        v76 = v73 & 0xf;
        v74 = v73 >> 4;
        *(uint32_u *)(v75 + v74 * 144 + (v76 << 3) + 16) = 23;
    }
    *(uint8_t *)(v75 + v74 * 144 + (v76 << 3) + 20) = 6;
    local_48 = 23;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v77 = *(uint32_u *)&local_40[12];
    v79 = v77 & 0xf;
    v78 = *(ptr_u *)local_40;
    v80 = v77 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v78 + v80 * 144 + (v79 << 3) + 16) = 23;
    }
    *(uint8_t *)(v78 + v80 * 144 + (v79 << 3) + 20) = 6;
    local_44 = 25;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v81 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v82 = v81 >> 4;
        v83 = *(ptr_u *)local_40;
        v84 = v81 & 0xf;
    } else {
        v83 = *(ptr_u *)local_40;
        v84 = v81 & 0xf;
        v82 = v81 >> 4;
        *(uint32_u *)(v83 + v82 * 144 + (v84 << 3) + 16) = 25;
    }
    *(uint8_t *)(v83 + v82 * 144 + (v84 << 3) + 20) = 7;
    local_48 = 25;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v85 = *(uint32_u *)&local_40[12];
    v87 = v85 & 0xf;
    v86 = *(ptr_u *)local_40;
    v88 = v85 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v86 + v88 * 144 + (v87 << 3) + 16) = 25;
    }
    *(uint8_t *)(v86 + v88 * 144 + (v87 << 3) + 20) = 7;
    local_44 = 29;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v89 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v90 = v89 >> 4;
        v91 = *(ptr_u *)local_40;
        v92 = v89 & 0xf;
    } else {
        v91 = *(ptr_u *)local_40;
        v92 = v89 & 0xf;
        v90 = v89 >> 4;
        *(uint32_u *)(v91 + v90 * 144 + (v92 << 3) + 16) = 29;
    }
    *(uint8_t *)(v91 + v90 * 144 + (v92 << 3) + 20) = 8;
    local_48 = 29;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v93 = *(uint32_u *)&local_40[12];
    v95 = v93 & 0xf;
    v94 = *(ptr_u *)local_40;
    v96 = v93 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v94 + v96 * 144 + (v95 << 3) + 16) = 29;
    }
    *(uint8_t *)(v94 + v96 * 144 + (v95 << 3) + 20) = 8;
    local_44 = 27;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v97 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v98 = v97 >> 4;
        v99 = *(ptr_u *)local_40;
        v100 = v97 & 0xf;
    } else {
        v99 = *(ptr_u *)local_40;
        v100 = v97 & 0xf;
        v98 = v97 >> 4;
        *(uint32_u *)(v99 + v98 * 144 + (v100 << 3) + 16) = 27;
    }
    *(uint8_t *)(v99 + v98 * 144 + (v100 << 3) + 20) = 9;
    local_48 = 27;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v101 = *(uint32_u *)&local_40[12];
    v103 = v101 & 0xf;
    v102 = *(ptr_u *)local_40;
    v104 = v101 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v102 + v104 * 144 + (v103 << 3) + 16) = 27;
    }
    *(uint8_t *)(v102 + v104 * 144 + (v103 << 3) + 20) = 9;
    local_44 = 31;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v105 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v106 = v105 >> 4;
        v107 = *(ptr_u *)local_40;
        v108 = v105 & 0xf;
    } else {
        v107 = *(ptr_u *)local_40;
        v108 = v105 & 0xf;
        v106 = v105 >> 4;
        *(uint32_u *)(v107 + v106 * 144 + (v108 << 3) + 16) = 31;
    }
    *(uint8_t *)(v107 + v106 * 144 + (v108 << 3) + 20) = 10;
    local_48 = 31;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v109 = *(uint32_u *)&local_40[12];
    v111 = v109 & 0xf;
    v110 = *(ptr_u *)local_40;
    v112 = v109 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v110 + v112 * 144 + (v111 << 3) + 16) = 31;
    }
    *(uint8_t *)(v110 + v112 * 144 + (v111 << 3) + 20) = 10;
    local_44 = 115;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v113 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v114 = v113 >> 4;
        v115 = *(ptr_u *)local_40;
        v116 = v113 & 0xf;
    } else {
        v115 = *(ptr_u *)local_40;
        v116 = v113 & 0xf;
        v114 = v113 >> 4;
        *(uint32_u *)(v115 + v114 * 144 + (v116 << 3) + 16) = 115;
    }
    *(uint8_t *)(v115 + v114 * 144 + (v116 << 3) + 20) = 11;
    local_48 = 115;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v117 = *(uint32_u *)&local_40[12];
    v119 = v117 & 0xf;
    v118 = *(ptr_u *)local_40;
    v120 = v117 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v118 + v120 * 144 + (v119 << 3) + 16) = 115;
    }
    *(uint8_t *)(v118 + v120 * 144 + (v119 << 3) + 20) = 11;
    local_48 = 114;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v121 = *(uint32_u *)&local_40[12];
    v123 = v121 & 0xf;
    v122 = *(ptr_u *)local_40;
    v124 = v121 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v122 + v124 * 144 + (v123 << 3) + 16) = 114;
    }
    *(uint8_t *)(v122 + v124 * 144 + (v123 << 3) + 20) = 11;
    local_48 = 113;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v125 = *(uint32_u *)&local_40[12];
    v127 = v125 & 0xf;
    v126 = *(ptr_u *)local_40;
    v128 = v125 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v126 + v128 * 144 + (v127 << 3) + 16) = 113;
    }
    *(uint8_t *)(v126 + v128 * 144 + (v127 << 3) + 20) = 11;
    local_48 = 112;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v129 = *(uint32_u *)&local_40[12];
    v131 = v129 & 0xf;
    v130 = *(ptr_u *)local_40;
    v132 = v129 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v130 + v132 * 144 + (v131 << 3) + 16) = 112;
    }
    *(uint8_t *)(v130 + v132 * 144 + (v131 << 3) + 20) = 11;
    local_44 = 123;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v133 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v134 = v133 >> 4;
        v135 = *(ptr_u *)local_40;
        v136 = v133 & 0xf;
    } else {
        v135 = *(ptr_u *)local_40;
        v136 = v133 & 0xf;
        v134 = v133 >> 4;
        *(uint32_u *)(v135 + v134 * 144 + (v136 << 3) + 16) = 123;
    }
    *(uint8_t *)(v135 + v134 * 144 + (v136 << 3) + 20) = 12;
    local_48 = 123;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v137 = *(uint32_u *)&local_40[12];
    v139 = v137 & 0xf;
    v138 = *(ptr_u *)local_40;
    v140 = v137 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v138 + v140 * 144 + (v139 << 3) + 16) = 123;
    }
    *(uint8_t *)(v138 + v140 * 144 + (v139 << 3) + 20) = 12;
    local_48 = 122;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v141 = *(uint32_u *)&local_40[12];
    v143 = v141 & 0xf;
    v142 = *(ptr_u *)local_40;
    v144 = v141 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v142 + v144 * 144 + (v143 << 3) + 16) = 122;
    }
    *(uint8_t *)(v142 + v144 * 144 + (v143 << 3) + 20) = 12;
    local_48 = 121;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v145 = *(uint32_u *)&local_40[12];
    v147 = v145 & 0xf;
    v146 = *(ptr_u *)local_40;
    v148 = v145 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v146 + v148 * 144 + (v147 << 3) + 16) = 121;
    }
    *(uint8_t *)(v146 + v148 * 144 + (v147 << 3) + 20) = 12;
    local_48 = 120;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v149 = *(uint32_u *)&local_40[12];
    v151 = v149 & 0xf;
    v150 = *(ptr_u *)local_40;
    v152 = v149 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v150 + v152 * 144 + (v151 << 3) + 16) = 120;
    }
    *(uint8_t *)(v150 + v152 * 144 + (v151 << 3) + 20) = 12;
    return;
}

uint64_t sub_1427c1500(void)
{
    sub_141b78860(*(uint64_u *)&g_148562640);
    *(uint64_u *)&g_148562640 = 0;
    sub_144faf600(*(uint64_u *)&g_148562638);
    *(uint64_u *)&g_148562638 = 0;
    sub_141b78860(*(uint64_u *)&g_148562668);
    *(uint64_u *)&g_148562668 = 0;
    sub_144faf600(*(uint64_u *)&g_148562660);
    *(uint64_u *)&g_148562660 = 0;
    sub_1424957b0(&g_1478a9a30);
    sub_1424957b0(&g_1478a9a28);
    sub_1424957b0(&g_1478a9a40);
    sub_1424957b0(&g_1478a9a38);
    return sub_1424957b0(&g_1478a9a48);
}

void sub_1427c15a0(struct class_14646e7e0 *a1, void *a2, struct s_1427c15a0_2 *a3)
{
    int8_t v1, v11, v13, v15, v16, v22, v34, v37, v38, v42, v48, v49, v93, v104, v106, v108, v114;
    int32_t v2, v17;
    float v3, v33;
    struct class_14646e7e0 *v4;
    struct s_1427c15a0_32 *v5;
    struct s_1427c15a0_33 *v6;
    uint32_t v7, v8, v14, v19, v21, v23, v25, v28, v31, v32, v50, v51, v52, v54, v55, v56, v58, v71, v72,
        v73, v74, v75, v76, v80, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v103;
    uint64_t v9, v10, v12, v18, v20, v24, v27, v30, v36, v41, v45, v53, v59, v77, v78, v79, v81, v84,
        v97, v110, v111, v112, v113;
    void *v26, *v35, *v64, *v65, *v99;
    struct class_14646e7e0 *v29;
    struct s_1427c15a0_35 *v39;
    struct s_1427c15a0_36 *v40;
    bool v43, v44, v57, v94, v100, v101, v102;
    struct s_1427c15a0_37 *v46;
    uint16_t v47, v62;
    struct s_1427c15a0_38 *v60, *v61, *v98;
    struct s_1427c15a0_39 *v63;
    struct s_1427c15a0_40 *v66;
    struct s_1427c15a0_41 *v67;
    struct s_1427c15a0_42 *v68;
    struct s_1427c15a0_43 *v69;
    struct s_1427c15a0_44 *v70;
    struct s_1427c15a0_51 *v105;
    struct s_1427c15a0_52 *v107;
    struct s_1427c15a0_53 *v109;
    uint8_t local_173;
    uint8_t local_172[12];
    uint8_t local_166;
    uint8_t local_165[149];
    uint8_t local_d0[48];
    uint64_t local_a0;

    *(ptr_u *)&local_165[45] = a1;
    v1 = *(uint8_t *)&g_1478a9bc2;
    if (v1 != 0) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_165[45] + 192);
    *(uint32_u *)&local_165[85] = v2;
    if (v2 < 0) {
        return;
    }
    v3 = a3->f0x98_f32;
    v4 = *(ptr_u *)&local_165[45];
    v5 = (struct s_1427c15a0_32 *)sub_144ee02a0(v4);
    v6 = (struct s_1427c15a0_33 *)v4->vt->vf36(v4);
    v7 = v5->f0x34_32;
    v8 = v5->f0x44_32;
    v9 = (uint64_t)v5 + 40;
    *(ptr_u *)&local_165[133] = v5;
    *(ptr_u *)&local_165[117] = a2;
    *(ptr_u *)&local_165[53] = v6;
    *(uint32_u *)&local_165[81] = v7;
    v10 = v5->f0x38_64 == 0 ? v9 : (v5->f0x40_32 == 0 ? v9 : (v8 == -1 ? v9 : (uint64_t)&v5->f0x38_64));
    v11 = v5->f0xcc_8;
    *(uint32_u *)&local_165[77] = *(uint32_u *)(v10 + 12);
    local_173 = v11;
    v12 = (uint32_t)((v10 & 0xffffffffffffff00) | v11);
    do {
        if ((uint8_t)sub_1455b21b0((uint8_t)v12) == 0) goto continue_b81;
        v13 = local_173;
        v14 = *(uint8_t *)(a2 + 1);
        *(uint64_u *)&local_d0[16] = (uint8_t)v12;
        *(uint32_u *)&local_165[73] = v14;
        v15 = (uint8_t)v12 != v13;
        v16 = (uint8_t)v12 == v13;
        *(uint8_t *)&local_172[10] = v15;
        if ((v15 & !((v14 >> ((uint32_t)(uint8_t)v12 & 0x1f)) & 1)) != 0) goto continue_b81;
        v17 = v6->f0x380_32;
        if (v17 < 0) {
            v18 = 0;
        } else {
            v18 = sub_145177640(v6->f0x10_64, (uint32_t)v17, (int64_t)v17 * 80 + v6->f0x30_64, (uint8_t)v12);
        }
        v19 = *(uint32_u *)((void *)v6 + ((uint64_t)(uint8_t)v18 << 2) + 200);
        if ((~v19 & 0x3fffff) != 0) {
            *(uint64_u *)&local_165[125] = *(uint64_u *)sub_144da24a0(&g_14875a080, v19);
        } else {
            *(uint64_u *)&local_165[125] = 0;
        }
        v20 = sub_144ed9020(v6->f0xd8_16);
        v21 = v6->f0x1c_32;
        *(uint64_u *)&local_d0[8] = v20;
        if (v21 == 0) goto continue_b81;
        *(uint32_u *)&local_172[2] = v12;
        v22 = local_173;
        *(uint32_u *)&local_165[21] = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
        *(uint8_t *)&local_172[9] = ((uint8_t)v12 == 3) & v16;
        v23 = (uint8_t)v12 == v22;
        *(uint32_u *)&local_165[65] = (uint8_t)v12 != v22 ? (uint32_t)0 : 12;
        *(uint32_u *)&local_165[61] = v23 << 4;
        *(uint32_u *)&local_165[69] = v23 << 3;
        v24 = 0;
        v25 = v21;
        do {
            v26 = (void *)v6 + (v24 >> 5 << 2);
            if ((*(uint32_u *)(v26 + 908) >> ((uint32_t)v24 & 0x1f)) & 1) goto continue_b78;
            v27 = v6->f0x10_64 + (v24 << 4);
            v28 = ((uint32_t)*(uint8_t *)(v27 + 11) >> 1) & 7;
            if (v28 != 0 && (*(uint32_u *)&local_165[21] & v28) == 0) goto continue_b78;
            v29 = *(ptr_u *)&local_165[45];
            *(uint32_u *)&local_165[1] = 0;
            v30 = v29->f0x300_64 + (v24 << 7);
            v31 = *(uint32_u *)(v30 + 116);
            *(uint32_u *)&local_165[113] = v31;
            if (v3 > 0.0f) {
                v32 = *(uint32_u *)(v30 + 120);
                v33 = 0.003921569f * (float)(int32_t)(uint32_t)(uint8_t)(v32 >> 8);
                if (v31 != 0 || v33 > 0.0f) {
                    *(uint32_u *)&local_165[1] = (((uint32_t)*(uint8_t *)(v30 + 97) & 1) << 24) | ((((uint32_t)f64_to_i64_trunc(255.0 * (double)(0.003921569f * (float)(int32_t)((v32 >> 16) & 0xff))) & 0xff) << 16) | ((uint16_t)((uint32_t)f64_to_i64_trunc(255.0 * (double)v33) << 8) | ((uint32_t)f64_to_i64_trunc(255.0 * (double)(0.003921569f * (float)(int32_t)(v32 & 0xff))) & 0xff)));
                }
            }
            v34 = *(uint32_u *)&local_172[2];
            v35 = (void *)(v24 * 80 + v6->f0x30_64);
            *(uint32_u *)&local_165[109] = *(uint16_u *)((v24 << 3) + *(uint64_u *)(*(uint64_u *)&local_165[133] + 8) + (*(uint64_u *)&local_d0[16] << 1));
            sub_1402a8970(v35, v34, local_d0, &local_a0, local_165, &local_166);
            v36 = *(uint64_u *)local_d0;
            if (v36 != 0) {
                v37 = local_166;
                v38 = *(uint8_t *)local_165;
                *(uint8_t *)&local_172[1] = 1;
                if (v37 == 0) {
                    *(uint8_t *)&local_172[1] = (v38 == 0) & (v36 == *(uint64_u *)(v35 + 24));
                }
                v39 = *(ptr_u *)(v36 + ((uint64_t)v38 << 3) + 80);
                if (v39->f0x8_16 != 0) {
                    v40 = *(ptr_u *)v39->f0x0_64;
                    if (v40->f0x14_16 != 0 || (v40->f0x35_8 & 1) != 0) {
                        v41 = *(uint64_u *)v27;
                        v42 = *(uint8_t *)&local_172[2];
                        *(ptr_u *)&local_165[37] = v40;
                        *(uint8_t *)&local_172[8] = v38;
                        v43 = v42 != 0;
                        v44 = (*(uint32_u *)(v26 + 888) & ((uint32_t)1 << ((uint8_t)v24 & 0x1f))) != 0;
                        v45 = sub_1455b2210();
                        if (*(uint8_t *)(a2 + 2) == 1 || (*(uint32_u *)&local_165[73] & *(uint32_u *)&local_165[21]) != 0) {
                            *(uint8_t *)local_172 = 1;
                        } else {
                            *(uint8_t *)local_172 = 0;
                        }
                        v46 = *(ptr_u *)&local_165[37];
                        v47 = v46->f0x36_16;
                        if (v47 != 0) {
                            v48 = *(uint8_t *)&local_172[1];
                            v49 = v44 & v48;
                            v50 = (uint8_t)v45 & *(uint8_t *)&local_172[9];
                            *(uint8_t *)&local_172[7] = v49;
                            v51 = (v43 | (uint8_t)v45) == 0 ? 0x20000000 : v50 << 28;
                            v52 = (uint8_t)*(uint32_u *)&local_172[2] != local_173 ? v51 : v51 + 0x40000000;
                            v53 = v49 != 0 ? *(uint64_u *)&local_d0[8] : 0;
                            *(uint32_u *)&local_165[93] = v52;
                            *(uint64_u *)&local_d0[32] = v53;
                            v54 = *(uint32_u *)&local_165[1];
                            *(uint64_u *)&local_d0[24] = v44 ? *(uint64_u *)&local_165[125] : 0;
                            *(uint8_t *)&local_172[11] = (v54 != 0) & v48 & (v3 > 0.0f);
                            v55 = v52 & 0x30000000;
                            v56 = v52 & 0x20000000;
                            *(uint32_u *)&local_165[89] = ((uint32_t)v49 << 6) | ((uint32_t)v44 << 5);
                            *(uint32_u *)&local_165[105] = v55;
                            v57 = v55 == 0x10000000;
                            v58 = v57 ? *(uint32_u *)&local_165[69] : (v56 == 0 ? *(uint32_u *)&local_165[65] : *(uint32_u *)&local_165[61]);
                            *(uint32_u *)&local_165[97] = v57 ? 4 : (uint32_t)(((uint64_t)(v56 >> 29) << 2) + 8);
                            *(uint32_u *)&local_165[101] = v58;
                            v59 = 0;
                            v60 = NULL;
                            v61 = NULL;
                            v62 = v47;
                            do {
                                v63 = (struct s_1427c15a0_39 *)local_a0;
                                if (v63 != NULL) {
                                    v64 = *(ptr_u *)*(uint64_u *)(v63->f0x10_64 + ((uint64_t)*(uint16_u *)(v46->f0x20_64 + (v59 << 1)) << 3));
                                    if (*(uint8_t *)(v64 + 3111) == 0 && *(uint8_t *)(v64 + 3119) == 0 && *(uint8_t *)(v64 + 3115) == 0 && *(uint8_t *)(v64 + 3123) == 0 && *(uint8_t *)(v64 + 3127) != 1) goto continue_b63;
                                }
                                v65 = (void *)v46->f0x8_64;
                                *(ptr_u *)&local_165[13] = v60;
                                *(uint64_u *)&local_165[5] = v59;
                                v66 = *(ptr_u *)(v65 + (v59 << 3));
                                v67 = (struct s_1427c15a0_41 *)sub_1455cc260(v65, (uint32_t)v59);
                                v68 = (struct s_1427c15a0_42 *)v66->f0x8_64;
                                v69 = (struct s_1427c15a0_43 *)v66->f0x40_64;
                                v70 = *(ptr_u *)&local_165[53];
                                v71 = v67->f0x138_32;
                                if (v69 == NULL) {
                                    *(uint32_u *)&local_165[33] = 0;
                                } else {
                                    *(uint32_u *)&local_165[33] = (uint32_t)sub_144da2350((uint32_t)v69->f0x8_64 & 0x7fff);
                                }
                                v72 = v71 >> 10;
                                v73 = *(uint32_u *)&local_165[97] * v72;
                                v74 = *(uint32_u *)&local_165[101] * v72;
                                v75 = (uint32_t)sub_1427c2090(local_172, (uint32_t)(v73 + (uint64_t)v74 + 32), (uint32_t)((*(uint32_u *)&local_165[105] != 0x10000000 ? 0 : v72 << 3) + (uint64_t)(v73 + v74) + 32));
                                if (v75 == -1) {
                                    return;
                                }
                                *(ptr_u *)&local_d0[40] = v66;
                                *(ptr_u *)&local_165[141] = v61;
                                v60 = (struct s_1427c15a0_38 *)sub_144e333d0(144, 0, 8, 0);
                                if (v60 != NULL) {
                                    *(v256_u *)&v60->f0x70_32 = v256(0, 0, 0, 0);
                                    *(v256_u *)&v60->f0x60_32 = v256(0, 0, 0, 0);
                                    *(v256_u *)&v60->f0x40_64 = v256(0, 0, 0, 0);
                                    *(v256_u *)&v60->f0x20_32 = v256(0, 0, 0, 0);
                                    *(v256_u *)v60 = v256(0, 0, 0, 0);
                                }
                                v76 = v75 | *(uint32_u *)&local_165[93];
                                v77 = *(uint64_u *)&local_d0[32];
                                v78 = *(uint64_u *)&local_d0[24];
                                v60->f0x88_32 = v76;
                                v60->f0x84_32 = v72;
                                v79 = *(uint64_u *)&local_165[45];
                                v60->f0x8_64 = v77;
                                v60->f0x10_64 = v78;
                                v60->f0x18_64 = v79;
                                if (v70->f0x118_16 == 0) {
                                    v80 = 0;
                                } else {
                                    v80 = *(uint32_u *)(v70->f0x110_64 + (v24 << 2));
                                }
                                v60->f0x80_32 = v80;
                                *(uint32_u *)&local_165[29] = v80;
                                v81 = *(uint64_u *)&g_14a943aa0;
                                v60->f0x60_32 = (uint32_t)((*(uint64_u *)(v68->f0x28_64 + 24) - v81) >> 5);
                                v60->f0x64_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_165[133] + 32) + 24) - v81) >> 5);
                                v60->f0x20_32 = (uint32_t)sub_1455b21e0(v67, 0);
                                v60->f0x24_32 = (uint32_t)sub_1455b21e0(v67, 4);
                                v60->f0x28_32 = (uint32_t)sub_1455b21e0(v67, 26);
                                v60->f0x2c_32 = (uint32_t)sub_1455b21e0(v67, 20);
                                v60->f0x30_32 = (uint32_t)sub_1455b21e0(v67, 16);
                                v82 = (uint32_t)sub_1455b21e0(v67, 21);
                                *(uint32_u *)&local_165[25] = v82;
                                v60->f0x34_32 = v82;
                                v60->f0x38_32 = (uint32_t)sub_1455b21e0(v67, 17);
                                v83 = (uint32_t)sub_1455b21e0(v67, 33);
                                v60->f0x3c_32 = v83;
                                v84 = sub_1455b21e0(v67, 25);
                                v85 = *(uint32_u *)&local_165[1];
                                v86 = *(uint32_u *)&local_165[113];
                                v60->f0x70_32 = v84;
                                v87 = *(uint32_u *)&local_165[81];
                                v60->f0x74_32 = v85;
                                v60->f0x78_32 = v86;
                                v88 = *(uint32_u *)&local_165[77];
                                v89 = *(uint32_u *)&local_165[109];
                                v60->f0x48_32 = v87;
                                v60->f0x4c_32 = v88;
                                v90 = *(uint32_u *)&local_165[85];
                                v60->f0x50_32 = v89;
                                v60->f0x5c_32 = v90;
                                v91 = *(uint32_u *)&local_165[33];
                                v60->f0x40_64 = v41;
                                v60->f0x58_32 = v72;
                                v60->f0x54_32 = v76;
                                if (v91 == 0) {
                                    v92 = 0;
                                } else {
                                    v92 = (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_d0[40] + 64) + 40) + 24) - v81) >> 5;
                                }
                                v93 = *(uint8_t *)&local_172[1];
                                v60->f0x68_32 = v92;
                                v60->f0x6c_32 = v91;
                                if (v93 == 0) {
                                    v94 = *(uint32_u *)&local_165[29] != 0;
                                    v95 = 0;
                                    v96 = (uint32_t)v94 << 2;
                                    v59 = *(uint64_u *)&local_165[5];
                                    v97 = v94;
                                    v98 = *(ptr_u *)&local_165[141];
                                    v99 = *(ptr_u *)&local_165[13];
                                } else {
                                    v98 = *(ptr_u *)&local_165[141];
                                    v100 = *(uint32_u *)&local_165[29] != 0;
                                    v97 = (v84 & 0xffffffffffffff00) | (uint8_t)v100;
                                    if (__builtin_expect(!!(*(uint8_t *)&local_172[11] == 0), 0)) {
                                        v101 = *(uint32_u *)&local_165[25] != 0;
                                        if (v83 == 0) {
                                            v99 = *(ptr_u *)&local_165[13];
                                            v59 = *(uint64_u *)&local_165[5];
                                            v96 = v101 + ((uint64_t)v100 << 2);
                                            if (v101) {
                                                v95 = 16;
                                                goto L_b57;
                                            }
                                            v95 = 0;
                                            goto L_b57;
                                        }
                                        v96 = v101 + ((uint64_t)v100 << 2) + 2;
                                    } else {
                                        v102 = *(uint32_u *)&local_165[25] != 0;
                                        if (v83 == 0) {
                                            v99 = *(ptr_u *)&local_165[13];
                                            v59 = *(uint64_u *)&local_165[5];
                                            v96 = v102 + ((uint64_t)v100 << 2);
                                            if (__builtin_expect(!!((uint32_t)v84 != 0), 0)) {
                                                v96 = v96 | 8;
                                            }
                                            if (v102) {
                                                v95 = 16;
                                                goto L_b57;
                                            }
                                            v95 = 0;
                                            goto L_b57;
                                        }
                                        v96 = v102 + ((uint64_t)v100 << 2) + ((uint64_t)((uint32_t)v84 != 0) << 3) + 2;
                                    }
                                    v59 = *(uint64_u *)&local_165[5];
                                    v99 = *(ptr_u *)&local_165[13];
                                    v95 = 16;
                                }
                            L_b57:
                                v103 = v95 | *(uint32_u *)&local_165[89] | v96;
                                v104 = *(uint32_u *)&local_172[2];
                                v60->f0x7c_32 = v103;
                                if (v104 == local_173) {
                                    v60->f0x8c_8 = 0;
                                    v97 = sub_1455b2220(v103);
                                } else {
                                    v60->f0x8c_8 = 1;
                                }
                                v60->f0x8d_8 = v97;
                                v60->f0x8e_8 = (uint8_t)sub_144db6ef0((uint32_t)v59);
                                v61 = v98 == NULL ? v60 : v98;
                                if (v99 != NULL) {
                                    *(ptr_u *)v99 = v60;
                                }
                                v46 = *(ptr_u *)&local_165[37];
                                v62 = v46->f0x36_16;
                            continue_b63:
                                v59 = v59 + 1;
                            } while (v59 < v62);
                            if (v61 != NULL) {
                                v105 = (struct s_1427c15a0_51 *)sub_144e333d0(32, 0, 8, 0);
                                if (v105 != NULL) {
                                    sub_1455b22e0(v105);
                                }
                                v105->f0x8_64 = (uint64_t)v61;
                                v106 = *(uint8_t *)&local_172[7];
                                v107 = *(ptr_u *)&local_165[117];
                                v105->f0x10_64 = *(uint64_u *)local_d0;
                                v105->f0x18_8 = *(uint8_t *)&local_172[8];
                                v105->f0x19_8 = *(uint32_u *)&local_172[2];
                                v105->f0x1a_8 = *(uint8_t *)local_172;
                                v108 = (v105->f0x1b_8 & 0xfe) + *(uint8_t *)&local_172[10];
                                v105->f0x1b_8 = v108;
                                v109 = *(ptr_u *)&local_165[53];
                                v105->f0x1b_8 = (uint8_t)((v107->f0x3_8 & ~*(uint8_t *)&g_1478a9bc1) == 0 ? 0 : (*(uint8_t *)&g_1478a9bd0 == 0 ? 0 : (uint32_t)(uint8_t)((v106 ^ 1) << 1))) | (v108 & 0xfd);
                                v105->f0x0_64 = 0;
                                sub_1455b21c0(v109->f0x48_64, (uint32_t)v24, v105);
                                if (v106 != 0) {
                                    v110 = 2;
                                } else {
                                    v110 = (v105->f0x1b_8 & 2) == 0;
                                }
                                v111 = v61->f0x8d_8;
                                *(uint8_t *)(g_1478a9b88 + v110) = 1;
                                v112 = v110 * 104 + (uint64_t)g_1478a9a50 + (v111 << 3);
                                v113 = atomic_xchg64(v112, (uint64_t)v61);
                                v60->f0x0_64 = v113;
                            }
                        }
                        v6 = *(ptr_u *)&local_165[53];
                        v25 = v6->f0x1c_32;
                        a2 = *(ptr_u *)&local_165[117];
                    }
                }
            }
            v12 = *(uint32_u *)&local_172[2];
        continue_b78:
            v24 = v24 + 1;
        } while (v24 < v25);
    continue_b81:
        v114 = (uint8_t)v12 + 1;
        v12 = (v12 & 0xffffffffffffff00) | v114;
    } while (((v114 < 4) | (v114 == local_173)) != 0);
    return;
}

int32_t sub_1427c2090(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t v3;

    v1 = (a2 + 15) & 0xfffffff0;
    v2 = atomic_add32((uint64_t)&g_1478a9b9c, (a3 + 15) & 0xfffffff0);
    v3 = *(uint8_t *)a1;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = atomic_add32((uint64_t)&g_148562654, v1);
        v5 = v4 + v1;
        if (v4 > 0xfffffef || v5 > *(uint32_u *)&g_148562650) {
            v6 = atomic_add32((uint64_t)&g_14856267c, v1);
            v7 = v6 + v1;
            if (v6 > 0xfffffef || v7 > *(uint32_u *)&g_148562678) {
                return 0xffffffff;
            }
            v8 = v6 >> 4;
            if (*(uint8_t *)a1 >= 2) {
                *(uint8_t *)a1 = 1;
            }
            v9 = v8 | 0x1000000;
            return v9;
        }
        v10 = v4 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)a1 != 0), 1)) {
            *(uint8_t *)a1 = 0;
        }
    } else {
        if (v3 != 1) {
            return 0xffffffff;
        }
        v11 = atomic_add32((uint64_t)&g_14856267c, v1);
        v12 = v11 + v1;
        if (__builtin_expect(!!(v11 > 0xfffffef || v12 > *(uint32_u *)&g_148562678), 1)) {
            v13 = atomic_add32((uint64_t)&g_148562654, v1);
            v14 = v13 + v1;
            if (__builtin_expect(!!(v13 > 0xfffffef || v14 > *(uint32_u *)&g_148562650), 0)) {
                return 0xffffffff;
            }
            v9 = v13 >> 4;
            if (*(uint8_t *)a1 == 0) {
                return v9;
            }
            *(uint8_t *)a1 = 0;
            return v9;
        }
        v15 = v11 >> 4;
        if (*(uint8_t *)a1 >= 2) {
            *(uint8_t *)a1 = 1;
        }
        v10 = v15 | 0x1000000;
    }
    return v10;
}
