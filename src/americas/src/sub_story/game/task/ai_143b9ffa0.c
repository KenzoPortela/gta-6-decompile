#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b9ffa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c630c0.h"

void sub_143b9ffa0(struct s_143b9ffa0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v32, v52;
    void *v2, *v10, *v17, *v27, *v31, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v54, *v56, *v57;
    uint64_t v6, v7, v8, v9, v13, v14, v15, v18, v19, v20, v23, v25, v28, v29, v30, v33, v34, v53, v55,
        v58, v59, v60, v61;
    bool v12;
    uint16_t v16, v21, v26;
    struct s_143b9ffa0_32 *v22, *v24;

    v1 = a1->f0x50_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x58_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    if (a1->f0x10a_16 != 0) {
        v13 = a1->f0x100_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0xda_16 != 0) {
        v14 = a1->f0xd0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = a1->f0x90_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 1);
    }
    v16 = a1->f0x8a_16;
    if (v16 != 0) {
        v17 = (void *)a1->f0x80_64;
        v18 = (uint32_t)v16 << 6;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(v17 + v19 + 8);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 1);
            }
            v19 = v19 + 64;
        } while (v18 != v19);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    v21 = a1->f0x72_16;
    if (v21 != 0) {
        v22 = (struct s_143b9ffa0_32 *)a1->f0x68_64;
        v23 = (uint64_t)v21 * 88 + (uint64_t)v22;
        v24 = v22;
        do {
            v25 = v24->f0x20_64;
            if (v25 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 1);
            }
            v26 = v24->f0x1a_16;
            if (v26 == 0) goto continue_b45;
            v27 = (void *)v24->f0x10_64;
            v28 = (uint32_t)v26 << 6;
            v29 = 0;
            do {
                v30 = *(uint64_u *)(v27 + v29 + 8);
                if (v30 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 1);
                }
                v29 = v29 + 64;
            } while (v28 != v29);
            if (v27 != NULL) {
                sub_144d9c130(v27);
            }
        continue_b45:
            v24 = (void *)v24 + 88;
        } while ((uint64_t)v24 != v23);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    v31 = (void *)a1->f0x58_64;
    v32 = a1->f0x50_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 272;
        v34 = 0;
        do {
            v35 = v31 + v34;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v35 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v35 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v35 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v35 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v35 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v35 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v35 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v35 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v35 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v35 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v35 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v35 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v35 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v35 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v35 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v34 = v34 + 272;
        } while (v33 != v34);
        v31 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v51 = (void *)a1->f0x48_64;
    v52 = a1->f0x40_32;
    if (v52 != 0) {
        v53 = (uint64_t)v52 * 2576 + (uint64_t)v51;
        v54 = v51 + 170;
        do {
            v55 = 0;
            v56 = v54;
            do {
                v57 = v51 + v55;
                if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b102;
                *(uint8_t *)v57 = 128;
                if (*(uint16_u *)v56 != 0) {
                    v58 = *(uint64_u *)(v56 - 10);
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                }
                if (*(uint16_u *)(v56 - 16) != 0) {
                    v59 = *(uint64_u *)(v56 - 26);
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                }
                if (*(uint16_u *)(v56 - 32) != 0) {
                    v60 = *(uint64_u *)(v56 - 42);
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                }
                if (*(uint16_u *)(v56 - 48) == 0) goto continue_b102;
                v61 = *(uint64_u *)(v56 - 58);
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
            continue_b102:
                v55 = v55 + 1;
                v56 = v56 + 160;
            } while (v55 != 16);
            v51 = v51 + 2576;
            v54 = v54 + 2576;
        } while ((uint64_t)v51 != v53);
        v51 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v51 != NULL) {
        sub_144d9c130(v51);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

struct s_145c630c0_0 *sub_143ba03a0(void)
{
    struct s_145c630c0_0 *v1;

    v1 = (struct s_145c630c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c630c0(v1);
    }
    return v1;
}

void sub_143ba03d0(uint64_t a1, struct s_145c630c0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c630c0(a2); return;
    }
    return;
}

void sub_143ba03e0(uint64_t a1, struct s_143b9ffa0_0 *a2)
{
    sub_143b9ffa0(a2); return;
}
