#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14281dff0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14281e7e0_0 *sub_14281dff0(void)
{
    struct s_14281e7e0_0 *v1;

    v1 = (struct s_14281e7e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        sub_14281e7e0(v1);
    }
    return v1;
}

void sub_14281e020(uint64_t a1, struct s_14281e7e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14281e7e0(a2); return;
}

void sub_14281e030(uint64_t a1, struct s_14281e030_1 *a2)
{
    uint64_t v1, v4, v5, v22, v25, v26, v43, v44, v45, v46, v49, v50, v53, v56, v59, v62, v65, v68, v71,
        v74, v77, v80, v83, v86, v89, v92, v95, v98;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v47, *v51, *v52, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69, *v70,
        *v72, *v73, *v75, *v76, *v78, *v79, *v81, *v82, *v84, *v85, *v87, *v88, *v90, *v91, *v93, *v94,
        *v96, *v97;
    uint32_t v3, v24, v48;

    sub_14087d240((void *)a2 + 136);
    v1 = a2->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x90_64 = 0;
    v2 = (void *)a2->f0x80_64;
    v3 = a2->f0x78_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 336;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 336;
        } while (v4 != v5);
        v2 = (void *)a2->f0x80_64;
    }
    a2->f0x7c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x78_32 = 0;
    a2->f0x80_64 = 0;
    sub_140c99be0((void *)a2 + 104);
    v22 = a2->f0x70_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a2->f0x70_64 = 0;
    v23 = (void *)a2->f0x60_64;
    v24 = a2->f0x58_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 208;
        v26 = 0;
        do {
            v27 = v23 + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v27 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v27 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v27 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v27 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v27 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v27 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v27 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v27 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v27 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v27 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v27 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v27 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v27 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v27 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v27 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 208;
        } while (v25 != v26);
        v23 = (void *)a2->f0x60_64;
    }
    a2->f0x5c_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    sub_14087d240((void *)a2 + 72);
    v43 = a2->f0x50_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a2->f0x50_64 = 0;
    sub_14087d240((void *)a2 + 56);
    v44 = a2->f0x40_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a2->f0x40_64 = 0;
    sub_14087d240((void *)a2 + 40);
    v45 = a2->f0x30_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a2->f0x30_64 = 0;
    sub_140c7bd70((void *)a2 + 16);
    v46 = a2->f0x18_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v47 = (void *)a2->f0x8_64;
    v48 = a2->f0x0_32;
    if (v48 != 0) {
        v49 = (uint64_t)v48 * 400;
        v50 = 0;
        do {
            v51 = v47 + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14281e6b0(v51 + 24);
                v52 = v51 + 32;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint64_u *)v52 = 0;
            }
            v54 = v51 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_14281e6b0(v51 + 48);
                v55 = v51 + 56;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint64_u *)v55 = 0;
            }
            v57 = v51 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_14281e6b0(v51 + 72);
                v58 = v51 + 80;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint64_u *)v58 = 0;
            }
            v60 = v51 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_14281e6b0(v51 + 96);
                v61 = v51 + 104;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint64_u *)v61 = 0;
            }
            v63 = v51 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_14281e6b0(v51 + 120);
                v64 = v51 + 128;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint64_u *)v64 = 0;
            }
            v66 = v51 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_14281e6b0(v51 + 144);
                v67 = v51 + 152;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint64_u *)v67 = 0;
            }
            v69 = v51 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_14281e6b0(v51 + 168);
                v70 = v51 + 176;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint64_u *)v70 = 0;
            }
            v72 = v51 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                sub_14281e6b0(v51 + 192);
                v73 = v51 + 200;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint64_u *)v73 = 0;
            }
            v75 = v51 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                sub_14281e6b0(v51 + 216);
                v76 = v51 + 224;
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                *(uint64_u *)v76 = 0;
            }
            v78 = v51 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                sub_14281e6b0(v51 + 240);
                v79 = v51 + 248;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint64_u *)v79 = 0;
            }
            v81 = v51 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                sub_14281e6b0(v51 + 264);
                v82 = v51 + 272;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint64_u *)v82 = 0;
            }
            v84 = v51 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                sub_14281e6b0(v51 + 288);
                v85 = v51 + 296;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint64_u *)v85 = 0;
            }
            v87 = v51 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
                sub_14281e6b0(v51 + 312);
                v88 = v51 + 320;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint64_u *)v88 = 0;
            }
            v90 = v51 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                sub_14281e6b0(v51 + 336);
                v91 = v51 + 344;
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint64_u *)v91 = 0;
            }
            v93 = v51 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                sub_14281e6b0(v51 + 360);
                v94 = v51 + 368;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint64_u *)v94 = 0;
            }
            v96 = v51 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v96)) goto continue_b154;
            *(uint8_t *)v96 = 128;
            sub_14281e6b0(v51 + 384);
            v97 = v51 + 392;
            v98 = *(uint64_u *)v97;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            *(uint64_u *)v97 = 0;
        continue_b154:
            v50 = v50 + 400;
        } while (v49 != v50);
        v47 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_14281e6b0(struct s_14281e6b0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 464;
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
            v4 = v4 + 464;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_14281e7e0_0 *sub_14281e7e0(struct s_14281e7e0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0x43fa0000c3fa0000;
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    return a1;
}
