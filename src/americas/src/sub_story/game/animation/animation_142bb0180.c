#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb0180(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10, v27, v28;
    void *v2, *v4, *v5, *v6, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26;
    uint32_t v8;

    v1 = (uint64_t)a2 * 488 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = 488;
        do {
            v4 = v2 + v3;
            v5 = v4 - 16;
            v6 = *(ptr_u *)v5;
            v7 = v4 - 24;
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 7);
                v10 = 0;
                do {
                    v11 = v6 + v10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                    }
                    v12 = v11 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v11 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v11 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v11 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v11 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v11 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v11 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v11 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v11 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v11 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v11 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v11 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v11 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v11 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v11 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v10 = v10 + 144;
                } while (v9 != v10);
                v6 = *(ptr_u *)v5;
            }
            *(uint32_u *)(v4 - 20) = 0;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v5 = 0;
            if (*(uint16_u *)(v4 - 30) != 0) {
                v27 = *(uint64_u *)(v4 - 40);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
            if (*(uint16_u *)(v4 - 54) == 0) goto continue_b46;
            v28 = *(uint64_u *)(v4 - 64);
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b46:
            v3 = v3 - 120;
        } while (v3 != 8);
        v2 = v2 + 488;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct s_142bb0320_16 *sub_142bb0320(void)
{
    struct s_142bb0320_16 *v1;

    v1 = (struct s_142bb0320_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_8 = 1;
    }
    return v1;
}

uint128_t sub_142bb0360(uint128_t a1, struct s_142bb0360_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_8 = 1;
        a1 = 0;
    }
    return a1;
}

void sub_142bb0380(uint64_t a1, struct s_142bb0380_1 *a2)
{
    uint16_t v1;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v26,
        *v27, *v28, *v30, *v31, *v32, *v34, *v35, *v36, *v38, *v39, *v40, *v42, *v43, *v44, *v46, *v47,
        *v48, *v50, *v51, *v52, *v54, *v55, *v56, *v58, *v59, *v60, *v62, *v63, *v64, *v66, *v67, *v68;
    uint32_t v3;
    uint64_t v4, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v70;

    v1 = a2->f0x32_16;
    if (v1 != 0) {
        sub_142bb0180(a2->f0x28_64, v1);
    }
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x10_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                v7 = v6 + 24;
                *(uint8_t *)v6 = 128;
                sub_140c7bd70(v7);
                v8 = v6 + 32;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v7 = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                v11 = v6 + 48;
                *(uint8_t *)v10 = 128;
                sub_140c7bd70(v11);
                v12 = v6 + 56;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                v15 = v6 + 72;
                *(uint8_t *)v14 = 128;
                sub_140c7bd70(v15);
                v16 = v6 + 80;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)v15 = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                v19 = v6 + 96;
                *(uint8_t *)v18 = 128;
                sub_140c7bd70(v19);
                v20 = v6 + 104;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                v23 = v6 + 120;
                *(uint8_t *)v22 = 128;
                sub_140c7bd70(v23);
                v24 = v6 + 128;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)v23 = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                v27 = v6 + 144;
                *(uint8_t *)v26 = 128;
                sub_140c7bd70(v27);
                v28 = v6 + 152;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)v27 = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                v31 = v6 + 168;
                *(uint8_t *)v30 = 128;
                sub_140c7bd70(v31);
                v32 = v6 + 176;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)v31 = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                v35 = v6 + 192;
                *(uint8_t *)v34 = 128;
                sub_140c7bd70(v35);
                v36 = v6 + 200;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)v35 = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                v39 = v6 + 216;
                *(uint8_t *)v38 = 128;
                sub_140c7bd70(v39);
                v40 = v6 + 224;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)v39 = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                v43 = v6 + 240;
                *(uint8_t *)v42 = 128;
                sub_140c7bd70(v43);
                v44 = v6 + 248;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)v43 = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                v47 = v6 + 264;
                *(uint8_t *)v46 = 128;
                sub_140c7bd70(v47);
                v48 = v6 + 272;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)v47 = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                v51 = v6 + 288;
                *(uint8_t *)v50 = 128;
                sub_140c7bd70(v51);
                v52 = v6 + 296;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)v51 = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                v55 = v6 + 312;
                *(uint8_t *)v54 = 128;
                sub_140c7bd70(v55);
                v56 = v6 + 320;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)v55 = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                v59 = v6 + 336;
                *(uint8_t *)v58 = 128;
                sub_140c7bd70(v59);
                v60 = v6 + 344;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)v59 = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                v63 = v6 + 360;
                *(uint8_t *)v62 = 128;
                sub_140c7bd70(v63);
                v64 = v6 + 368;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)v63 = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = v6 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b68;
            v67 = v6 + 384;
            *(uint8_t *)v66 = 128;
            sub_140c7bd70(v67);
            v68 = v6 + 392;
            v69 = *(uint64_u *)v68;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(uint32_u *)v67 = 0;
            *(uint64_u *)v68 = 0;
        continue_b68:
            v5 = v5 + 400;
        } while (v4 != v5);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1416aa610(a2);
    v70 = a2->f0x8_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    a2->f0x8_64 = 0;
    return;
}
