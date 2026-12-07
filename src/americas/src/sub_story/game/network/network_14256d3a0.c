#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d3a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256d3a0(uint64_t a1, struct s_14256d3a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v9, v13, v15, v18;
    void *v5, *v8, *v10, *v11, *v14, *v16, *v17;
    uint32_t v6;
    uint16_t v12;
    uint64_t local_48;

    sub_14256d510((void *)a2 + 64);
    v1 = a2->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    sub_14256d510((void *)a2 + 48);
    v2 = a2->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_14256d510((void *)a2 + 32);
    v3 = a2->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_14256d510((void *)a2 + 16);
    v4 = a2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v5 = (void *)a2->f0x8_64;
    v6 = a2->f0x0_32;
    if (v6 != 0) {
        local_48 = (uint64_t)a2;
        v7 = (uint64_t)v6 * 1040 + (uint64_t)v5;
        do {
            v8 = v5 + 16;
            v9 = 0;
            do {
                v10 = v5 + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b19;
                *(uint8_t *)v10 = 128;
                v11 = v8 + (v9 << 6);
                v12 = *(uint16_u *)(v11 + 26);
                if (v12 == 0) goto continue_b19;
                v13 = (uint64_t)v12 * 24;
                v14 = *(ptr_u *)(v11 + 16);
                v15 = 0;
                do {
                    v16 = v14 + v15;
                    *(uint32_u *)(v16 + 12) = 0;
                    v17 = v16 + 16;
                    v18 = *(uint64_u *)v17;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(v16 + 8) = 0;
                    *(uint64_u *)v17 = 0;
                    v15 = v15 + 24;
                } while (v13 != v15);
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
            continue_b19:
                v9 = v9 + 1;
            } while (v9 != 16);
            v5 = v5 + 1040;
        } while ((uint64_t)v5 != v7);
        v5 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_14256d510_0 *sub_14256d510(struct s_14256d510_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v10, *v13, *v14, *v17, *v20, *v21;
    uint64_t v3, v5, v8, v11, v12, v15, v18, v19, v22;
    uint16_t v9, v16;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1552 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b21;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 96;
            if (*(uint16_u *)(v7 + 82) != 0) {
                v8 = *(uint64_u *)(v7 + 72);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            v9 = *(uint16_u *)(v7 + 58);
            if (v9 != 0) {
                v10 = *(ptr_u *)(v7 + 48);
                v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
                v12 = 0;
                do {
                    v13 = v10 + v12;
                    *(uint32_u *)(v13 + 12) = 0;
                    v14 = v13 + 16;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 8) = 0;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 24;
                } while (v11 != v12);
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
            v16 = *(uint16_u *)(v7 + 26);
            if (v16 == 0) goto continue_b21;
            v17 = *(ptr_u *)(v7 + 16);
            v18 = (uint64_t)((uint32_t)v16 << 3) * 3;
            v19 = 0;
            do {
                v20 = v17 + v19;
                *(uint32_u *)(v20 + 12) = 0;
                v21 = v20 + 16;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v20 + 8) = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 24;
            } while (v18 != v19);
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
        continue_b21:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 1552;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
