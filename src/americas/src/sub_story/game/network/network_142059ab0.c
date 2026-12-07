#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142059ab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_1404d7bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void sub_142059ab0(struct s_142059ab0_0 *a1)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v69, v73, v74, v76, v79, v82;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57,
        v60, v63, v67, v70, v71, v77, v80, v83, v84;
    struct s_1452d2330_0 *v4;
    struct s_1452d2330_0 *v7;
    struct s_1452d2330_0 *v10;
    struct s_1452d2330_0 *v13;
    struct s_1452d2330_0 *v16;
    struct s_1452d2330_0 *v19;
    struct s_144ea5550_0 *v22;
    struct s_1452d2330_0 *v25;
    struct s_1452d2330_0 *v28;
    struct s_1452d2330_0 *v31;
    struct s_1452d2330_0 *v34;
    struct s_144ea5550_0 *v37;
    struct s_1452d2330_0 *v40;
    struct s_1452d2330_0 *v43;
    struct s_144ea5550_0 *v46;
    struct s_1452d2330_0 *v49;
    struct s_1452d2330_0 *v52;
    struct s_1452d2330_0 *v55;
    struct s_1452d2330_0 *v58;
    struct s_1452d2330_0 *v61;
    void *v64, *v68;
    struct s_14205a680_0 *v66;
    struct s_142059ab0_32 *v72;
    struct s_1452d2330_0 *v75;
    struct s_1452d2330_0 *v78;
    struct s_1452d2330_0 *v81;

    v1 = (struct s_1452d2330_0 *)a1->f0x208_64;
    v2 = a1->f0x204_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a1->f0x208_64;
    }
    a1->f0x204_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    v4 = (struct s_1452d2330_0 *)a1->f0x1f8_64;
    v5 = a1->f0x1f4_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_1452d2330(v4);
            v4 = (void *)v4 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (struct s_1452d2330_0 *)a1->f0x1f8_64;
    }
    a1->f0x1f4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v7 = (struct s_1452d2330_0 *)a1->f0x1e8_64;
    v8 = a1->f0x1e4_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_1452d2330(v7);
            v7 = (void *)v7 + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (struct s_1452d2330_0 *)a1->f0x1e8_64;
    }
    a1->f0x1e4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    v10 = (struct s_1452d2330_0 *)a1->f0x1d8_64;
    v11 = a1->f0x1d4_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        do {
            sub_1452d2330(v10);
            v10 = (void *)v10 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (struct s_1452d2330_0 *)a1->f0x1d8_64;
    }
    a1->f0x1d4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d8_64 = 0;
    v13 = (struct s_1452d2330_0 *)a1->f0x1c8_64;
    v14 = a1->f0x1c4_32;
    if (v14 != 0) {
        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        do {
            sub_1452d2330(v13);
            v13 = (void *)v13 + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
        v13 = (struct s_1452d2330_0 *)a1->f0x1c8_64;
    }
    a1->f0x1c4_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1c8_64 = 0;
    v16 = (struct s_1452d2330_0 *)a1->f0x1b8_64;
    v17 = a1->f0x1b4_32;
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        do {
            sub_1452d2330(v16);
            v16 = (void *)v16 + 24;
            v18 = v18 - 24;
        } while (v18 != 0);
        v16 = (struct s_1452d2330_0 *)a1->f0x1b8_64;
    }
    a1->f0x1b4_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    v19 = (struct s_1452d2330_0 *)a1->f0x1a8_64;
    v20 = a1->f0x1a4_32;
    if (v20 != 0) {
        v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
        do {
            sub_1452d2330(v19);
            v19 = (void *)v19 + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
        v19 = (struct s_1452d2330_0 *)a1->f0x1a8_64;
    }
    a1->f0x1a4_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    v22 = (struct s_144ea5550_0 *)a1->f0x198_64;
    v23 = a1->f0x194_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 2;
        do {
            sub_144ea5460(v22);
            v22 = (void *)v22 + 4;
            v24 = v24 - 4;
        } while (v24 != 0);
        v22 = (struct s_144ea5550_0 *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    v25 = (struct s_1452d2330_0 *)a1->f0x188_64;
    v26 = a1->f0x184_32;
    if (v26 != 0) {
        v27 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4);
        do {
            sub_1452d2330(v25);
            v25 = (void *)v25 + 24;
            v27 = v27 - 24;
        } while (v27 != 0);
        v25 = (struct s_1452d2330_0 *)a1->f0x188_64;
    }
    a1->f0x184_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    v28 = (struct s_1452d2330_0 *)a1->f0x178_64;
    v29 = a1->f0x174_32;
    if (v29 != 0) {
        v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
        do {
            sub_1452d2330(v28);
            v28 = (void *)v28 + 24;
            v30 = v30 - 24;
        } while (v30 != 0);
        v28 = (struct s_1452d2330_0 *)a1->f0x178_64;
    }
    a1->f0x174_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    v31 = (struct s_1452d2330_0 *)a1->f0x168_64;
    v32 = a1->f0x164_32;
    if (v32 != 0) {
        v33 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
        do {
            sub_1452d2330(v31);
            v31 = (void *)v31 + 24;
            v33 = v33 - 24;
        } while (v33 != 0);
        v31 = (struct s_1452d2330_0 *)a1->f0x168_64;
    }
    a1->f0x164_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    v34 = (struct s_1452d2330_0 *)a1->f0x158_64;
    v35 = a1->f0x154_32;
    if (v35 != 0) {
        v36 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
        do {
            sub_1452d2330(v34);
            v34 = (void *)v34 + 24;
            v36 = v36 - 24;
        } while (v36 != 0);
        v34 = (struct s_1452d2330_0 *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    v37 = (struct s_144ea5550_0 *)a1->f0x148_64;
    v38 = a1->f0x144_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 << 2;
        do {
            sub_144ea5460(v37);
            v37 = (void *)v37 + 4;
            v39 = v39 - 4;
        } while (v39 != 0);
        v37 = (struct s_144ea5550_0 *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(v37);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    v40 = (struct s_1452d2330_0 *)a1->f0x138_64;
    v41 = a1->f0x134_32;
    if (v41 != 0) {
        v42 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
        do {
            sub_1452d2330(v40);
            v40 = (void *)v40 + 24;
            v42 = v42 - 24;
        } while (v42 != 0);
        v40 = (struct s_1452d2330_0 *)a1->f0x138_64;
    }
    a1->f0x134_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(v40);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    v43 = (struct s_1452d2330_0 *)a1->f0x128_64;
    v44 = a1->f0x124_32;
    if (v44 != 0) {
        v45 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 4);
        do {
            sub_1452d2330(v43);
            v43 = (void *)v43 + 24;
            v45 = v45 - 24;
        } while (v45 != 0);
        v43 = (struct s_1452d2330_0 *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v43 != NULL) {
        sub_144d9c130(v43);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v46 = (struct s_144ea5550_0 *)a1->f0x118_64;
    v47 = a1->f0x114_32;
    if (v47 != 0) {
        v48 = (uint64_t)v47 << 2;
        do {
            sub_144ea5460(v46);
            v46 = (void *)v46 + 4;
            v48 = v48 - 4;
        } while (v48 != 0);
        v46 = (struct s_144ea5550_0 *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(v46);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    v49 = (struct s_1452d2330_0 *)a1->f0x108_64;
    v50 = a1->f0x104_32;
    if (v50 != 0) {
        v51 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
        do {
            sub_1452d2330(v49);
            v49 = (void *)v49 + 24;
            v51 = v51 - 24;
        } while (v51 != 0);
        v49 = (struct s_1452d2330_0 *)a1->f0x108_64;
    }
    a1->f0x104_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(v49);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    v52 = (struct s_1452d2330_0 *)a1->f0xf8_64;
    v53 = a1->f0xf4_32;
    if (v53 != 0) {
        v54 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
        do {
            sub_1452d2330(v52);
            v52 = (void *)v52 + 24;
            v54 = v54 - 24;
        } while (v54 != 0);
        v52 = (struct s_1452d2330_0 *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v52 != NULL) {
        sub_144d9c130(v52);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    v55 = (struct s_1452d2330_0 *)a1->f0xe8_64;
    v56 = a1->f0xe4_32;
    if (v56 != 0) {
        v57 = ((uint64_t)v56 << 3) + ((uint64_t)v56 << 4);
        do {
            sub_1452d2330(v55);
            v55 = (void *)v55 + 24;
            v57 = v57 - 24;
        } while (v57 != 0);
        v55 = (struct s_1452d2330_0 *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v55 != NULL) {
        sub_144d9c130(v55);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    v58 = (struct s_1452d2330_0 *)a1->f0xd8_64;
    v59 = a1->f0xd4_32;
    if (v59 != 0) {
        v60 = ((uint64_t)v59 << 3) + ((uint64_t)v59 << 4);
        do {
            sub_1452d2330(v58);
            v58 = (void *)v58 + 24;
            v60 = v60 - 24;
        } while (v60 != 0);
        v58 = (struct s_1452d2330_0 *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v58 != NULL) {
        sub_144d9c130(v58);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v61 = (struct s_1452d2330_0 *)a1->f0xc8_64;
    v62 = a1->f0xc4_32;
    if (v62 != 0) {
        v63 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4);
        do {
            sub_1452d2330(v61);
            v61 = (void *)v61 + 24;
            v63 = v63 - 24;
        } while (v63 != 0);
        v61 = (struct s_1452d2330_0 *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v61 != NULL) {
        sub_144d9c130(v61);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    sub_144d9c180((void *)a1 + 176);
    v64 = (void *)a1->f0xa8_64;
    v65 = a1->f0xa4_32;
    if (v65 != 0) {
        v66 = v64 + 8;
        v67 = ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4);
        do {
            sub_14205a680(v66);
            v66 = (void *)v66 + 24;
            v67 = v67 - 24;
        } while (v67 != 0);
        v64 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v64 != NULL) {
        sub_144d9c130(v64);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v68 = (void *)a1->f0x98_64;
    v69 = a1->f0x94_32;
    if (v69 != 0) {
        v70 = (uint64_t)v69 << 4;
        v71 = 0;
        do {
            v72 = *(ptr_u *)(v68 + v71 + 8);
            if (v72 == NULL) goto continue_b159;
            v73 = atomic_add32((uint64_t)&v72->f0x8_32, 0xffffffff);
            if (v73 != 1) goto continue_b159;
            VCALL(v72, 1)(v72);
            v74 = atomic_add32((uint64_t)&v72->f0xc_32, 0xffffffff);
            if (v74 == 1) {
                VCALL(v72, 2)(v72);
            }
        continue_b159:
            v71 = v71 + 16;
        } while (v70 != v71);
        v68 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v68 != NULL) {
        sub_144d9c130(v68);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v75 = (struct s_1452d2330_0 *)a1->f0x80_64;
    v76 = a1->f0x7c_32;
    if (v76 != 0) {
        v77 = ((uint64_t)v76 << 3) + ((uint64_t)v76 << 4);
        do {
            sub_1452d2330(v75);
            v75 = (void *)v75 + 24;
            v77 = v77 - 24;
        } while (v77 != 0);
        v75 = (struct s_1452d2330_0 *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v75 != NULL) {
        sub_144d9c130(v75);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v78 = (struct s_1452d2330_0 *)a1->f0x70_64;
    v79 = a1->f0x6c_32;
    if (v79 != 0) {
        v80 = ((uint64_t)v79 << 3) + ((uint64_t)v79 << 4);
        do {
            sub_1452d2330(v78);
            v78 = (void *)v78 + 24;
            v80 = v80 - 24;
        } while (v80 != 0);
        v78 = (struct s_1452d2330_0 *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v78 != NULL) {
        sub_144d9c130(v78);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v81 = (struct s_1452d2330_0 *)a1->f0x60_64;
    v82 = a1->f0x5c_32;
    if (v82 != 0) {
        v83 = ((uint64_t)v82 << 3) + ((uint64_t)v82 << 4);
        do {
            sub_1452d2330(v81);
            v81 = (void *)v81 + 24;
            v83 = v83 - 24;
        } while (v83 != 0);
        v81 = (struct s_1452d2330_0 *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v81 != NULL) {
        sub_144d9c130(v81);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v84 = a1->f0x50_64;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x10_64 = (uint64_t)&g_14671a150;
    sub_14015b560((void *)a1 + 16); return;
}

void sub_14205a680(struct s_14205a680_0 *a1)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1452d2330_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
