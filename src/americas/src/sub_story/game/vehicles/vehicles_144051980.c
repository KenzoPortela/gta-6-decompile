#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149170.h"
#include "americas/src/sub_story/game/camera/camera_143630310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144051980(struct s_144051980_0 *a1)
{
    uint16_t v1, v4, v7, v10, v12, v15, v17, v20;
    uint64_t v2, v3, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v22, v23, v24, v25, v26;
    struct s_144051980_32 *v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0x42_16 != 0) {
                v6 = v5->f0x38_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
            v4 = a1->f0x10_16;
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = 8;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(uint64_u *)(a1->f0x20_64 + v8);
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
                v10 = a1->f0x28_16;
            }
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v10);
    }
    v12 = a1->f0x40_16;
    if (v12 != 0) {
        v13 = 8;
        v14 = 0;
        v15 = v12;
        do {
            v16 = *(uint64_u *)(a1->f0x38_64 + v13);
            if (v16 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 4);
                v15 = a1->f0x40_16;
            }
            v14 = v14 + 1;
            v13 = v13 + 16;
        } while (v14 < v15);
    }
    v17 = a1->f0x58_16;
    if (v17 != 0) {
        v18 = 8;
        v19 = 0;
        v20 = v17;
        do {
            v21 = *(uint64_u *)(a1->f0x50_64 + v18);
            if (v21 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 4);
                v20 = a1->f0x58_16;
            }
            v19 = v19 + 1;
            v18 = v18 + 16;
        } while (v19 < v20);
    }
    a1->f0x64_32 = 0;
    v22 = a1->f0x68_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    if (a1->f0x5a_16 != 0) {
        v23 = a1->f0x50_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x42_16 != 0) {
        v24 = a1->f0x38_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v25 = a1->f0x20_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (a1->f0x12_16 != 0) {
        v26 = a1->f0x8_64;
        if (v26 != 0) {
            sub_144d9c130(v26); return;
        }
    }
    return;
}

struct s_144051b20_16 *sub_144051b20(void)
{
    struct s_144051b20_16 *v1;

    v1 = (struct s_144051b20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x48_8 = 1;
        *(uint128_u *)((void *)v1 + 96) = 0;
    }
    return v1;
}

void sub_144051b80(uint64_t a1, struct s_144051b80_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x30_8 = 1;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x48_8 = 1;
        *(uint128_u *)((void *)a2 + 96) = 0;
    }
    return;
}

void sub_144051bc0(uint64_t a1, struct s_144051980_0 *a2)
{
    sub_144051980(a2); return;
}
