#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142aca450_0 *sub_142aca160(void)
{
    struct s_142aca450_0 *v1;

    v1 = (struct s_142aca450_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        sub_142aca450(v1);
    }
    return v1;
}

void sub_142aca190(uint64_t a1, struct s_142aca450_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aca450(a2); return;
}

void sub_142aca1a0(uint64_t a1, struct s_142aca1a0_1 *a2)
{
    uint16_t v1, v8, v15, v22, v29, v36;
    void *v2, *v5, *v6, *v9, *v12, *v13, *v16, *v19, *v20, *v23, *v26, *v27, *v30, *v33, *v34, *v37, *v40,
        *v41;
    uint64_t v3, v4, v7, v10, v11, v14, v17, v18, v21, v24, v25, v28, v31, v32, v35, v38, v39, v42, v43,
        v44, v45, v46, v47, v48, v49;

    v1 = a2->f0x132_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x128_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v8 = a2->f0x11a_16;
    if (v8 != 0) {
        v9 = (void *)a2->f0x110_64;
        v10 = (uint64_t)v8 * 24;
        v11 = 0;
        do {
            v12 = v9 + v11;
            *(uint32_u *)(v12 + 12) = 0;
            v13 = v12 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 24;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    v15 = a2->f0x102_16;
    if (v15 != 0) {
        v16 = (void *)a2->f0xf8_64;
        v17 = (uint64_t)v15 * 24;
        v18 = 0;
        do {
            v19 = v16 + v18;
            *(uint32_u *)(v19 + 12) = 0;
            v20 = v19 + 16;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v19 + 8) = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 24;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    }
    v22 = a2->f0xea_16;
    if (v22 != 0) {
        v23 = (void *)a2->f0xe0_64;
        v24 = (uint64_t)v22 * 24;
        v25 = 0;
        do {
            v26 = v23 + v25;
            *(uint32_u *)(v26 + 12) = 0;
            v27 = v26 + 16;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v26 + 8) = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 24;
        } while (v24 != v25);
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
    }
    v29 = a2->f0xd2_16;
    if (v29 != 0) {
        v30 = (void *)a2->f0xc8_64;
        v31 = (uint64_t)v29 * 24;
        v32 = 0;
        do {
            v33 = v30 + v32;
            *(uint32_u *)(v33 + 12) = 0;
            v34 = v33 + 16;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(v33 + 8) = 0;
            *(uint64_u *)v34 = 0;
            v32 = v32 + 24;
        } while (v31 != v32);
        if (v30 != NULL) {
            sub_144d9c130(v30);
        }
    }
    v36 = a2->f0xba_16;
    if (v36 != 0) {
        v37 = (void *)a2->f0xb0_64;
        v38 = (uint64_t)v36 * 24;
        v39 = 0;
        do {
            v40 = v37 + v39;
            *(uint32_u *)(v40 + 12) = 0;
            v41 = v40 + 16;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(v40 + 8) = 0;
            *(uint64_u *)v41 = 0;
            v39 = v39 + 24;
        } while (v38 != v39);
        if (v37 != NULL) {
            sub_144d9c130(v37);
        }
    }
    if (a2->f0xa2_16 != 0) {
        v43 = a2->f0x98_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a2->f0x8a_16 != 0) {
        v44 = a2->f0x80_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a2->f0x72_16 != 0) {
        v45 = a2->f0x68_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a2->f0x5a_16 != 0) {
        v46 = a2->f0x50_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (a2->f0x42_16 != 0) {
        v47 = a2->f0x38_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v48 = a2->f0x20_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (a2->f0x12_16 != 0) {
        v49 = a2->f0x8_64;
        if (v49 != 0) {
            sub_144d9c130(v49); return;
        }
    }
    return;
}

struct s_142aca450_0 *sub_142aca450(struct s_142aca450_0 *a1)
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
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    return a1;
}
