#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440528a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440528a0(struct s_1440528a0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v11;
    void *v6, *v8;
    uint32_t v7, v9, v10;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(a1->f0x8_64 + v2);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 28);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    v6 = (void *)a1->f0x20_64;
    v7 = a1->f0x1c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            a1->f0x1c_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void sub_144052960(struct s_144052960_0 *a1)
{
    uint16_t v1, v3, v5, v7, v9, v12, v14, v17, v19, v22, v24, v27, v29, v32, v34, v37, v39, v42, v44,
        v47;
    uint64_t v2, v4, v6, v8, v10, v11, v13, v15, v16, v18, v20, v21, v23, v25, v26, v28, v30, v31, v33,
        v35, v36, v38, v40, v41, v43, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 12);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x18_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint64_u *)(a1->f0x10_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 12);
                v7 = a1->f0x18_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v9 = a1->f0x48_16;
    if (v9 != 0) {
        v10 = 8;
        v11 = 0;
        v12 = v9;
        do {
            v13 = *(uint64_u *)(a1->f0x40_64 + v10);
            if (v13 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 92);
                v12 = a1->f0x48_16;
            }
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < v12);
    }
    v14 = a1->f0x60_16;
    if (v14 != 0) {
        v15 = 8;
        v16 = 0;
        v17 = v14;
        do {
            v18 = *(uint64_u *)(a1->f0x58_64 + v15);
            if (v18 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 68);
                v17 = a1->f0x60_16;
            }
            v16 = v16 + 1;
            v15 = v15 + 16;
        } while (v16 < v17);
    }
    v19 = a1->f0x78_16;
    if (v19 != 0) {
        v20 = 8;
        v21 = 0;
        v22 = v19;
        do {
            v23 = *(uint64_u *)(a1->f0x70_64 + v20);
            if (v23 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 32);
                v22 = a1->f0x78_16;
            }
            v21 = v21 + 1;
            v20 = v20 + 16;
        } while (v21 < v22);
    }
    v24 = a1->f0x90_16;
    if (v24 != 0) {
        v25 = 8;
        v26 = 0;
        v27 = v24;
        do {
            v28 = *(uint64_u *)(a1->f0x88_64 + v25);
            if (v28 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 84);
                v27 = a1->f0x90_16;
            }
            v26 = v26 + 1;
            v25 = v25 + 16;
        } while (v26 < v27);
    }
    v29 = a1->f0xa8_16;
    if (v29 != 0) {
        v30 = 8;
        v31 = 0;
        v32 = v29;
        do {
            v33 = *(uint64_u *)(a1->f0xa0_64 + v30);
            if (v33 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 24);
                v32 = a1->f0xa8_16;
            }
            v31 = v31 + 1;
            v30 = v30 + 16;
        } while (v31 < v32);
    }
    v34 = a1->f0xc0_16;
    if (v34 != 0) {
        v35 = 8;
        v36 = 0;
        v37 = v34;
        do {
            v38 = *(uint64_u *)(a1->f0xb8_64 + v35);
            if (v38 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 8);
                v37 = a1->f0xc0_16;
            }
            v36 = v36 + 1;
            v35 = v35 + 16;
        } while (v36 < v37);
    }
    v39 = a1->f0xd8_16;
    if (v39 != 0) {
        v40 = 8;
        v41 = 0;
        v42 = v39;
        do {
            v43 = *(uint64_u *)(a1->f0xd0_64 + v40);
            if (v43 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 12);
                v42 = a1->f0xd8_16;
            }
            v41 = v41 + 1;
            v40 = v40 + 16;
        } while (v41 < v42);
    }
    v44 = a1->f0xf0_16;
    if (v44 != 0) {
        v45 = 8;
        v46 = 0;
        v47 = v44;
        do {
            v48 = *(uint64_u *)(a1->f0xe8_64 + v45);
            if (v48 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 68);
                v47 = a1->f0xf0_16;
            }
            v46 = v46 + 1;
            v45 = v45 + 16;
        } while (v46 < v47);
    }
    if (a1->f0xf2_16 != 0) {
        v49 = a1->f0xe8_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (a1->f0xda_16 != 0) {
        v50 = a1->f0xd0_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    if (a1->f0xc2_16 != 0) {
        v51 = a1->f0xb8_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v52 = a1->f0xa0_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    if (a1->f0x92_16 != 0) {
        v53 = a1->f0x88_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v54 = a1->f0x70_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    if (a1->f0x62_16 != 0) {
        v55 = a1->f0x58_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v56 = a1->f0x40_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    if (a1->f0x32_16 != 0) {
        v57 = a1->f0x28_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v58 = a1->f0x10_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    if (a1->f0xa_16 != 0) {
        v59 = a1->f0x0_64;
        if (v59 != 0) {
            sub_144d9c130(v59); return;
        }
    }
    return;
}

struct s_144052ce0_16 *sub_144052ce0(void)
{
    struct s_144052ce0_16 *v1;

    v1 = (struct s_144052ce0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}

uint128_t sub_144052d20(uint128_t a1, struct s_144052d20_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_144052d40(uint64_t a1, struct s_1440528a0_0 *a2)
{
    sub_1440528a0(a2); return;
}

struct s_144052da0_0 *sub_144052d50(void)
{
    struct s_144052da0_0 *v1;

    v1 = (struct s_144052da0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(544, 8);
    if (v1 != NULL) {
        sub_144052da0(v1);
    }
    return v1;
}

void sub_144052d80(uint64_t a1, struct s_144052da0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144052da0(a2); return;
}

void sub_144052d90(uint64_t a1, struct s_144052960_0 *a2)
{
    sub_144052960(a2); return;
}

struct s_144052da0_0 *sub_144052da0(struct s_144052da0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x68_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_8 = 1;
    a1->f0x130_64 = 0;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    a1->f0x188_32 = 0;
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    return a1;
}
