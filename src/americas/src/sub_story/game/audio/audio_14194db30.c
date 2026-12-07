#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194db30.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14194db30(struct s_14194db30_0 *a1)
{
    uint16_t v1, v7, v13;
    void *v2, *v8, *v14;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_14194db30_33 *v5;
    struct s_14194db30_34 *v11;
    struct s_14194db30_32 *v17;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                if (v5->f0x12_16 != 0) {
                    v6 = v5->f0x8_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v7 = a1->f0x18_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x10_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(v8 + v10);
            if (v11 != NULL) {
                if (v11->f0x12_16 != 0) {
                    v12 = v11->f0x8_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
            }
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    v13 = a1->f0x28_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0x20_64;
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v14 + v16);
            if (v17 == NULL) goto continue_b13;
            if (v17->f0x4a_16 != 0) {
                v18 = v17->f0x40_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            if (v17->f0x3a_16 != 0) {
                v19 = v17->f0x30_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
            if (__builtin_expect(!!(v17->f0x2a_16 != 0), 0)) {
                v20 = v17->f0x20_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 80);
        continue_b13:
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    v21 = a1->f0x0_64;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v22 = a1->f0x10_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v23 = a1->f0x20_64;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        a1->f0x28_32 = 0;
    } else {
        sub_144d9c130(v23);
        a1->f0x20_64 = 0;
        a1->f0x28_32 = 0;
        if (a1->f0x1a_16 != 0) {
            v24 = a1->f0x10_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v25 = a1->f0x0_64;
        if (v25 != 0) {
            sub_144d9c130(v25); return;
        }
    }
    return;
}
