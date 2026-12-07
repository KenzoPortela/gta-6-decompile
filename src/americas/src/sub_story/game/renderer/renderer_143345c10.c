#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143345c10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_1418268c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143345c10(struct s_143345c10_0 *a1)
{
    void *v1, *v5, *v6, *v11, *v16, *v21, *v26, *v31, *v36, *v41;
    uint32_t v2, v7, v12, v17, v22, v27, v32, v37, v42;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v38, v39, v43, v44;
    struct s_14139b230_0 *v10;
    struct s_14139b230_0 *v15;
    struct s_14139b230_0 *v20;
    struct s_14139b230_0 *v25;
    struct s_14139b230_0 *v30;
    struct s_14139b230_0 *v35;
    struct s_14139b230_0 *v40;
    struct s_14139b230_0 *v45;

    sub_1418268c0(a1);
    v1 = (void *)a1->f0x88_64;
    v2 = a1->f0x84_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                sub_140d95680(v5 + 16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v6 = (void *)a1->f0x78_64;
    v7 = a1->f0x74_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v6 + v9);
            if (v10 != NULL) {
                sub_14139b230(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 48);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v11 = (void *)a1->f0x68_64;
    v12 = a1->f0x64_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v11 + v14);
            if (v15 != NULL) {
                sub_14139b230(v15);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 48);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
        v11 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v16 = (void *)a1->f0x58_64;
    v17 = a1->f0x54_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 3;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v16 + v19);
            if (v20 != NULL) {
                sub_14139b230(v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 48);
            }
            v19 = v19 + 8;
        } while (v18 != v19);
        v16 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v21 = (void *)a1->f0x48_64;
    v22 = a1->f0x44_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v21 + v24);
            if (v25 != NULL) {
                sub_14139b230(v25);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 48);
            }
            v24 = v24 + 8;
        } while (v23 != v24);
        v21 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v26 = (void *)a1->f0x38_64;
    v27 = a1->f0x34_32;
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        v29 = 0;
        do {
            v30 = *(ptr_u *)(v26 + v29);
            if (v30 != NULL) {
                sub_14139b230(v30);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 48);
            }
            v29 = v29 + 8;
        } while (v28 != v29);
        v26 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v31 = (void *)a1->f0x28_64;
    v32 = a1->f0x24_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 3;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(v31 + v34);
            if (v35 != NULL) {
                sub_14139b230(v35);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 48);
            }
            v34 = v34 + 8;
        } while (v33 != v34);
        v31 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v36 = (void *)a1->f0x18_64;
    v37 = a1->f0x14_32;
    if (v37 != 0) {
        v38 = (uint64_t)v37 << 3;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(v36 + v39);
            if (v40 != NULL) {
                sub_14139b230(v40);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 48);
            }
            v39 = v39 + 8;
        } while (v38 != v39);
        v36 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v36 != NULL) {
        sub_144d9c130(v36);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v41 = (void *)a1->f0x8_64;
    v42 = a1->f0x4_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 << 3;
        v44 = 0;
        do {
            v45 = *(ptr_u *)(v41 + v44);
            if (v45 != NULL) {
                sub_14139b230(v45);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 48);
            }
            v44 = v44 + 8;
        } while (v43 != v44);
        v41 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
