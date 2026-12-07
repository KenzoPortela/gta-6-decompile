#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100d400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/scene/scene_14100d820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14100d400(struct s_14100d400_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5, v8, v10, v11, v15, v18, v21, v22, v25, v28, v30, v31;
    struct s_1403c9020_0 *v3;
    struct s_14100d400_32 *v6;
    uint32_t v7, v9, v17, v20, v27, v29;
    void *v12, *v13, *v19, *v23, *v24, *v32, *v33;
    struct s_1452e2b10_0 *v14;
    struct s_14100d730_0 *v16;
    struct s_14100d400_33 *v26;
    struct s_1452e2b10_0 *v34;

    v1 = a1->f0x74_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_14100d710(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0x74_32 = 0;
    v4 = a1->f0x78_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x78_64 = 0;
    a1->f0x70_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 12);
    }
    v6 = (struct s_14100d400_32 *)a1->f0xa0_64;
    v7 = a1->f0x9c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint64_t)v7 * 704 + (uint64_t)v6;
        do {
            v9 = v6->f0x8c_32;
            if (v9 == 0) goto continue_b24;
            v10 = (uint64_t)v9 << 4;
            v11 = 0;
            for (;;) {
                v12 = (void *)v6 + v11;
                v13 = v12 + 152;
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    sub_1452e2b10(v14, *(uint16_u *)(v12 + 144));
                }
                *(uint64_u *)v13 = 0;
                v11 = v11 + 16;
                if (v10 == v11) break;
            }
        continue_b24:
            v6->f0x88_64 = 32;
            v6 = (void *)v6 + 704;
        } while ((uint64_t)v6 != v8);
        v6 = (struct s_14100d400_32 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x74_32 = 0;
    v15 = a1->f0x78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v16 = (struct s_14100d730_0 *)a1->f0x68_64;
    v17 = a1->f0x64_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 5;
        do {
            sub_14100d730(v16);
            v16 = (void *)v16 + 32;
            v18 = v18 - 32;
        } while (v18 != 0);
        v16 = (struct s_14100d730_0 *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v19 = (void *)a1->f0x58_64;
    v20 = a1->f0x54_32;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
        v22 = 0;
        do {
            v23 = v19 + v22;
            v24 = v23 + 16;
            v25 = *(uint64_u *)v24;
            *(uint32_u *)(v23 + 12) = 0;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v23 + 8) = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 24;
        } while (v21 != v22);
        v19 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_144d9c130(v19);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v26 = (struct s_14100d400_33 *)a1->f0x48_64;
    v27 = a1->f0x44_32;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = (uint64_t)v27 * 704 + (uint64_t)v26;
        do {
            v29 = v26->f0x8c_32;
            if (v29 == 0) goto continue_b28;
            v30 = (uint64_t)v29 << 4;
            v31 = 0;
            for (;;) {
                v32 = (void *)v26 + v31;
                v33 = v32 + 152;
                v34 = *(ptr_u *)v33;
                if (v34 != NULL) {
                    sub_1452e2b10(v34, *(uint16_u *)(v32 + 144));
                }
                *(uint64_u *)v33 = 0;
                v31 = v31 + 16;
                if (v30 == v31) break;
            }
        continue_b28:
            v26->f0x88_64 = 32;
            v26 = (void *)v26 + 704;
        } while ((uint64_t)v26 != v28);
        v26 = (struct s_14100d400_33 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    sub_14100d820((void *)a1 + 48); return;
}

uint64_t sub_14100d710(struct s_1403c9020_0 *a1)
{
    sub_1403c9020((void *)a1 + 16);
    return sub_1403c9020(a1);
}

uint128_t sub_14100d730(struct s_14100d730_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return 0;
}
