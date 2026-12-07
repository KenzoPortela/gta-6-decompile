#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b69c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410946d0(struct s_1410946d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v12, v13;
    struct s_1410946d0_32 *v2;
    uint64_t v3, v9, v10;
    struct s_1410946d0_33 *v4;
    void *v8;
    struct s_1410946d0_34 *v11;

    sub_1410947a0(a1, a2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1410946d0_32 *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    do {
        v4 = (struct s_1410946d0_33 *)v2->f0x8_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        *(uint128_u *)v2 = 0;
        v7 = v2->f0x14_32;
        if (v7 == 0) goto continue_b4;
        v8 = (void *)v2->f0x18_64;
        v9 = (uint64_t)v7 << 4;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(v8 + v10 + 8);
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v11, 1)(v11);
                    v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
            v10 = v10 + 16;
            if (v9 == v10) break;
        }
    continue_b4:
        v2->f0x14_32 = 0;
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_1410947a0(struct s_1410947a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v10, v14, v15, v17, v18;
    uint64_t v3, v5, v7, v11, v12;
    void *v4, *v6, *v9;
    struct s_1410947a0_32 *v8;
    struct s_1410947a0_34 *v13;
    struct s_1410947a0_33 *v16;

    v1 = a1->f0x4_32;
    if (v1 < (uint32_t)a2) {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
        } else {
            sub_1416b69c0(a1, (uint32_t)a2);
            v2 = a1->f0x4_32;
            a2 = (uint32_t)a2;
        }
        if (v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v3 = (uint64_t)v2 << 5;
        v4 = (void *)(a1->f0x8_64 + v3);
        v5 = ((uint64_t)(uint32_t)a2 << 5) - v3;
        do {
            if (v4 != NULL) {
                *(v256_u *)v4 = v256(0, 0, 0, 0);
            }
            v4 = v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    } else {
        if (v1 <= (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v6 = (void *)a1->f0x8_64;
        v7 = ((uint64_t)v1 << 5) + (uint64_t)v6;
        v8 = v6 + ((uint64_t)(uint32_t)a2 << 5);
        do {
            v9 = (void *)v8->f0x18_64;
            v10 = v8->f0x14_32;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 4;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v9 + v12 + 8);
                    if (v13 == NULL) goto continue_b20;
                    v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                    if (v14 != 1) goto continue_b20;
                    VCALL(v13, 1)(v13);
                    v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    a2 = (uint32_t)a2;
                    if (v15 == 1) {
                        VCALL(v13, 2)(v13, a2);
                    }
                continue_b20:
                    v12 = v12 + 16;
                } while (v11 != v12);
                v9 = (void *)v8->f0x18_64;
            }
            v8->f0x14_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
                a2 = (uint32_t)a2;
            }
            v8->f0x10_32 = 0;
            v8->f0x18_64 = 0;
            v16 = (struct s_1410947a0_33 *)v8->f0x8_64;
            if (v16 == NULL) goto continue_b15;
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v17 != 1) goto continue_b15;
            VCALL(v16, 1)(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            a2 = (uint32_t)a2;
            if (v18 == 1) {
                VCALL(v16, 2)(v16, a2);
            }
        continue_b15:
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v8 != v7);
    }
    a1->f0x4_32 = a2;
    return;
}
