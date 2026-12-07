#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412d3a70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14404ae00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14574ee00.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"

void class_14659d3e0::vf3(struct s_1412d3a70_1 *a2, uint64_t a3)
{
    struct s_1412d3a70_32 *v1;
    void *v2, *v11, *v20, *v21, *v24;
    uint8_t v3, v4, v5, v7, v10;
    uint64_t v6, v13, v14, v15, v16, v19, v23, v27, v29, v30, v32;
    struct s_1412d3a70_33 *v8;
    bool v9, v17;
    struct s_1412d3a70_34 *v12;
    uint32_t v18, v22, v25, v26;
    uint16_t v28;
    struct s_1412d3cd0_0 *v31;

    this->f0x8_64 = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1412d3a70_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146c72ef8;
    v3 = v1 == NULL;
    v4 = v3;
    v5 = (v1 == v2) | v3;
    v6 = (__clobbered_rdx & 0xffffffffffffff00) | v5;
    if (v5 == 0) {
        for (;;) {
            v1 = (struct s_1412d3a70_32 *)v1->f0x8_64;
            v4 = v1 == NULL;
            v7 = v1 != NULL;
            v6 = (v6 & 0xffffffffffffff00) | v7;
            if ((v7 & (v1 != v2)) == 0) break;
        }
    }
    v8 = (struct s_1412d3a70_33 *)VCALL(a2, 1)(a2, v6);
    v9 = v8 == NULL;
    v10 = v9;
    if (!v9) {
        v11 = *(ptr_u *)&g_146c72f50;
        if (v8 != v11) {
            do {
                v8 = (struct s_1412d3a70_33 *)v8->f0x8_64;
                v10 = v8 == NULL;
            } while (((v8 != NULL) & (v8 != v11)) != 0);
        }
    }
    if (v4 == 0) {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v21)));
                v22 = this->f0x14_32;
                if (v22 != this->f0x10_32) {
                    v23 = v22;
                    v24 = (void *)this->f0x18_64;
                } else {
                    v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                    v26 = this->f0x14_32;
                    if (v26 != 0) {
                        memcpy(v24, ((void *)(this->f0x18_64)), (uint64_t)v26 << 3);
                    }
                    v27 = this->f0x18_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    this->f0x18_64 = (uint64_t)v24;
                    this->f0x10_32 = v25;
                    v23 = this->f0x14_32;
                }
                this->f0x14_32 = v23 + 1;
                *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
                sub_1412d3cc0(((struct s_1412d3d20_0 *)(v21)), ((struct s_1412d3d20_1 *)(a2))); return;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
    if (v10 != 0) {
        return;
    }
    v28 = a2->f0x28_16;
    if (this->f0x14_32 < v28) {
        if (this->f0x10_32 < v28) {
            sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), v28);
        }
    }
    this->f0x14_32 = v28;
    if (v28 == 0) {
        return;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = (struct s_1412d3cd0_0 *)sub_14404ae00();
        if (v31 != NULL) {
            sub_1412d3cd0(v31);
        }
        v32 = v29 << 3;
        *(ptr_u *)(this->f0x18_64 + v32) = v31;
        sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x18_64 + v32))), ((struct s_1412d3d20_1 *)(a2->f0x20_64 + v30)));
        v29 = v29 + 1;
        v30 = v30 + 128;
    } while (v28 != v29);
    return;
}

struct class_14659e650 *class_14655c390__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c72ef8));
}

uint64_t sub_1412d3cc0(struct s_1412d3d20_0 *a1, struct s_1412d3d20_1 *a2)
{
    return sub_1412d3d20(a1, a2);
}

struct s_1412d3cd0_0 *sub_1412d3cd0(struct s_1412d3cd0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    sub_1412d3d00(a1);
    return a1;
}

void sub_1412d3d00(struct s_1412d3d00_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x20_8 = a1->f0x20_8 & 0x80;
    a1->f0x21_8 = a1->f0x21_8 & 0xfc;
    return;
}

uint64_t sub_1412d3d20(struct s_1412d3d20_0 *a1, struct s_1412d3d20_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    void *v10, *v13, *v21, *v24, *v26, *v33, *v34;
    uint64_t v11, v12, v17, v20, v25, v29, v32;
    uint128_t v14, v15, v16, v27, v28, v30;
    uint32_t v18, v19, v22, v23, v31;
    uint64_t local_90;

    a1->f0x0_32 = a2->f0x30_32;
    a1->f0x4_32 = a2->f0x48_32;
    a1->f0x8_32 = a2->f0x3c_32;
    v1 = (a1->f0x20_8 & 0xfe) | (a2->f0x40_8 & 1);
    a1->f0x20_8 = v1;
    v2 = (v1 & 0xfd) | ((a2->f0x40_8 >> 6) & 2);
    a1->f0x20_8 = v2;
    v3 = (v2 & 0xfb) | ((uint8_t)(a2->f0x40_32 >> 7) & 4);
    a1->f0x20_8 = v3;
    v4 = (v3 & 0xf7) | ((uint8_t)(a2->f0x40_32 >> 7) & 8);
    a1->f0x20_8 = v4;
    v5 = (v4 & 0xef) | ((a2->f0x40_8 << 1) & 0x10);
    a1->f0x20_8 = v5;
    v6 = (v5 & 0xdf) | ((a2->f0x40_8 << 4) & 0x20);
    a1->f0x20_8 = v6;
    v7 = (v6 & 0xbf) | (a2->f0x40_8 & 0x40);
    a1->f0x20_8 = v7;
    a1->f0x20_8 = (v7 & 0x7f) | ((a2->f0x40_8 << 5) & 0x80);
    v8 = (a1->f0x21_8 & 0xfe) | ((a2->f0x40_8 >> 4) & 1);
    a1->f0x21_8 = v8;
    a1->f0x21_8 = (v8 & 0xfd) | ((a2->f0x40_8 >> 4) & 2);
    a1->f0x14_32 = 0;
    v9 = a2->f0x70_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x68_64;
        v11 = (uint64_t)((uint32_t)v9 << 4) * 5;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = *(uint128_t *)(((char *)(v13)) + 16);
            v15 = *(uint128_t *)(((char *)(v13)) + 32);
            v16 = *(uint128_t *)(((char *)(v13)) + 48);
            v17 = *(uint64_u *)v13;
            v18 = *(uint32_u *)(((char *)(v13)) + 64);
            v19 = a1->f0x14_32;
            if (v19 != a1->f0x10_32) {
                v20 = v19;
                v21 = (void *)a1->f0x18_64;
            } else {
                v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v21 = (void *)sub_144d9c140(16, (uint64_t)v22 << 6);
                v23 = a1->f0x14_32;
                if (v23 != 0) {
                    v24 = (void *)a1->f0x18_64;
                    local_90 = (uint64_t)v21;
                    memcpy(v21, v24, (uint64_t)v23 << 6);
                }
                v25 = a1->f0x18_64;
                if (v25 != 0) {
                    local_90 = (uint64_t)v21;
                    sub_144d9c130(v25);
                }
                a1->f0x18_64 = (uint64_t)v21;
                a1->f0x10_32 = v22;
                v20 = a1->f0x14_32;
            }
            v12 = v12 + 80;
            a1->f0x14_32 = v20 + 1;
            v26 = ((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 6);
            *(uint128_t *)v26 = v14;
            *(uint128_t *)(((char *)(v26)) + 16) = v15;
            *(uint64_u *)(((char *)(v26)) + 32) = v17;
            *(uint128_u *)(((char *)(v26)) + 40) = v16;
            *(uint32_u *)(((char *)(v26)) + 56) = v18;
        } while (v11 != v12);
        if (a1->f0x14_32 != 0) {
            return (uint64_t)v21;
        }
    }
    v27 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v28 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v29 = a2->f0x4c_64;
    v30 = *(uint128_u *)(((char *)((void *)a2)) + 84);
    v31 = a2->f0x44_32;
    if (a1->f0x10_32 != 0) {
        v32 = 0;
    } else {
        sub_14574ee00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
        v32 = a1->f0x14_32;
    }
    v33 = (void *)a1->f0x18_64;
    v21 = (void *)((uint64_t)(uint32_t)v32 << 6);
    a1->f0x14_32 = v32 + 1;
    v34 = ((char *)(v33)) + (uint64_t)v21;
    *(uint128_t *)v34 = v27;
    *(uint128_t *)(((char *)(v34)) + 16) = v28;
    *(uint64_u *)(((char *)(v34)) + 32) = v29;
    *(uint128_u *)(((char *)(v34)) + 40) = v30;
    *(uint32_u *)(((char *)(v34)) + 56) = v31;
    return (uint64_t)v21;
}
