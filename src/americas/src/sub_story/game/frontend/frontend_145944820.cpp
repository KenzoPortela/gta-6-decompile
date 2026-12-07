#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145944820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1412d3a70.h"
#include "americas/src/sub_story/game/physics/physics_141c69ae0.h"
#include "americas/src/sub_story/game/camera/camera_143e52f40.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void class_14659d310::vf3(struct s_1412d3a70_1 *a2, uint64_t a3)
{
    struct s_145944820_32 *v1;
    void *v2, *v11, *v15, *v21;
    uint8_t v3, v4, v5, v7, v10;
    uint64_t v6, v13, v14, v16, v19;
    struct s_145944820_33 *v8;
    bool v9;
    uint16_t v12;
    struct s_145944a20_0 *v17;
    uint32_t v18, v20;

    this->f0x8_64 = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145944820_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146c72de0;
    v3 = v1 == NULL;
    v4 = v3;
    v5 = (v1 == v2) | v3;
    v6 = (__clobbered_rdx & 0xffffffffffffff00) | v5;
    if (v5 == 0) {
        for (;;) {
            v1 = (struct s_145944820_32 *)v1->f0x8_64;
            v4 = v1 == NULL;
            v7 = v1 != NULL;
            v6 = (v6 & 0xffffffffffffff00) | v7;
            if ((v7 & (v1 != v2)) == 0) break;
        }
    }
    v8 = (struct s_145944820_33 *)VCALL(a2, 1)(a2, v6);
    v9 = v8 == NULL;
    v10 = v9;
    if (!v9) {
        v11 = *(ptr_u *)&g_146c72e28;
        if (v8 != v11) {
            do {
                v8 = (struct s_145944820_33 *)v8->f0x8_64;
                v10 = v8 == NULL;
            } while (((v8 != NULL) & (v8 != v11)) != 0);
        }
    }
    if (v4 != 0) {
        if (v10 != 0) {
            return;
        }
        v12 = a2->f0x28_16;
        if (this->f0x14_32 < v12) {
            if (this->f0x10_32 < v12) {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 16)), v12);
            }
        }
        this->f0x14_32 = v12;
        if (v12 == 0) {
            return;
        }
        v13 = 0;
        v14 = 0;
        do {
            v15 = (void *)sub_141c69ae0();
            if (v15 != NULL) {
                sub_1459449d0(v15);
            }
            v16 = v13 << 3;
            *(ptr_u *)(this->f0x18_64 + v16) = v15;
            sub_1459449c0(((struct s_145944a20_0 *)(*(uint64_u *)(this->f0x18_64 + v16))), ((struct s_145944a20_1 *)(a2->f0x20_64 + v14)));
            v13 = v13 + 1;
            v14 = v14 + 96;
        } while (v12 != v13);
    } else {
        v17 = (struct s_145944a20_0 *)sub_141c69ae0();
        if (v17 != NULL) {
            sub_1459449d0(v17);
            v18 = this->f0x14_32;
            if (v18 != this->f0x10_32) {
                v19 = v18;
            } else {
                v20 = v18 >> 1;
                ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)this)) + 16, (v18 > 1 ? v20 : 1) + v18, (uint8_t)v20);
                v19 = this->f0x14_32;
            }
            v21 = (void *)this->f0x18_64;
            this->f0x14_32 = v19 + 1;
            *(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v19 << 3)) = v17;
            sub_1459449c0(v17, ((struct s_145944a20_1 *)(a2))); return;
        }
    }
    return;
}

struct class_14659e650 *class_14655c3b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c72de0));
}

uint64_t sub_1459449c0(struct s_145944a20_0 *a1, struct s_145944a20_1 *a2)
{
    return sub_145944a20(a1, a2);
}

void *sub_1459449d0(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 16) = 0;
    sub_145944a00(a1);
    return a1;
}

void sub_145944a00(void *a1)
{
    void *v1;

    *(uint8_t *)(((char *)(a1)) + 32) = 0;
    *(uint128_u *)a1 = 0;
    v1 = ((char *)(a1)) + 33;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    return;
}

uint64_t sub_145944a20(struct s_145944a20_0 *a1, struct s_145944a20_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7;
    uint16_t v8;
    void *v9, *v12, *v19, *v21, *v27, *v28;
    uint64_t v10, v11, v15, v18, v20, v24, v26;
    uint128_t v13, v14, v22, v23;
    uint32_t v16, v17, v25;

    a1->f0x0_32 = a2->f0x30_32;
    a1->f0x8_32 = a2->f0x34_32;
    a1->f0xc_32 = a2->f0x40_32;
    v1 = (a1->f0x20_8 & 0xfe) | (a2->f0x44_8 >> 7);
    a1->f0x20_8 = v1;
    v2 = (v1 & 0xfd) | (a2->f0x45_8 & 2);
    a1->f0x20_8 = v2;
    v3 = (v2 & 0xfb) | (a2->f0x45_8 & 4);
    a1->f0x20_8 = v3;
    v4 = (v3 & 0xf7) | (a2->f0x44_8 & 8);
    a1->f0x20_8 = v4;
    v5 = (v4 & 0xef) | ((a2->f0x44_8 << 3) & 0x10);
    a1->f0x20_8 = v5;
    v6 = (v5 & 0xdf) | ((a2->f0x44_8 >> 1) & 0x20);
    a1->f0x20_8 = v6;
    v7 = (v6 & 0xbf) | ((a2->f0x44_8 << 4) & 0x40);
    a1->f0x20_8 = v7;
    a1->f0x20_8 = (v7 & 0x7f) | ((a2->f0x44_8 << 3) & 0x80);
    a1->f0x21_8 = (a1->f0x21_8 & 0xfe) | ((a2->f0x44_8 >> 5) & 1);
    a1->f0x14_32 = 0;
    v8 = a2->f0x58_16;
    if (v8 != 0) {
        v9 = (void *)a2->f0x50_64;
        v10 = (uint32_t)v8 << 6;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = *(uint128_t *)(((char *)(v12)) + 16);
            v14 = *(uint128_t *)(((char *)(v12)) + 32);
            v15 = *(uint64_u *)v12;
            v16 = *(uint32_u *)(((char *)(v12)) + 48);
            v17 = a1->f0x14_32;
            if (v17 != a1->f0x10_32) {
                v18 = v17;
            } else {
                sub_1456ea900(((struct s_140d518d0_0 *)(((char *)((void *)a1)) + 16)), (v17 < 2 ? 1 : v17 >> 1) + v17);
                v18 = a1->f0x14_32;
            }
            v19 = (void *)a1->f0x18_64;
            v11 = v11 + 64;
            a1->f0x14_32 = v18 + 1;
            v20 = (uint64_t)(uint32_t)v18 * 48;
            v21 = ((char *)(v19)) + v20;
            *(uint128_t *)v21 = v13;
            *(uint128_t *)(((char *)(v21)) + 16) = v14;
            *(uint64_u *)(((char *)(v21)) + 32) = v15;
            *(uint32_u *)(((char *)(v21)) + 40) = v16;
        } while (v10 != v11);
        if (a1->f0x14_32 != 0) {
            return v20;
        }
    }
    v22 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v23 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v24 = a2->f0x48_64;
    v25 = a2->f0x3c_32;
    if (a1->f0x10_32 == 0) {
        sub_1456ea900(((struct s_140d518d0_0 *)(((char *)((void *)a1)) + 16)), 1);
        v26 = a1->f0x14_32;
    } else {
        v26 = 0;
    }
    v27 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v26 + 1;
    v20 = (uint64_t)(uint32_t)v26 * 48;
    v28 = ((char *)(v27)) + v20;
    *(uint128_t *)v28 = v22;
    *(uint128_t *)(((char *)(v28)) + 16) = v23;
    *(uint64_u *)(((char *)(v28)) + 32) = v24;
    *(uint32_u *)(((char *)(v28)) + 40) = v25;
    return v20;
}
