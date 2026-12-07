#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c2d80.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/task/ai_140dc59c0.h"
#include "americas/src/sub_story/game/task/ai_140dc5b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_1454c2d80(struct s_1454c2d80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25, v26, v27, v28, v31, v32, v35, v40, v41, v46, v49, v52, v55, v56, v75, v76,
        v93, v94, v95;
    struct s_140dc5b30_0 *v20;
    void *v29, *v33, *v34, *v38, *v42, *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92;
    uint32_t v30, v39, v45, v48, v51, v54, v74;
    uint16_t v36, v37, v43;
    struct s_14501e9e0_0 *v44;
    struct s_14501e9e0_0 *v47;
    struct s_14501e9e0_0 *v50;

    v1 = a1->f0x2e0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x2e0_64 = 0;
    v2 = a1->f0x2e8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2e8_64 = 0;
    v3 = a1->f0x2f0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x2f0_64 = 0;
    v4 = a1->f0x2f8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x2f8_64 = 0;
    v5 = a1->f0x300_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x300_64 = 0;
    v6 = a1->f0x308_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x308_64 = 0;
    v7 = a1->f0x310_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x310_64 = 0;
    v8 = a1->f0x318_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x318_64 = 0;
    v9 = a1->f0x320_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x320_64 = 0;
    v10 = a1->f0x328_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x328_64 = 0;
    v11 = a1->f0x330_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x330_64 = 0;
    v12 = a1->f0x338_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x338_64 = 0;
    v13 = a1->f0x340_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x340_64 = 0;
    v14 = a1->f0x348_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x348_64 = 0;
    v15 = a1->f0x350_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x350_64 = 0;
    v16 = a1->f0x358_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x358_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2cc_32 = 0;
    v17 = a1->f0x2d0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2bc_32 = 0;
    v18 = a1->f0x2c0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2ac_32 = 0;
    v19 = a1->f0x2b0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_64 = 0;
    v20 = (struct s_140dc5b30_0 *)a1->f0x2a0_64;
    if (v20 != NULL) {
        sub_140dc5b30(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 112);
    }
    sub_144e3af50((void *)a1 + 664);
    a1->f0x28c_32 = 0;
    v21 = a1->f0x290_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x288_32 = 0;
    a1->f0x290_64 = 0;
    a1->f0x27c_32 = 0;
    v22 = a1->f0x280_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x26c_32 = 0;
    v23 = a1->f0x270_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x25c_32 = 0;
    v24 = a1->f0x260_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x258_32 = 0;
    a1->f0x260_64 = 0;
    a1->f0x24c_32 = 0;
    v25 = a1->f0x250_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    a1->f0x23c_32 = 0;
    v26 = a1->f0x240_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    a1->f0x22c_32 = 0;
    v27 = a1->f0x230_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    a1->f0x21c_32 = 0;
    v28 = a1->f0x220_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    v29 = (void *)a1->f0x210_64;
    v30 = a1->f0x20c_32;
    if (v30 != 0) {
        v31 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 6);
        v32 = 0;
        do {
            v33 = v29 + v32;
            *(uint32_u *)(v33 + 60) = 0;
            v34 = v33 + 64;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(v33 + 56) = 0;
            *(uint64_u *)v34 = 0;
            v36 = *(uint16_u *)(v33 + 50);
            if (v36 != 0) {
                sub_140155dd0(*(uint64_u *)(v33 + 40), v36);
            }
            v37 = *(uint16_u *)(v33 + 26);
            if (v37 != 0) {
                sub_140155dd0(*(uint64_u *)(v33 + 16), v37);
            }
            v32 = v32 + 80;
        } while (v31 != v32);
        v29 = (void *)a1->f0x210_64;
    }
    a1->f0x20c_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    v38 = (void *)a1->f0x200_64;
    v39 = a1->f0x1fc_32;
    if (v39 != 0) {
        v40 = (uint64_t)v39 << 7;
        v41 = 0;
        do {
            v42 = v38 + v41;
            v43 = *(uint16_u *)(v42 + 122);
            if (v43 != 0) {
                sub_140155dd0(*(uint64_u *)(v42 + 112), v43);
            }
            v41 = v41 + 128;
        } while (v40 != v41);
        v38 = (void *)a1->f0x200_64;
    }
    a1->f0x1fc_32 = 0;
    if (v38 != NULL) {
        sub_144d9c130(v38);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    sub_140dc59c0((void *)a1 + 384);
    v44 = (struct s_14501e9e0_0 *)a1->f0x178_64;
    v45 = a1->f0x174_32;
    if (v45 != 0) {
        v46 = (uint64_t)v45 << 4;
        do {
            sub_14501e9e0(v44);
            v44 = (void *)v44 + 16;
            v46 = v46 - 16;
        } while (v46 != 0);
        v44 = (struct s_14501e9e0_0 *)a1->f0x178_64;
    }
    a1->f0x174_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(v44);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    v47 = (struct s_14501e9e0_0 *)a1->f0x168_64;
    v48 = a1->f0x164_32;
    if (v48 != 0) {
        v49 = (uint64_t)v48 << 4;
        do {
            sub_14501e9e0(v47);
            v47 = (void *)v47 + 16;
            v49 = v49 - 16;
        } while (v49 != 0);
        v47 = (struct s_14501e9e0_0 *)a1->f0x168_64;
    }
    a1->f0x164_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    v50 = (struct s_14501e9e0_0 *)a1->f0x158_64;
    v51 = a1->f0x154_32;
    if (v51 != 0) {
        v52 = (uint64_t)v51 << 4;
        do {
            sub_14501e9e0(v50);
            v50 = (void *)v50 + 16;
            v52 = v52 - 16;
        } while (v52 != 0);
        v50 = (struct s_14501e9e0_0 *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(v50);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    v53 = (void *)a1->f0x148_64;
    v54 = a1->f0x140_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 1168;
        v56 = 0;
        do {
            v57 = v53 + v56;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v57 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v57 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v57 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v57 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v57 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v57 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v57 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v57 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v57 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v57 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v57 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v57 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v57 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v57 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v57 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v56 = v56 + 1168;
        } while (v55 != v56);
        v53 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    v73 = (void *)a1->f0x138_64;
    v74 = a1->f0x130_32;
    if (v74 != 0) {
        v75 = (uint64_t)v74 * 1680;
        v76 = 0;
        do {
            v77 = v73 + v76;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v77 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v77 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v77 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v77 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v77 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v77 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v77 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v77 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v77 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v77 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v77 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v77 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v77 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v77 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v77 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v76 = v76 + 1680;
        } while (v75 != v76);
        v73 = (void *)a1->f0x138_64;
    }
    a1->f0x134_32 = 0;
    if (v73 != NULL) {
        sub_144d9c130(v73);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x124_32 = 0;
    v93 = a1->f0x128_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x114_32 = 0;
    v94 = a1->f0x118_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    if (a1->f0x2a_16 != 0) {
        v95 = a1->f0x20_64;
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
    }
    sub_145376d50((void *)a1 + 24); return;
}
