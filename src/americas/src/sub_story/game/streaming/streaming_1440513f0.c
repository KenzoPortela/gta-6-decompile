#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440513f0(struct s_1440513f0_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14, v17, v20, v23, v26, v29, v32, v34, v37;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v13, v16, v18, v19, v22, v24, v25, v28, v30, v31, v33, v35,
        v36, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_1440513f0_32 *v15;
    struct s_1440513f0_33 *v21;
    struct s_1440513f0_34 *v27;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(a1->f0x8_64 + v2);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint64_u *)(a1->f0x20_64 + v7);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v9 = a1->f0x28_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(ptr_u *)(a1->f0x38_64 + v12);
            if (v15 == NULL) goto continue_b17;
            if (v15->f0x12_16 != 0) {
                v16 = v15->f0x8_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            v14 = a1->f0x40_16;
        continue_b17:
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v17 = a1->f0x58_16;
    if (v17 != 0) {
        v18 = 8;
        v19 = 0;
        v20 = v17;
        do {
            v21 = *(ptr_u *)(a1->f0x50_64 + v18);
            if (v21 == NULL) goto continue_b25;
            if (v21->f0xa_16 != 0) {
                v22 = v21->f0x0_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 16);
            v20 = a1->f0x58_16;
        continue_b25:
            v19 = v19 + 1;
            v18 = v18 + 16;
        } while (v19 < v20);
    }
    v23 = a1->f0x70_16;
    if (v23 != 0) {
        v24 = 8;
        v25 = 0;
        v26 = v23;
        do {
            v27 = *(ptr_u *)(a1->f0x68_64 + v24);
            if (v27 == NULL) goto continue_b33;
            if (v27->f0xa_16 != 0) {
                v28 = v27->f0x0_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 16);
            v26 = a1->f0x70_16;
        continue_b33:
            v25 = v25 + 1;
            v24 = v24 + 16;
        } while (v25 < v26);
    }
    v29 = a1->f0x88_16;
    if (v29 != 0) {
        v30 = 8;
        v31 = 0;
        v32 = v29;
        do {
            v33 = *(uint64_u *)(a1->f0x80_64 + v30);
            if (v33 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 24);
                v32 = a1->f0x88_16;
            }
            v31 = v31 + 1;
            v30 = v30 + 16;
        } while (v31 < v32);
    }
    v34 = a1->f0xa0_16;
    if (v34 != 0) {
        v35 = 8;
        v36 = 0;
        v37 = v34;
        do {
            v38 = *(uint64_u *)(a1->f0x98_64 + v35);
            if (v38 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 8);
                v37 = a1->f0xa0_16;
            }
            v36 = v36 + 1;
            v35 = v35 + 16;
        } while (v36 < v37);
    }
    if (a1->f0xa2_16 != 0) {
        v39 = a1->f0x98_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v40 = a1->f0x80_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (a1->f0x72_16 != 0) {
        v41 = a1->f0x68_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v42 = a1->f0x50_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0x42_16 != 0) {
        v43 = a1->f0x38_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v44 = a1->f0x20_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x12_16 != 0) {
        v45 = a1->f0x8_64;
        if (v45 != 0) {
            sub_144d9c130(v45); return;
        }
    }
    return;
}

struct s_1440516f0_0 *sub_1440516a0(void)
{
    struct s_1440516f0_0 *v1;

    v1 = (struct s_1440516f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        sub_1440516f0(v1);
    }
    return v1;
}

void sub_1440516d0(uint64_t a1, struct s_1440516f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1440516f0(a2); return;
}

void sub_1440516e0(uint64_t a1, struct s_1440513f0_0 *a2)
{
    sub_1440513f0(a2); return;
}

struct s_1440516f0_0 *sub_1440516f0(struct s_1440516f0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xc0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x130_32 = 0;
    return a1;
}
