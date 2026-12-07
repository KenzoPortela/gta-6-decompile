#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec4a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3530.h"

void sub_1430ec4a0(struct s_1430ec4a0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v87;
    uint32_t v2, v22, v42, v62, v82, v88;
    uint64_t v3, v4, v23, v24, v43, v44, v63, v64, v81, v84, v85, v86, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100;
    struct s_144e510e0_0 *v83;
    struct s_144e510e0_0 *v89;

    v1 = (void *)a1->f0x6a8_64;
    v2 = a1->f0x6a0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1808;
        } while (v3 != v4);
        v1 = (void *)a1->f0x6a8_64;
    }
    a1->f0x6a4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x6a0_32 = 0;
    a1->f0x6a8_64 = 0;
    v21 = (void *)a1->f0x698_64;
    v22 = a1->f0x690_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 272;
        v24 = 0;
        do {
            v25 = v21 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while (v23 != v24);
        v21 = (void *)a1->f0x698_64;
    }
    a1->f0x694_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x690_32 = 0;
    a1->f0x698_64 = 0;
    v41 = (void *)a1->f0x688_64;
    v42 = a1->f0x680_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 272;
        v44 = 0;
        do {
            v45 = v41 + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v45 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v45 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v45 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v45 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v45 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v45 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v45 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v45 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v45 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v45 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v45 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v45 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v45 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v45 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v45 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 272;
        } while (v43 != v44);
        v41 = (void *)a1->f0x688_64;
    }
    a1->f0x684_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    a1->f0x680_32 = 0;
    a1->f0x688_64 = 0;
    v61 = (void *)a1->f0x628_64;
    v62 = a1->f0x620_32;
    if (v62 != 0) {
        v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 6);
        v64 = 0;
        do {
            v65 = v61 + v64;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v65 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v65 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v65 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v65 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v65 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v65 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v65 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v65 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v65 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v65 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v65 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v65 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v65 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v65 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v65 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v64 = v64 + 80;
        } while (v63 != v64);
        v61 = (void *)a1->f0x628_64;
    }
    a1->f0x624_32 = 0;
    if (v61 != NULL) {
        sub_144d9c130(v61);
    }
    a1->f0x620_32 = 0;
    a1->f0x628_64 = 0;
    sub_140cb9ac0((void *)a1 + 1552);
    v81 = a1->f0x618_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    a1->f0x618_64 = 0;
    v82 = a1->f0x104_32;
    if (v82 != 0) {
        v83 = (void *)a1 + 344;
        v84 = (uint64_t)v82 << 7;
        do {
            sub_144e510e0(v83);
            v83 = (void *)v83 + 128;
            v84 = v84 - 128;
        } while (v84 != 0);
    }
    a1->f0x100_64 = 10;
    sub_140cb9ac0((void *)a1 + 240);
    v85 = a1->f0xf8_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    a1->f0xf8_64 = 0;
    sub_140c99be0((void *)a1 + 224);
    v86 = a1->f0xe8_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    a1->f0xe8_64 = 0;
    v87 = (void *)a1->f0xd8_64;
    v88 = a1->f0xd4_32;
    if (v88 != 0) {
        v89 = v87 + 72;
        v90 = (uint64_t)v88 << 7;
        do {
            sub_144e510e0(v89);
            v89 = (void *)v89 + 128;
            v90 = v90 - 128;
        } while (v90 != 0);
        v87 = (void *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v87 != NULL) {
        sub_144d9c130(v87);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xbc_32 = 0;
    v91 = a1->f0xc0_64;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v92 = a1->f0xb0_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v93 = a1->f0xa0_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    if (a1->f0x92_16 != 0) {
        v94 = a1->f0x88_64;
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
    }
    if (a1->f0x82_16 != 0) {
        v95 = a1->f0x78_64;
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
    }
    a1->f0x6c_32 = 0;
    v96 = a1->f0x70_64;
    if (v96 != 0) {
        sub_144d9c130(v96);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v97 = a1->f0x60_64;
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v98 = a1->f0x50_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v99 = a1->f0x40_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v100 = a1->f0x30_64;
    if (v100 != 0) {
        sub_144d9c130(v100);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}

struct s_145ed3530_0 *sub_1430ecbd0(void)
{
    struct s_145ed3530_0 *v1;

    v1 = (struct s_145ed3530_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1744, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ed3530(v1);
    }
    return v1;
}

void sub_1430ecc00(uint64_t a1, struct s_145ed3530_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ed3530(a2); return;
    }
    return;
}

void sub_1430ecc10(uint64_t a1, struct s_1430ec4a0_0 *a2)
{
    sub_1430ec4a0(a2); return;
}
