#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c70.h"
#include "americas/src/sub_story/game/camera/camera_1436303a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_144054c70(struct s_144054c70_0 *a1)
{
    uint16_t v1, v3, v5, v13, v16, v18, v21, v23, v26;
    uint64_t v2, v7, v8, v10, v11, v12, v14, v15, v17, v19, v20, v24, v25, v27, v28, v29, v30, v31;
    struct s_144054c70_32 *v4;
    void *v6, *v9, *v22;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 4) + 8);
            if (v4 == NULL) goto continue_b18;
            v5 = v4->f0x92_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x88_64;
                v7 = (uint64_t)((uint32_t)v5 << 4) * 5;
                v8 = 0;
                do {
                    v9 = v6 + v8;
                    if (*(uint16_u *)(v9 + 10) == 0) goto continue_b8;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                continue_b8:
                    v8 = v8 + 80;
                } while (v7 != v8);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            if (v4->f0x3a_16 != 0) {
                v11 = v4->f0x30_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            if (v4->f0x12_16 != 0) {
                v12 = v4->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 160);
            v3 = a1->f0x10_16;
        continue_b18:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v13 = a1->f0x28_16;
    if (v13 != 0) {
        v14 = 8;
        v15 = 0;
        v16 = v13;
        do {
            v17 = *(uint64_u *)(a1->f0x20_64 + v14);
            if (v17 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
                v16 = a1->f0x28_16;
            }
            v15 = v15 + 1;
            v14 = v14 + 16;
        } while (v15 < v16);
    }
    v18 = a1->f0x40_16;
    if (v18 != 0) {
        v19 = 8;
        v20 = 0;
        v21 = v18;
        do {
            v22 = *(ptr_u *)(a1->f0x38_64 + v19);
            if (v22 != NULL) {
                sub_144fb0750(*(uint64_u *)v22);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 64);
                v21 = a1->f0x40_16;
            }
            v20 = v20 + 1;
            v19 = v19 + 16;
        } while (v20 < v21);
    }
    v23 = a1->f0x58_16;
    if (v23 != 0) {
        v24 = 8;
        v25 = 0;
        v26 = v23;
        do {
            v27 = *(uint64_u *)(a1->f0x50_64 + v24);
            if (v27 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 96);
                v26 = a1->f0x58_16;
            }
            v25 = v25 + 1;
            v24 = v24 + 16;
        } while (v25 < v26);
    }
    if (a1->f0x5a_16 != 0) {
        v28 = a1->f0x50_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x42_16 != 0) {
        v29 = a1->f0x38_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v30 = a1->f0x20_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (a1->f0x12_16 != 0) {
        v31 = a1->f0x8_64;
        if (v31 != 0) {
            sub_144d9c130(v31); return;
        }
    }
    return;
}

void sub_144054e70(uint64_t a1, struct s_144054c70_0 *a2)
{
    sub_144054c70(a2); return;
}
