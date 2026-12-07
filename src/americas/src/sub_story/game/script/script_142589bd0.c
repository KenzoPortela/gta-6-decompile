#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142589bd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"
#include "americas/src/sub_story/game/vfx/vfx_141da50c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da51a0.h"
#include "americas/src/sub_story/game/physics/physics_141e0a110.h"
#include "americas/src/sub_story/game/system/system_141e218e0.h"
#include "americas/src/sub_story/game/audio/audio_141e780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f8a940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae6e0.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/animation/animation_145b90fa0.h"

void sub_142589bd0(void *a1)
{
    void *v1, *v3, *v5, *v6, *v13, *v17, *v19, *v20, *v50, *v53, *v86, *v89, *v90, *v96, *v98, *v116,
        *v130, *v135, *v136, *v137, *v138, *v139;
    int16_t v2, v10, v23, v35, v36, v49, v85;
    uint64_t v4, v7, v8, v11, v12, v16, v18, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v51, v52, v54, v56, v58, v60, v62, v63,
        v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v87, v88, v91, v93, v99, v101, v104, v105, v106,
        v107, v108, v109, v110, v111, v115, v118, v122, v129, v131, v132, v134, v140, v141, v142, v143;
    int32_t v9, v14, v15;
    uint32_t v45, v47, v55, v57, v59, v61, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82, v84, v92,
        v94, v95, v97, v100, v102, v103, v112, v113, v114, v128, v133;
    uint128_t v117, v120, v125, v127;
    v256_t v119, v121, v123, v124, v126;
    uint8_t local_4c8[32];
    uint8_t local_4a8[1084];
    uint8_t local_68[16];

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = *(uint16_u *)&g_14764a748;
    if (v2 == 0) {
        sub_144fb0750(v1); return;
    }
    v3 = *(ptr_u *)&g_14764a740;
    v4 = (uint32_t)v2 << 3;
    if (v1 == NULL) {
        v5 = v3;
        while (*(uint64_u *)v5 != 0) {
            if (v4 == 8) {
                sub_144fb0750(v1); return;
            }
            v5 = v5 + 8;
            v4 = v4 - 8;
        }
    } else {
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)v5;
            if (v6 == v1) break;
            if (v6 != NULL) {
                if ((uint32_t)strcmp(v6, v1) == 0) break;
            }
            if (v4 == 8) {
                sub_144fb0750(v1); return;
            }
            v5 = v5 + 8;
            v4 = v4 - 8;
        }
    }
    v7 = (uint64_t)v5 - (uint64_t)v3;
    v8 = ~v7;
    sub_144fb0750(v1);
    if (__builtin_expect(!!((uint32_t)(v8 >> 3) == 0), 1)) {
        return;
    }
    v9 = (uint32_t)*(uint16_u *)&g_14764a748 - 1;
    if (v9 <= (uint16_t)(v7 >> 3)) {
        v10 = v9;
    } else {
        v11 = (uint16_t)(v7 >> 3);
        v12 = v11 << 3;
        do {
            v13 = (void *)(*(uint64_u *)&g_14764a740 + v12);
            sub_140c1b970(v13, *(uint64_u *)(v13 + 8));
            v14 = (uint32_t)v11 + 1;
            v15 = (uint32_t)*(uint16_u *)&g_14764a748 - 1;
            v12 = v12 + 8;
            v11 = (uint32_t)v14;
        } while (v15 > v14);
        v10 = v15;
    }
    *(uint16_u *)&g_14764a748 = v10;
    if (v10 != 0) {
        v16 = (uint32_t)v10 << 3;
        v17 = (void *)sub_144d9c140(8, v16);
        v18 = 0;
        do {
            v19 = v17 + v18;
            if (v19 != NULL) {
                *(uint64_u *)v19 = 0;
            }
            v18 = v18 + 8;
        } while (v16 != v18);
        v20 = *(ptr_u *)&g_14764a740;
        v21 = (uint64_t)v10 << 3;
        v22 = 0;
        do {
            sub_140c1b970(v17 + v22, *(uint64_u *)(v20 + v22));
            v22 = v22 + 8;
        } while (v21 != v22);
    } else {
        v17 = NULL;
    }
    sub_1459bc3a0(&g_14764a740);
    memset(local_4a8, 0, 1088);
    v23 = *(uint16_u *)&g_14a9e8c0a;
    *(uint8_t *)&local_4a8[640] = 1;
    *(uint8_t *)&local_4a8[664] = 1;
    *(uint8_t *)&local_4a8[688] = 1;
    *(uint8_t *)&local_4a8[712] = 1;
    *(uint8_t *)&local_4a8[736] = 1;
    *(uint128_u *)&local_4a8[760] = 0;
    *(uint8_t *)&local_4a8[776] = 1;
    *(uint8_t *)&local_4a8[800] = 1;
    *(uint8_t *)&local_4a8[824] = 1;
    *(uint8_t *)&local_4a8[848] = 1;
    *(uint8_t *)&local_4a8[872] = 1;
    *(uint8_t *)&local_4a8[896] = 1;
    *(uint8_t *)&local_4a8[920] = 1;
    *(uint8_t *)&local_4a8[944] = 1;
    *(uint8_t *)&local_4a8[968] = 1;
    *(uint8_t *)&local_4a8[992] = 1;
    *(uint8_t *)&local_4a8[1016] = 1;
    *(uint8_t *)&local_4a8[1040] = 1;
    *(uint8_t *)&local_4a8[1064] = 1;
    *(uint128_u *)local_68 = 0;
    if (v23 != 0) {
        v24 = *(uint64_u *)g_14a9e8c00;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    *(uint64_u *)g_14a9e8c00 = 0;
    *(uint32_u *)&g_14a9e8c08 = 0;
    *(uint64_u *)local_4a8 = 0;
    *(uint32_u *)&local_4a8[8] = 0;
    if (*(uint16_u *)&g_14a9e8c1a != 0) {
        v25 = *(uint64_u *)&g_14a9e8c10;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    *(uint64_u *)&g_14a9e8c10 = 0;
    *(uint32_u *)&g_14a9e8c18 = 0;
    *(uint64_u *)&local_4a8[16] = 0;
    *(uint32_u *)&local_4a8[24] = 0;
    if (*(uint16_u *)&g_14a9e8c2a != 0) {
        v26 = *(uint64_u *)&g_14a9e8c20;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    *(uint64_u *)&g_14a9e8c20 = 0;
    *(uint32_u *)&g_14a9e8c28 = 0;
    *(uint64_u *)&local_4a8[32] = 0;
    *(uint32_u *)&local_4a8[40] = 0;
    if (*(uint16_u *)&g_14a9e8c3a != 0) {
        v27 = *(uint64_u *)&g_14a9e8c30;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    *(uint64_u *)&g_14a9e8c30 = 0;
    *(uint32_u *)&g_14a9e8c38 = 0;
    *(uint64_u *)&local_4a8[48] = 0;
    *(uint32_u *)&local_4a8[56] = 0;
    if (*(uint16_u *)&g_14a9e8c4a != 0) {
        v28 = *(uint64_u *)&g_14a9e8c40;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    *(uint64_u *)&g_14a9e8c40 = 0;
    *(uint32_u *)&g_14a9e8c48 = 0;
    *(uint64_u *)&local_4a8[64] = 0;
    *(uint32_u *)&local_4a8[72] = 0;
    if (*(uint16_u *)&g_14a9e8c5a != 0) {
        v29 = *(uint64_u *)&g_14a9e8c50;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    *(uint64_u *)&g_14a9e8c50 = 0;
    *(uint32_u *)&g_14a9e8c58 = 0;
    *(uint64_u *)&local_4a8[80] = 0;
    *(uint32_u *)&local_4a8[88] = 0;
    if (*(uint16_u *)&g_14a9e8c6a != 0) {
        v30 = *(uint64_u *)&g_14a9e8c60;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    *(uint64_u *)&g_14a9e8c60 = 0;
    *(uint32_u *)&g_14a9e8c68 = 0;
    *(uint64_u *)&local_4a8[96] = 0;
    *(uint32_u *)&local_4a8[104] = 0;
    if (*(uint16_u *)&g_14a9e8c7a != 0) {
        v31 = *(uint64_u *)&g_14a9e8c70;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    *(uint64_u *)&g_14a9e8c70 = 0;
    *(uint32_u *)&g_14a9e8c78 = 0;
    *(uint64_u *)&local_4a8[112] = 0;
    *(uint32_u *)&local_4a8[120] = 0;
    if (*(uint16_u *)&g_14a9e8c8a != 0) {
        v32 = *(uint64_u *)&g_14a9e8c80;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    *(uint64_u *)&g_14a9e8c80 = 0;
    *(uint32_u *)&g_14a9e8c88 = 0;
    *(uint64_u *)&local_4a8[128] = 0;
    *(uint32_u *)&local_4a8[136] = 0;
    if (*(uint16_u *)&g_14a9e8c9a != 0) {
        v33 = *(uint64_u *)&g_14a9e8c90;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    *(uint64_u *)&g_14a9e8c90 = 0;
    *(uint32_u *)&g_14a9e8c98 = 0;
    *(uint64_u *)&local_4a8[144] = 0;
    *(uint32_u *)&local_4a8[152] = 0;
    if (*(uint16_u *)&g_14a9e8caa != 0) {
        v34 = *(uint64_u *)&g_14a9e8ca0;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    *(uint64_u *)&g_14a9e8ca0 = 0;
    *(uint32_u *)&g_14a9e8ca8 = 0;
    *(uint64_u *)&local_4a8[160] = 0;
    *(uint32_u *)&local_4a8[168] = 0;
    v35 = *(uint16_u *)&g_14a9e8cba;
    if (v35 != 0) {
        sub_141da51a0(*(uint64_u *)&g_14a9e8cb0, v35);
    }
    *(uint64_u *)&g_14a9e8cb0 = 0;
    *(uint32_u *)&g_14a9e8cb8 = 0;
    *(uint64_u *)&local_4a8[176] = 0;
    *(uint32_u *)&local_4a8[184] = 0;
    v36 = *(uint16_u *)&g_14a9e8cca;
    if (v36 != 0) {
        sub_141da50c0(*(uint64_u *)&g_14a9e8cc0, v36);
    }
    *(uint64_u *)&g_14a9e8cc0 = 0;
    *(uint32_u *)&g_14a9e8cc8 = 0;
    *(uint64_u *)&local_4a8[192] = 0;
    *(uint32_u *)&local_4a8[200] = 0;
    if (*(uint16_u *)&g_14a9e8cda != 0) {
        v37 = *(uint64_u *)&g_14a9e8cd0;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    *(uint64_u *)&g_14a9e8cd0 = 0;
    *(uint32_u *)&g_14a9e8cd8 = 0;
    *(uint64_u *)&local_4a8[208] = 0;
    *(uint32_u *)&local_4a8[216] = 0;
    if (*(uint16_u *)&g_14a9e8cea != 0) {
        v38 = *(uint64_u *)&g_14a9e8ce0;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    *(uint64_u *)&g_14a9e8ce0 = 0;
    *(uint32_u *)&g_14a9e8ce8 = 0;
    *(uint64_u *)&local_4a8[224] = 0;
    *(uint32_u *)&local_4a8[232] = 0;
    v39 = 250;
    do {
        if (*(uint16_u *)(g_14a9e8c00 + v39) == 0) goto continue_b69;
        v40 = *(uint64_u *)(g_14a9e8bf6 + v39);
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    continue_b69:
        v41 = (uint64_t)local_4c8 + v39;
        v42 = v41 + 22;
        v43 = *(uint64_u *)v42;
        v44 = v41 + 30;
        v45 = *(uint32_u *)v44;
        *(uint64_u *)v42 = 0;
        *(uint32_u *)v44 = 0;
        *(uint64_u *)(g_14a9e8bf6 + v39) = v43;
        *(uint32_u *)(g_14a9e8bfe + v39) = v45;
        v39 = v39 + 16;
    } while (v39 != 634);
    if (*(uint16_u *)&g_14a9e8e7a != 0) {
        v46 = *(uint64_u *)&g_14a9e8e70;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    v47 = *(uint32_u *)&local_4a8[632];
    *(uint64_u *)&g_14a9e8e70 = 0;
    *(uint64_u *)&local_4a8[624] = 0;
    *(uint32_u *)&local_4a8[632] = 0;
    *(uint32_u *)&g_14a9e8e78 = v47;
    *(uint8_t *)&g_14a9e8e80 = 1;
    if (*(uint16_u *)&g_14a9e8e92 != 0) {
        v48 = *(uint64_u *)&g_14a9e8e88;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    *(uint64_u *)&g_14a9e8e88 = 0;
    *(uint32_u *)&g_14a9e8e90 = 0;
    *(uint64_u *)&local_4a8[648] = 0;
    *(uint32_u *)&local_4a8[656] = 0;
    *(uint8_t *)&g_14a9e8e98 = 1;
    *(uint8_t *)&local_4a8[640] = 1;
    v49 = *(uint16_u *)&g_14a9e8eaa;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_14a9e8ea0;
        v51 = (uint64_t)((uint32_t)v49 << 3) * 3;
        v52 = 0;
        do {
            v53 = v50 + v52;
            if (*(uint16_u *)(v53 + 18) == 0) goto continue_b81;
            v54 = *(uint64_u *)(v53 + 8);
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
        continue_b81:
            v52 = v52 + 24;
        } while (v51 != v52);
        if (v50 != NULL) {
            sub_144d9c130(v50);
        }
    }
    *(uint64_u *)&g_14a9e8ea0 = 0;
    v55 = *(uint32_u *)&local_4a8[680];
    *(uint64_u *)&local_4a8[672] = 0;
    *(uint32_u *)&local_4a8[680] = 0;
    *(uint8_t *)&local_4a8[664] = 1;
    *(uint32_u *)&g_14a9e8ea8 = v55;
    *(uint8_t *)&g_14a9e8eb0 = 1;
    if (*(uint16_u *)&g_14a9e8ec2 != 0) {
        v56 = *(uint64_u *)&g_14a9e8eb8;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    *(uint64_u *)&g_14a9e8eb8 = 0;
    v57 = *(uint32_u *)&local_4a8[704];
    *(uint64_u *)&local_4a8[696] = 0;
    *(uint32_u *)&local_4a8[704] = 0;
    *(uint8_t *)&local_4a8[688] = 1;
    *(uint32_u *)&g_14a9e8ec0 = v57;
    *(uint8_t *)&g_14a9e8ec8 = 1;
    if (*(uint16_u *)&g_14a9e8eda != 0) {
        v58 = *(uint64_u *)&g_14a9e8ed0;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    v59 = *(uint32_u *)&local_4a8[728];
    *(uint64_u *)&g_14a9e8ed0 = 0;
    *(uint64_u *)&local_4a8[720] = 0;
    *(uint32_u *)&local_4a8[728] = 0;
    *(uint8_t *)&local_4a8[712] = 1;
    *(uint32_u *)&g_14a9e8ed8 = v59;
    *(uint8_t *)&g_14a9e8ee0 = 1;
    if (*(uint16_u *)&g_14a9e8ef2 != 0) {
        v60 = *(uint64_u *)&g_14a9e8ee8;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    v61 = *(uint32_u *)&local_4a8[752];
    *(uint64_u *)&g_14a9e8ee8 = 0;
    *(uint64_u *)&local_4a8[744] = 0;
    *(uint32_u *)&local_4a8[752] = 0;
    *(uint8_t *)&local_4a8[736] = 1;
    *(uint32_u *)&g_14a9e8ef0 = v61;
    sub_140005570(&g_14a9e8ef8);
    *(uint64_u *)&g_14a9e8ef8 = 0;
    *(uint32_u *)&local_4a8[764] = 0;
    v62 = *(uint64_u *)&g_14a9e8f00;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint64_u *)&g_14a9e8f00 = 0;
    *(uint8_t *)&g_14a9e8f08 = 1;
    *(uint64_u *)&local_4a8[768] = 0;
    *(uint32_u *)&local_4a8[760] = 0;
    if (*(uint16_u *)&g_14a9e8f1a != 0) {
        v63 = *(uint64_u *)&g_14a9e8f10;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    v64 = *(uint32_u *)&local_4a8[792];
    *(uint64_u *)&g_14a9e8f10 = 0;
    *(uint64_u *)&local_4a8[784] = 0;
    *(uint32_u *)&local_4a8[792] = 0;
    *(uint8_t *)&local_4a8[776] = 1;
    *(uint32_u *)&g_14a9e8f18 = v64;
    *(uint8_t *)&g_14a9e8f20 = 1;
    if (__builtin_expect(!!(*(uint16_u *)&g_14a9e8f32 != 0), 0)) {
        v65 = *(uint64_u *)&g_14a9e8f28;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    v66 = *(uint32_u *)&local_4a8[816];
    *(uint64_u *)&g_14a9e8f28 = 0;
    *(uint64_u *)&local_4a8[808] = 0;
    *(uint32_u *)&local_4a8[816] = 0;
    *(uint8_t *)&local_4a8[800] = 1;
    *(uint32_u *)&g_14a9e8f30 = v66;
    *(uint8_t *)&g_14a9e8f38 = 1;
    if (__builtin_expect(!!(*(uint16_u *)&g_14a9e8f4a != 0), 0)) {
        v67 = *(uint64_u *)&g_14a9e8f40;
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
    }
    v68 = *(uint32_u *)&local_4a8[840];
    *(uint64_u *)&g_14a9e8f40 = 0;
    *(uint64_u *)&local_4a8[832] = 0;
    *(uint32_u *)&local_4a8[840] = 0;
    *(uint8_t *)&local_4a8[824] = 1;
    *(uint32_u *)&g_14a9e8f48 = v68;
    *(uint8_t *)&g_14a9e8f50 = 1;
    if (__builtin_expect(!!(*(uint16_u *)&g_14a9e8f62 != 0), 0)) {
        v69 = *(uint64_u *)&g_14a9e8f58;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
    }
    v70 = *(uint32_u *)&local_4a8[864];
    *(uint64_u *)&g_14a9e8f58 = 0;
    *(uint64_u *)&local_4a8[856] = 0;
    *(uint32_u *)&local_4a8[864] = 0;
    *(uint8_t *)&local_4a8[848] = 1;
    *(uint32_u *)&g_14a9e8f60 = v70;
    *(uint8_t *)&g_14a9e8f68 = 1;
    if (__builtin_expect(!!(*(uint16_u *)&g_14a9e8f7a != 0), 0)) {
        v71 = *(uint64_u *)&g_14a9e8f70;
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
    }
    v72 = *(uint32_u *)&local_4a8[888];
    *(uint64_u *)&g_14a9e8f70 = 0;
    *(uint64_u *)&local_4a8[880] = 0;
    *(uint32_u *)&local_4a8[888] = 0;
    *(uint8_t *)&local_4a8[872] = 1;
    *(uint32_u *)&g_14a9e8f78 = v72;
    *(uint8_t *)&g_14a9e8f80 = 1;
    if (*(uint16_u *)&g_14a9e8f92 != 0) {
        v73 = *(uint64_u *)&g_14a9e8f88;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
    }
    v74 = *(uint32_u *)&local_4a8[912];
    *(uint64_u *)&g_14a9e8f88 = 0;
    *(uint64_u *)&local_4a8[904] = 0;
    *(uint32_u *)&local_4a8[912] = 0;
    *(uint8_t *)&local_4a8[896] = 1;
    *(uint32_u *)&g_14a9e8f90 = v74;
    *(uint8_t *)&g_14a9e8f98 = 1;
    if (__builtin_expect(!!(*(uint16_u *)&g_14a9e8faa != 0), 0)) {
        v75 = *(uint64_u *)&g_14a9e8fa0;
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
    v76 = *(uint32_u *)&local_4a8[936];
    *(uint64_u *)&g_14a9e8fa0 = 0;
    *(uint64_u *)&local_4a8[928] = 0;
    *(uint32_u *)&local_4a8[936] = 0;
    *(uint8_t *)&local_4a8[920] = 1;
    *(uint32_u *)&g_14a9e8fa8 = v76;
    *(uint8_t *)&g_14a9e8fb0 = 1;
    if (*(uint16_u *)&g_14a9e8fc2 != 0) {
        v77 = *(uint64_u *)&g_14a9e8fb8;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
    }
    v78 = *(uint32_u *)&local_4a8[960];
    *(uint64_u *)&g_14a9e8fb8 = 0;
    *(uint64_u *)&local_4a8[952] = 0;
    *(uint32_u *)&local_4a8[960] = 0;
    *(uint8_t *)&local_4a8[944] = 1;
    *(uint32_u *)&g_14a9e8fc0 = v78;
    *(uint8_t *)&g_14a9e8fc8 = 1;
    if (*(uint16_u *)&g_14a9e8fda != 0) {
        v79 = *(uint64_u *)&g_14a9e8fd0;
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
    }
    v80 = *(uint32_u *)&local_4a8[984];
    *(uint64_u *)&g_14a9e8fd0 = 0;
    *(uint64_u *)&local_4a8[976] = 0;
    *(uint32_u *)&local_4a8[984] = 0;
    *(uint8_t *)&local_4a8[968] = 1;
    *(uint32_u *)&g_14a9e8fd8 = v80;
    *(uint8_t *)&g_14a9e8fe0 = 1;
    if (*(uint16_u *)&g_14a9e8ff2 != 0) {
        v81 = *(uint64_u *)&g_14a9e8fe8;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
    }
    v82 = *(uint32_u *)&local_4a8[1008];
    *(uint64_u *)&g_14a9e8fe8 = 0;
    *(uint64_u *)&local_4a8[1000] = 0;
    *(uint32_u *)&local_4a8[1008] = 0;
    *(uint8_t *)&local_4a8[992] = 1;
    *(uint32_u *)&g_14a9e8ff0 = v82;
    *(uint8_t *)&g_14a9e8ff8 = 1;
    if (*(uint16_u *)&g_14a9e900a != 0) {
        v83 = *(uint64_u *)&g_14a9e9000;
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
    }
    v84 = *(uint32_u *)&local_4a8[1032];
    *(uint64_u *)&g_14a9e9000 = 0;
    *(uint64_u *)&local_4a8[1024] = 0;
    *(uint32_u *)&local_4a8[1032] = 0;
    *(uint8_t *)&local_4a8[1016] = 1;
    *(uint32_u *)&g_14a9e9008 = v84;
    *(uint8_t *)&g_14a9e9010 = 1;
    v85 = *(uint16_u *)&g_14a9e9022;
    if (v85 != 0) {
        v86 = *(ptr_u *)&g_14a9e9018;
        v87 = (uint64_t)((uint32_t)v85 << 3) * 9;
        v88 = 0;
        do {
            v89 = v86 + v88;
            *(uint32_u *)(v89 + 28) = 0;
            v90 = v89 + 32;
            v91 = *(uint64_u *)v90;
            if (v91 != 0) {
                sub_144d9c130(v91);
            }
            *(uint32_u *)(v89 + 24) = 0;
            *(uint64_u *)v90 = 0;
            v88 = v88 + 72;
        } while (v87 != v88);
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
    }
    v92 = *(uint32_u *)&local_4a8[1056];
    *(uint64_u *)&g_14a9e9018 = 0;
    *(uint64_u *)&local_4a8[1048] = 0;
    *(uint32_u *)&local_4a8[1056] = 0;
    *(uint8_t *)&local_4a8[1040] = 1;
    *(uint32_u *)&g_14a9e9020 = v92;
    *(uint8_t *)&g_14a9e9028 = 1;
    if (*(uint16_u *)&g_14a9e903a != 0) {
        v93 = *(uint64_u *)&g_14a9e9030;
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
    }
    v94 = *(uint32_u *)&local_4a8[1080];
    *(uint64_u *)&g_14a9e9030 = 0;
    *(uint64_u *)&local_4a8[1072] = 0;
    *(uint32_u *)&local_4a8[1080] = 0;
    *(uint8_t *)&local_4a8[1064] = 1;
    *(uint32_u *)&g_14a9e9038 = v94;
    v95 = *(uint32_u *)&g_14a9e9044;
    v96 = (void *)(*(uint64_u *)&g_14a9e9048 + 32);
    v97 = v95;
    while (v97 != 0) {
        v98 = v96 - 32;
        if (*(uint64_u *)v98 == 0) goto continue_b134;
        *(uint64_u *)v98 = 0;
        *(uint32_u *)(v96 - 4) = 0;
        v99 = *(uint64_u *)v96;
        if (v99 != 0) {
            sub_144d9c130(v99);
        }
        *(uint32_u *)(v96 - 8) = 0;
        *(uint64_u *)v96 = 0;
        v100 = *(uint32_u *)&g_14a9e9044 - 1;
        *(uint32_u *)&g_14a9e9044 = v100;
        v97 = v100;
    continue_b134:
        v96 = v96 + 72;
    }
    if (*(uint32_u *)&g_14a9e9040 != 0) {
        v101 = *(uint64_u *)&g_14a9e9048;
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        *(uint64_u *)&g_14a9e9048 = 0;
        *(uint32_u *)&g_14a9e9040 = 0;
    }
    v102 = *(uint32_u *)&local_68[4];
    v103 = *(uint32_u *)local_68;
    if (((v103 == 0) & (v102 != 0)) != 1) {
        *(uint32_u *)&g_14a9e9040 = v103;
        *(uint32_u *)&g_14a9e9044 = v102;
        *(uint64_u *)local_68 = 0;
        v104 = *(uint64_u *)&g_14a9e9048;
        if (v104 != 0) {
            sub_144d9c130(v104);
        }
        *(uint64_u *)&g_14a9e9048 = 0;
        *(uint64_u *)&local_68[8] = 0;
        v105 = (uint64_t)local_68;
    } else {
        v106 = mulhi_u64((uint64_t)v102 * 100 + 74, 0x369d0369d0369d1) - 1;
        v107 = (v106 >> 1) | v106;
        v108 = (v107 >> 2) | v107;
        v109 = (v108 >> 4) | v108;
        v110 = (v109 >> 8) | v109;
        v111 = (v110 >> 16) | v110;
        v112 = (v111 >> 32) | v111;
        v113 = v112 + 1;
        if (v112 == -1) {
            v114 = v102;
        } else {
            v115 = *(uint64_u *)&g_14a9e9048;
            if (v115 != 0) {
                sub_144d9c130(v115);
            }
            *(uint64_u *)&g_14a9e9048 = 0;
            *(uint32_u *)&g_14a9e9040 = 0;
            v116 = (void *)sub_144d9c140(8, ((uint64_t)v113 << 3) + ((uint64_t)v113 << 6));
            *(ptr_u *)&g_14a9e9048 = v116;
            if (v116 == NULL) {
                __trap("bp");
            }
            v117 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            *(uint32_u *)&g_14a9e9040 = v113;
            v118 = v112 - (uint64_t)(v112 & 3) + 4;
            v119 = v_shuffle64x4(zext256_32(v112), zext256_32(v112), 0, 0, 0, 0);
            v120 = trunc128_256(v119) | u128(0x8000000000000000, 0x8000000000000000);
            v121 = or256(v119, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v122 = 0;
            do {
                v123 = v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v123) ^ u128(0x8000000000000000, 0x8000000000000000), v120) & 1) != 0) {
                    *(uint64_u *)v116 = 0;
                }
                v124 = or256(v123, v256(0x3, 0x2, 0x1, 0x0));
                v125 = v_sgt64x2(trunc128_256(v124) ^ u128(0x8000000000000000, 0x8000000000000000), v120);
                if (((uint8_t)((v_shuffle32x4(v125, v125, 2, 2, 2, 2) ^ v117) >> 32) & 1) != 0) {
                    *(uint64_u *)(v116 + 72) = 0;
                }
                v126 = v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121);
                v127 = extract64_256(v126, 128);
                if (((uint8_t)((v_shuffle64x2(v127, v127, 0, 0) ^ v117) >> 64) & 1) != 0) {
                    *(uint64_u *)(v116 + 144) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v126, 128), extract128_256(v126, 128), 2, 2, 2, 2) ^ v117) >> 96) & 1) != 0) {
                    *(uint64_u *)(v116 + 216) = 0;
                }
                v122 = v122 + 4;
                v116 = v116 + 288;
            } while (v118 != v122);
            v128 = *(uint32_u *)local_68;
            if (v128 == 0) {
                v114 = v102;
            } else {
                v129 = ((uint64_t)v128 << 3) + ((uint64_t)v128 << 6);
                v130 = NULL;
                do {
                    v131 = *(uint64_u *)v130;
                    if (v131 == 0) goto continue_b165;
                    v132 = *(uint64_u *)&g_14a9e9048;
                    v133 = *(uint32_u *)&g_14a9e9040 - 1;
                    v134 = (uint32_t)v131 & v133;
                    v135 = (void *)(v132 + v134 * 72);
                    if (*(uint64_u *)v135 != 0) {
                        v136 = (void *)(v132 + 72);
                        do {
                            v134 = ((uint32_t)(((uint64_t)v136 + v134 * 72 - v132) >> 3) * 0x38e38e39) & v133;
                            v135 = (void *)(v132 + v134 * 72);
                        } while (*(uint64_u *)v135 != 0);
                    }
                    *(uint64_u *)v135 = v131;
                    v137 = v135 + 24;
                    v138 = v130 + 24;
                    *(uint128_u *)(v135 + 8) = *(uint128_u *)(v130 + 8);
                    *(uint128_u *)v137 = 0;
                    sub_140c4eb90(v137, v138);
                    *(v256_u *)(v135 + 40) = *(v256_u *)(v130 + 40);
                    *(uint32_u *)(v130 + 28) = 0;
                    v139 = v130 + 32;
                    v140 = *(uint64_u *)v139;
                    if (v140 != 0) {
                        sub_144d9c130(v140);
                    }
                    *(uint32_u *)v138 = 0;
                    *(uint64_u *)v139 = 0;
                    *(uint64_u *)v130 = 0;
                continue_b165:
                    v130 = v130 + 72;
                } while ((uint64_t)v130 != v129);
                v114 = *(uint32_u *)&local_68[4];
            }
        }
        *(uint32_u *)&g_14a9e9044 = v114;
        v105 = (uint64_t)&local_68[4];
    }
    *(uint32_u *)v105 = 0;
    sub_145b90fa0(local_4a8);
    if (v10 == 0) {
        return;
    }
    v141 = 0;
    do {
        sub_141ecc5c0(*(uint64_u *)(v17 + (v141 << 3)));
        v141 = v141 + 1;
    } while (v10 != v141);
    v142 = (uint32_t)v10 << 3;
    v143 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v17 + v143));
        v143 = v143 + 8;
    } while (v142 != v143);
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    return;
}

uint64_t sub_14258acb0(struct s_1455ae6e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9e9020;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e9018;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 72 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v4 == a2) {
        return sub_1455ae6e0(a1, v4 + 8);
    }
    return 0;
}

uint64_t sub_14258ad20(struct s_1455ae6e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v9;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_14a9e9040;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a9e9048;
    v4 = v2 & (uint32_t)a2;
    v5 = *(uint64_u *)(v3 + v4 * 72);
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a2) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 72);
        do {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 72 - v3) >> 3) * 0x38e38e39) & v2;
            v9 = *(uint64_u *)(v3 + v4 * 72);
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != a2);
    }
    if (v7 != 0) {
        return sub_1455ae6e0(a1, v3 + v4 * 72 + 8);
    }
    return 0;
}
