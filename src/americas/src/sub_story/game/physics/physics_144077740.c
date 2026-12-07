#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144077740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144077740(struct s_144077740_0 *a1)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v13, v17, v19, v23, v25;
    uint64_t v12, v16, v18, v22, v24, v28;
    struct s_144077740_32 *v14, *v15;
    struct s_144077740_33 *v20, *v21;
    struct s_144077740_34 *v26, *v27;

    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x5c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x5c_32 - 1;
            a1->f0x5c_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v6 = (void *)a1->f0x50_64;
    v7 = a1->f0x4c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = a1->f0x4c_32 - 1;
            a1->f0x4c_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v11 = a1->f0x38_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(a1->f0x30_64 + (v12 << 3));
            if (v14 == NULL) goto continue_b19;
            do {
                v15 = (struct s_144077740_32 *)v14->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
                v14 = v15;
            } while (v14 != NULL);
            v13 = a1->f0x38_32;
        continue_b19:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = a1->f0x30_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v17 = a1->f0x20_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = *(ptr_u *)(a1->f0x18_64 + (v18 << 3));
            if (v20 == NULL) goto continue_b27;
            do {
                v21 = (struct s_144077740_33 *)v20->f0x40_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 72);
                v20 = v21;
            } while (v20 != NULL);
            v19 = a1->f0x20_32;
        continue_b27:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = a1->f0x18_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v23 = a1->f0x8_32;
    if (v23 != 0) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = *(ptr_u *)(a1->f0x0_64 + (v24 << 3));
            if (v26 == NULL) goto continue_b35;
            do {
                v27 = (struct s_144077740_34 *)v26->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 16);
                v26 = v27;
            } while (v26 != NULL);
            v25 = a1->f0x8_32;
        continue_b35:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0x0_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
