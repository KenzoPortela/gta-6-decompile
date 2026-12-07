#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144219000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144219000(struct s_144219000_0 *a1)
{
    uint32_t v1, v6, v11, v16, v21, v26, v32;
    void *v2, *v7, *v12, *v17, *v22, *v27, *v31;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20, v23, v24, v25, v28, v29, v30, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x18_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v7 + v9);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = a1->f0x24_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x28_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(v12 + v14);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    v16 = a1->f0x34_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x38_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(v17 + v19);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            }
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    v21 = a1->f0x44_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x48_64;
        v23 = (uint64_t)v21 << 3;
        v24 = 0;
        do {
            v25 = *(uint64_u *)(v22 + v24);
            if (v25 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 24);
            }
            v24 = v24 + 8;
        } while (v23 != v24);
    }
    v26 = a1->f0x54_32;
    if (v26 != 0) {
        v27 = (void *)a1->f0x58_64;
        v28 = (uint64_t)v26 << 3;
        v29 = 0;
        do {
            v30 = *(uint64_u *)(v27 + v29);
            if (v30 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
            }
            v29 = v29 + 8;
        } while (v28 != v29);
    }
    v31 = (void *)a1->f0x78_64;
    v32 = a1->f0x74_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 3;
        v34 = 0;
        do {
            v35 = *(uint64_u *)(v31 + v34);
            if (v35 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 24);
            }
            v34 = v34 + 8;
        } while (v33 != v34);
        v31 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v36 = a1->f0x68_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v37 = a1->f0x58_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v38 = a1->f0x48_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v39 = a1->f0x38_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v40 = a1->f0x28_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v41 = a1->f0x18_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v42 = a1->f0x8_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_144219260(void)
{
    struct s_144219000_0 *v1;

    v1 = *(ptr_u *)&g_149a626f8;
    if (v1 != NULL) {
        sub_144219000(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
        *(uint64_u *)&g_149a626f8 = 0;
    }
    return;
}
