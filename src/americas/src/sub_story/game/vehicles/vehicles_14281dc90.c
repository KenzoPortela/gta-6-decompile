#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d870.h"
#include "americas/src/sub_story/game/physics/physics_14281dad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281dc90(uint64_t a1, struct s_14281dca0_0 *a2)
{
    sub_14281dca0(a2); return;
}

void sub_14281dca0(struct s_14281dca0_0 *a1)
{
    struct s_14281dad0_0 *v1;
    uint32_t v2, v5, v11, v14, v17, v24, v30;
    uint64_t v3, v6, v7, v9, v15, v22, v25, v26, v28, v31, v32, v34;
    void *v4, *v8, *v12, *v18, *v23, *v27, *v29, *v33;
    struct s_14281dca0_32 *v10;
    struct s_1403c9020_0 *v13;
    struct s_14281dca0_33 *v16;
    uint16_t v19;
    struct s_1403c9020_0 *v20, *v21;

    v1 = (struct s_14281dad0_0 *)a1->f0xc0_64;
    v2 = a1->f0xbc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 432;
        do {
            sub_14281dad0(v1);
            v1 = (void *)v1 + 432;
            v3 = v3 - 432;
        } while (v3 != 0);
        v1 = (struct s_14281dad0_0 *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v4 = (void *)a1->f0xb0_64;
    v5 = a1->f0xac_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v7 = 0;
        do {
            v8 = v4 + v7;
            if (*(uint16_u *)(v8 + 18) == 0) goto continue_b11;
            v9 = *(uint64_u *)(v8 + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b11:
            v7 = v7 + 24;
        } while (v6 != v7);
        v4 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    v10 = (struct s_14281dca0_32 *)a1->f0xa0_64;
    v11 = a1->f0x9c_32;
    if (v11 != 0) {
        v12 = (void *)v10 + (uint64_t)v11 * 24;
        do {
            v13 = (struct s_1403c9020_0 *)v10->f0x10_64;
            v14 = v10->f0xc_32;
            if (v14 != 0) {
                v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                do {
                    sub_1403c9020(v13);
                    v13 = (void *)v13 + 24;
                    v15 = v15 - 24;
                } while (v15 != 0);
                v13 = (struct s_1403c9020_0 *)v10->f0x10_64;
            }
            v10->f0xc_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v10->f0x8_32 = 0;
            v10->f0x10_64 = 0;
            v10 = (void *)v10 + 24;
        } while (v10 != v12);
        v10 = (struct s_14281dca0_32 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v16 = (struct s_14281dca0_33 *)a1->f0x90_64;
    v17 = a1->f0x8c_32;
    if (v17 != 0) {
        v18 = (void *)v16 + (uint64_t)v17 * 24;
        do {
            v19 = v16->f0x12_16;
            if (v19 == 0) goto continue_b34;
            v20 = (struct s_1403c9020_0 *)v16->f0x8_64;
            v21 = v20;
            v22 = (uint64_t)((uint32_t)v19 << 3) * 5;
            do {
                sub_1403c9020((void *)v21 + 16);
                sub_1403c9020(v21);
                v21 = (void *)v21 + 40;
                v22 = v22 - 40;
            } while (v22 != 0);
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
        continue_b34:
            v16 = (void *)v16 + 24;
        } while (v16 != v18);
        v16 = (struct s_14281dca0_33 *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v23 = (void *)a1->f0x80_64;
    v24 = a1->f0x7c_32;
    if (v24 != 0) {
        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
        v26 = 0;
        do {
            v27 = v23 + v26;
            if (*(uint16_u *)(v27 + 18) == 0) goto continue_b43;
            v28 = *(uint64_u *)(v27 + 8);
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b43:
            v26 = v26 + 24;
        } while (v25 != v26);
        v23 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v29 = (void *)a1->f0x70_64;
    v30 = a1->f0x6c_32;
    if (v30 != 0) {
        v31 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
        v32 = 0;
        do {
            v33 = v29 + v32;
            if (*(uint16_u *)(v33 + 18) == 0) goto continue_b52;
            v34 = *(uint64_u *)(v33 + 8);
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        continue_b52:
            v32 = v32 + 24;
        } while (v31 != v32);
        v29 = (void *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    return;
}
