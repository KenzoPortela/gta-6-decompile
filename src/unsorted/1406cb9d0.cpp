#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/140076200.h"
#include "unsorted/140076c60.h"
#include "unsorted/140095590.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1400f4b20.h"
#include "unsorted/14011f640.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140229460.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/140322d70.h"
#include "unsorted/140323250.h"
#include "unsorted/14038fc10.h"
#include "unsorted/14038fc90.h"
#include "unsorted/14038fca0.h"
#include "unsorted/140439b40.h"
#include "unsorted/14048ec90.h"
#include "unsorted/140557340.h"
#include "unsorted/140573730.h"
#include "unsorted/14072cdf0.h"
#include "unsorted/140784170.h"
#include "unsorted/14094e0b0.h"
#include "unsorted/14097b5d0.h"
#include "unsorted/140a357a0.h"
#include "unsorted/140ad5cf0.h"
#include "unsorted/140ad5df0.h"
#include "unsorted/14146f3f0.h"
#include "unsorted/144432ff0.h"
#include "unsorted/14444e0e0.h"
#include "unsorted/14444eca0.h"
#include "unsorted/14444edd0.h"
#include "unsorted/1444537a0.h"
#include "unsorted/144896330.h"
#include "unsorted/14489e1d0.h"
#include "unsorted/144bacc70.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da4020.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14500d820.h"
#include "unsorted/145030c60.h"
#include "unsorted/145030d30.h"
#include "unsorted/145188740.h"
#include "unsorted/145188870.h"
#include "unsorted/145208280.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/145282850.h"
#include "unsorted/14537b350.h"
#include "unsorted/14537b410.h"
#include "unsorted/14537b580.h"
#include "unsorted/14546a7d0.h"
#include "unsorted/14559bbc0.h"
#include "unsorted/1455d9ab0.h"
#include "unsorted/145953540.h"
#include "unsorted/145f17690.h"
#include "unsorted/145f176b0.h"
#include "unsorted/145f17760.h"
#include "unsorted/145f177f0.h"
#include "unsorted/145f178b0.h"

void sub_1406cb9d0(struct s_1406cb9d0_0 *a1, float a2)
{
    uint128_t v1, v2;
    struct s_1406cbe10_0 *v3;
    struct s_1406cb9d0_33 *v4;
    struct s_1406cb9d0_34 *v5;
    void *v6;
    uint32_t v7;
    uint64_t v8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_1406cbbe0(&local_98);
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95dea8 != 1), 0)) {
        local_58 = v2;
        sub_1406cbeb0(a1, &local_58);
    } else {
        sub_1406cbd80(((struct s_1406cbd80_0 *)(a1)));
        sub_1406cbbe0(&local_a0);
        sub_1406cbcf0(a1);
        sub_145188880(((char *)((void *)a1)) + 8);
        v3 = (struct s_1406cbe10_0 *)sub_144f97130(32);
        if (v3 != NULL) {
            sub_1406cbe10(v3, (uint16_t)(*(uint32_u *)(a1->f0x0_64 + 36) + 1), a1->f0x20c30_32);
        }
        v4 = (struct s_1406cb9d0_33 *)a1->f0x20ec8_64;
        v4->f0xc0f8_64 = (uint64_t)v3;
        v5 = (struct s_1406cb9d0_34 *)sub_144f97130(16);
        *(uint128_u *)v5 = 0;
        v4->f0x90_64 = (uint64_t)v5;
        v6 = (void *)sub_144d9c140(8, 32);
        v7 = v5->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(v5->f0x8_64)), (uint64_t)v7 << 4);
        }
        v8 = v5->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v5->f0x8_64 = (uint64_t)v6;
        v5->f0x0_32 = 2;
        sub_145188870();
        sub_1406cbbe0(&local_90);
        local_38 = v2;
        sub_1406cbeb0(a1, &local_38);
        sub_1406cbbd0(local_90);
        local_48 = v2;
        sub_1406cbc70(a1, &local_48);
        sub_1406cbc00(a1);
        sub_1406cbbd0(local_a0);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95dea8 == 0), 0)) {
        sub_1406cbbe0(&local_a0);
        local_68 = v2;
        sub_1406cc110(a1, &local_68);
        local_78 = v2;
        sub_1406cbc70(a1, &local_78);
        sub_1406cbc00(a1);
        sub_1406cbbd0(local_a0);
    }
    ((fn_t)a1->f0x20cd8_64)(((char *)((void *)a1)) + 0x20cc0);
    local_88 = v2;
    sub_1406cc8b0(a1, ((uint64_t)(&local_88)));
    sub_1406cc540(a1);
    sub_1406cbbd0(local_98);
    return;
}

void sub_1406cbbd0(uint64_t a1)
{
    sub_14537b350(a1); return;
}

void *sub_1406cbbe0(void *a1)
{
    *(uint64_u *)a1 = sub_14537b370();
    return a1;
}

void sub_1406cbc00(struct s_1406cbc00_0 *a1)
{
    struct s_1406cbc00_32 *v1;
    struct s_14527df60_0 *v2;

    sub_145188880(((char *)((void *)a1)) + 8);
    v1 = (struct s_1406cbc00_32 *)a1->f0x20ec8_64;
    v2 = (struct s_14527df60_0 *)v1->f0x48_64;
    if (v2 != NULL) {
        sub_14527df60(v2);
        sub_144d9c130(((uint64_t)(v2)));
        v1 = (struct s_1406cbc00_32 *)a1->f0x20ec8_64;
    }
    v1->f0x48_64 = 0;
    sub_145188870();
    *(uint64_u *)a1->f0x20ec8_64 = 0;
    sub_14011f650(((struct s_14011f650_0 *)(a1)), 0); return;
}

int32_t sub_1406cbc70(struct s_1406cbc70_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    uint8_t v4;
    uint128_t local_38;

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 72) + 20);
    if (__builtin_expect(!!((uint16_t)v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            local_38 = *(uint128_t *)a2;
            sub_1406cccd0(a1, &local_38, 0);
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 72) + 20);
            v4 = (uint16_t)v3 != 0;
            if ((v4 & ((uint32_t)v2 < 9)) == 0) {
                v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
                break;
            }
            v2 = (uint32_t)(v2 + 1);
        }
    } else {
        v5 = v1;
    }
    return v5;
}

void sub_1406cbcf0(struct s_1406cbcf0_0 *a1)
{
    struct s_140ad5cf0_0 *v1;
    uint16_t v2;

    sub_145188880(((char *)((void *)a1)) + 8);
    v1 = (struct s_140ad5cf0_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = *(uint16_u *)(a1->f0x0_64 + 36);
        sub_140ad5cf0(v1, v2, v2, 0, 1);
    }
    *(ptr_u *)(a1->f0x20ec8_64 + 72) = v1;
    sub_145188870();
    sub_1406cc300(a1);
    if (*(uint8_t *)&g_14a95dea8 == 0) {
        *(uint64_u *)a1->f0x20ec8_64 = *(uint64_u *)(a1->f0x20ec0_64 + 16);
        sub_145188740(a1); return;
    }
    return;
}

void sub_1406cbd80(struct s_1406cbd80_0 *a1)
{
    struct s_1406cbd80_32 *v1;
    void *v2;
    uint64_t v3;

    sub_145188880(((char *)((void *)a1)) + 8);
    v1 = (struct s_1406cbd80_32 *)sub_144f97130(16);
    *(uint128_u *)v1 = 0;
    *(ptr_u *)(a1->f0x20ed0_64 + 40) = v1;
    v2 = (void *)sub_144d9c140(8, 2048);
    if (__builtin_expect(!!(v1->f0x4_32 != 0), 0)) {
        memcpy(v2, ((void *)(v1->f0x8_64)), (uint64_t)v1->f0x4_32 << 3);
    }
    v3 = v1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    v1->f0x8_64 = (uint64_t)v2;
    v1->f0x0_32 = 256;
    sub_145188870(); return;
}

struct s_1406cbe10_0 *sub_1406cbe10(struct s_1406cbe10_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint16_t v3;

    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_32 = a3;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)a2 << 2;
        v1 = (void *)sub_144d9c140(2, v2);
        v3 = a1->f0x2_16;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x8_64)), (uint32_t)v3 << 2);
        }
        v4 = a1->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_16 = a2;
    }
    a1->f0x2_16 = a2;
    memset(v1, 0, v2);
    return a1;
}

void sub_1406cbeb0(struct s_1406cbeb0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_40[16];

    ((fn_t)a1->f0x20c78_64)(((char *)((void *)a1)) + 0x20c60);
    *(uint8_t *)&g_149dd7aa0 = 0;
    ((fn_t)a1->f0x20d78_64)(((char *)((void *)a1)) + 0x20d60);
    v1 = *(uint8_t *)&g_14a95dea8;
    a1->f0x20c36_8 = 1;
    sub_1406cbbe0(&local_68);
    *(uint16_u *)local_40 = 257;
    *(uint8_t *)&local_40[2] = 1;
    *(ptr_u *)&local_40[8] = ((char *)((void *)a1)) + 40;
    sub_1406cbff0(&local_60);
    sub_1406cbfe0(((struct s_140a357c0_0 *)(a1->f0x20eb8_64)), ((struct s_144bacc70_1 *)(local_40)), 1, (uint32_t)((rbx & 0xffffffffffffff00) | (v1 ^ 1)));
    sub_1406cc010(local_60);
    if (*(uint8_t *)&g_14a95dea8 == 1) {
        sub_1406cc030();
        ((fn_t)a1->f0x20c98_64)(((char *)((void *)a1)) + 0x20c80);
        local_58 = *(uint128_t *)a2;
        sub_1406cc110(a1, &local_58);
    }
    sub_1406cbbd0(local_68);
    a1->f0x20ee0_32 = (uint32_t)sub_1406cc0d0(*(uint32_u *)(a1->f0x20eb8_64 + 28));
    a1->f0x20c36_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95dea8 != 1), 0)) {
        ((fn_t)a1->f0x20d98_64)(((char *)((void *)a1)) + 0x20d80);
        ((fn_t)a1->f0x20c98_64)(((char *)((void *)a1)) + 0x20c80);
    } else {
        sub_1406cc190(a1);
    }
    return;
}

void sub_1406cbfe0(struct s_144bacc70_0 *a1, struct s_144bacc70_1 *a2, uint8_t a3, uint32_t a4)
{
    sub_144bacc70(a1, a2, a3, a4); return;
}

void *sub_1406cbff0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 96);
    return a1;
}

void sub_1406cc010(uint64_t a1)
{
    sub_1406cc090(((struct s_1406cc090_0 *)(*(uint64_u *)&g_14a95dee0 + 40)), a1); return;
}

void sub_1406cc030(void)
{
    uint32_t v1;
    uint32_t v2;

    sub_1406cc060();
    v1 = *(uint32_u *)&g_14a95ddd8;
    v2 = v1 + 1;
    *(uint32_u *)&g_14a95ddd8 = v2;
    if (!((v1 == -1) | ((v2 < 0) ^ add_overflow_s32(v1, 1)))) {
        sub_1402a1be0(*(uint64_u *)&g_14a95dde0, 1);
        *(uint32_u *)&g_14a95dddc = *(uint32_u *)&g_14a95dddc - 1;
    }
    return;
}

void sub_1406cc060(void)
{
    uint32_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)&g_14a95ddc8;
    v2 = v1 + 1;
    *(uint32_u *)&g_14a95ddc8 = v2;
    if (__builtin_expect(!!(!((v1 == -1) | ((v2 < 0) ^ add_overflow_s32(v1, 1)))), 0)) {
        sub_1402a1be0(*(uint64_u *)&g_14a95ddd0, 1);
        *(uint32_u *)&g_14a95ddcc = *(uint32_u *)&g_14a95ddcc - 1;
    }
    return;
}

void sub_1406cc090(struct s_1406cc090_0 *a1, uint64_t a2)
{
    sub_14537b3d0(a1, VCALL(a1, 12)(a1));
    a1->f0x38_64 = a2;
    return;
}

uint64_t class_1466e2290__vf12(struct class_1466e2290 *self)
{
    return self->f0x30_64 + self->f0x28_64 - self->f0x38_64;
}

float sub_1406cc0d0(float a1)
{
    uint128_t v1;

    v1 = sub_140095590(0, 1);
    return f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v1), *(float_u *)&g_14a95de68, -a1));
}

void sub_1406cc110(struct s_1406cc110_0 *a1, void *a2)
{
    uint128_t local_28;

    ((fn_t)a1->f0x20cb8_64)(((char *)((void *)a1)) + 0x20ca0);
    sub_14094e0f0(((struct s_14023a120_0 *)(((char *)((void *)a1)) + 8)));
    if (*(uint8_t *)&g_14a95dea8 == 0) {
        sub_14489e1d0(((struct s_14489e1d0_0 *)(((char *)((void *)a1)) + 0x20ba0)), *(uint64_u *)(a1->f0x20ec0_64 + 16));
    }
    *(uint8_t *)(a1->f0x0_64 + 0x14178) = 0;
    local_28 = *(uint128_t *)a2;
    sub_1406cccd0(a1, &local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)(a1->f0x20ec8_64 + 0xc0d0) = 0;
    return;
}

void sub_1406cc190(struct s_1406cc190_0 *a1)
{
    void *v1, *v3;
    struct s_1406cc190_32 *v2;

    sub_145188880(((char *)((void *)a1)) + 8);
    v1 = (void *)a1->f0x20eb8_64;
    if (v1 != NULL) {
        sub_1406cc240(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x20eb8_64 = 0;
    a1->f0x20c35_8 = 0;
    v2 = (struct s_1406cc190_32 *)a1->f0x20ec0_64;
    v3 = (void *)v2->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        v2 = (struct s_1406cc190_32 *)a1->f0x20ec0_64;
    }
    v2->f0x18_64 = 0;
    sub_145188870();
    a1->f0x20eb0_64 = 0;
    return;
}

struct class_146622c78 *class_146622c78::deleting_dtor(uint32_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_6();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1406cc240(void *a1)
{
    sub_1406cc280(((struct s_1406cc2a0_0 *)(((char *)(a1)) + 0x20b50)));
    sub_1406cc290(((struct s_14048fef0_0 *)(((char *)(a1)) + 1960)));
    sub_1406cc290(((struct s_14048fef0_0 *)(((char *)(a1)) + 40))); return;
}

void sub_1406cc280(struct s_1406cc2a0_0 *a1)
{
    sub_1406cc2a0(a1); return;
}

void sub_1406cc290(struct s_1406cc290_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        sub_145030cb0(a1); return;
    }
    return;
}

void sub_1406cc2a0(struct s_1406cc2a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)a1->f0x44_8 ^ 1;
    if (__builtin_expect(!!(v1 <= (uint32_t)v2), 1)) {
        a1->f0x40_32 = v2;
        return;
    }
    v3 = v1;
    do {
        v4 = ((char *)((void *)a1)) + (v2 << 3);
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
            v3 = a1->f0x40_32;
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 + 1;
    } while (v2 < v3);
    v2 = (uint32_t)a1->f0x44_8 ^ 1;
    a1->f0x40_32 = v2;
    return;
}

void sub_1406cc300(struct s_1406cc300_0 *a1)
{
    struct s_1406cc300_32 *v1;
    uint16_t v2, v3;
    struct s_1406cc300_33 *v4;
    struct s_1406cc300_34 *v5;
    bool v6;
    void *v7, *v10, *v13;
    uint64_t v8, v11, v14;
    struct s_1406cc300_35 *v9;
    struct s_1406cc300_36 *v12;
    uint32_t v15, v16, v17;
    struct s_14537b580_0 *v18;
    struct s_14537b580_0 *v19;

    v1 = (struct s_1406cc300_32 *)a1->f0x0_64;
    v2 = v1->f0x14190_16;
    v3 = v1->f0x14186_16;
    sub_145188880(((char *)((void *)a1)) + 8);
    v4 = (struct s_1406cc300_33 *)sub_144f97130(16);
    *(uint128_u *)v4 = 0;
    v5 = (struct s_1406cc300_34 *)a1->f0x20ec8_64;
    v5->f0xa0_64 = (uint64_t)v4;
    v6 = v2 == 0;
    if (!v6) {
        v7 = (void *)sub_144d9c140(8, (uint32_t)v2 << 3);
        if (__builtin_expect(!!(v4->f0x4_32 != 0), 0)) {
            memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v4->f0x4_32 << 3);
        }
        v8 = v4->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v4->f0x8_64 = (uint64_t)v7;
        v4->f0x0_32 = v2;
        v5 = (struct s_1406cc300_34 *)a1->f0x20ec8_64;
    }
    v9 = (struct s_1406cc300_35 *)sub_144f97130(16);
    *(uint128_u *)v9 = 0;
    v5->f0xc0e0_64 = (uint64_t)v9;
    if (!v6) {
        v10 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
        if (__builtin_expect(!!(v9->f0x4_32 != 0), 0)) {
            memcpy(v10, ((void *)(v9->f0x8_64)), (uint64_t)v9->f0x4_32 << 1);
        }
        v11 = v9->f0x8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v9->f0x8_64 = (uint64_t)v10;
        v9->f0x0_32 = v2;
        v5 = (struct s_1406cc300_34 *)a1->f0x20ec8_64;
    }
    v12 = (struct s_1406cc300_36 *)sub_144f97130(16);
    *(uint128_u *)v12 = 0;
    v5->f0xa8_64 = (uint64_t)v12;
    if (!v6) {
        v13 = (void *)sub_144d9c140(8, (uint32_t)v2 << 5);
        if (__builtin_expect(!!(v12->f0x4_32 != 0), 0)) {
            memcpy(v13, ((void *)(v12->f0x8_64)), (uint64_t)v12->f0x4_32 << 5);
        }
        v14 = v12->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v12->f0x8_64 = (uint64_t)v13;
        v12->f0x0_32 = v2;
        v5 = (struct s_1406cc300_34 *)a1->f0x20ec8_64;
    }
    v15 = (uint32_t)v3 << 1;
    v16 = v15 > 16 ? v15 : 16;
    v17 = v16 < 0xfffe ? v16 : 0xfffe;
    v18 = (struct s_14537b580_0 *)sub_144f97130(32);
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    v5->f0x80_64 = (uint64_t)v18;
    sub_14537b580(v18, v17);
    v19 = (struct s_14537b580_0 *)sub_144f97130(32);
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    *(ptr_u *)(a1->f0x20ec8_64 + 136) = v19;
    sub_14537b580(v19, v17);
    sub_145188870(); return;
}

uint128_t sub_1406cc540(struct s_1406cc540_0 *a1)
{
    void *v1, *v9, *v12, *v19, *v35, *v36, *v38, *v40;
    struct s_1406cc540_32 *v2, *v13, *v14;
    uint32_t v3, v4, v20, v21, v23, v25, v30, v34, v37, v39;
    struct s_14537b580_0 *v5;
    struct s_1406cc540_36 *v6, *v17;
    uint16_t v7;
    uint64_t v8, v11, v22, v24, v26, v28, v31, v33;
    struct s_1406cc540_37 *v10, *v18;
    struct s_1406cc540_35 *v15;
    struct s_14072cf00_0 *v16;
    struct s_14559bbc0_0 *v27;
    struct s_1406cc540_40 *v29;
    struct s_14559bbc0_0 *v32;
    uint8_t local_7b0[1912];

    v1 = ((char *)((void *)a1)) + 8;
    sub_145188880(v1);
    v2 = (struct s_1406cc540_32 *)a1->f0x20ed0_64;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 120);
    v4 = (*(uint32_u *)(v2->f0x28_64 + 4) << 6) + 256;
    v2->f0x0_64 = *(uint64_u *)(a1->f0x20ec0_64 + 16);
    v2->f0x44_32 = 0;
    v2->f0x48_32 = 0;
    v5 = (struct s_14537b580_0 *)sub_144f97130(32);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v2->f0x30_64 = (uint64_t)v5;
    sub_14537b580(v5, v4 < 0xfffe ? v4 : 0xfffe);
    v6 = (struct s_1406cc540_36 *)sub_144f97130(16);
    if (v6 != NULL) {
        v6->f0x4_32 = 0;
    }
    v7 = v3 + ((uint16_t)v3 == 0);
    a1->f0x108_64 = (uint64_t)v6;
    v8 = (uint64_t)v7 << 2;
    v9 = (void *)sub_144f97130(v8);
    if (v9 != NULL) {
        memset(v9, 0, v8);
    }
    v6->f0x8_64 = (uint64_t)v9;
    v6->f0x0_32 = v7;
    v10 = (struct s_1406cc540_37 *)sub_144f97130(16);
    if (v10 != NULL) {
        v10->f0x4_32 = 0;
    }
    v11 = (uint64_t)v7 << 3;
    a1->f0x110_64 = (uint64_t)v10;
    v12 = (void *)sub_144f97130(v11);
    if (v12 != NULL) {
        memset(v12, 0, v11);
    }
    v10->f0x8_64 = (uint64_t)v12;
    v10->f0x0_32 = v7;
    a1->f0x118_32 = 0;
    sub_145188870();
    sub_144896330(((struct s_14048fef0_0 *)(local_7b0)), ((uint64_t)(sub_140573730)), *(uint32_u *)&g_149fd6aa8);
    v13 = (struct s_1406cc540_32 *)a1->f0x20ed0_64;
    v13->f0x10_64 = (uint64_t)local_7b0;
    v13->f0x40_8 = 1;
    v13->f0x38_64 = a1->f0x20eb0_64;
    sub_144da4020(((struct s_14048fef0_0 *)(local_7b0)), v13);
    ((fn_t)a1->f0x20cf8_64)(((char *)((void *)a1)) + 0x20ce0);
    sub_145030d30(((struct s_14048fef0_0 *)(local_7b0)));
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ed0_64 + 8) + 4) = 0;
    v14 = (struct s_1406cc540_32 *)a1->f0x20ed0_64;
    v14->f0x10_64 = 0;
    v14->f0x28_64 = 0;
    sub_14038fca0(v1);
    v15 = (struct s_1406cc540_35 *)a1->f0x20ec0_64;
    v16 = (struct s_14072cf00_0 *)v15->f0x10_64;
    if (v16 != NULL) {
        sub_14072ced0(v16);
        sub_144d9c130(((uint64_t)(v16)));
        v15 = (struct s_1406cc540_35 *)a1->f0x20ec0_64;
    }
    v15->f0x10_64 = 0;
    sub_14038fc90();
    a1->f0xc8_64 = 0;
    sub_14444edd0(a1);
    v17 = (struct s_1406cc540_36 *)a1->f0x108_64;
    v18 = (struct s_1406cc540_37 *)a1->f0x110_64;
    v19 = (void *)v17->f0x8_64;
    sub_1444537a0(v19, ((char *)(v19)) + ((uint64_t)v17->f0x4_32 << 2));
    v20 = v17->f0x4_32;
    if (v20 == 0) {
        v21 = 0;
        v22 = 0;
    } else {
        v23 = *(uint32_u *)v17->f0x8_64;
        v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
        if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) {
            v25 = v20;
            v26 = 0;
        } else {
            v27 = ((struct class_146535930 *)(*(ptr_u *)v24));
            if (v27 == NULL) {
                v25 = v20;
                v26 = 0;
            } else {
                v26 = sub_14559bbc0(v27, 2);
                v25 = v17->f0x4_32;
            }
        }
        if (__builtin_expect(!!(v25 < 2), 0)) {
            v21 = 0;
            v22 = v25;
        } else {
            v28 = 1;
            v29 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v21 = 0;
            do {
                v30 = *(uint32_u *)(v17->f0x8_64 + (v28 << 2));
                v31 = v29->f0x28_64 + ((uint32_t)(uint16_t)v30 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v31 + 8) == (uint16_t)(v30 >> 16)), 1)) {
                    v32 = ((struct class_146535930 *)(*(ptr_u *)v31));
                    if (v32 != NULL) {
                        v33 = sub_14559bbc0(v32, 2);
                        v29 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        if (__builtin_expect(!!(v33 != v26), 1)) {
                            v34 = v18->f0x4_32;
                            v35 = (void *)v18->f0x8_64;
                            v18->f0x4_32 = v34 + 1;
                            if (v35 != NULL) {
                                v36 = ((char *)(v35)) + ((uint64_t)v34 << 3);
                                *(uint32_u *)v36 = v21;
                                *(uint32_u *)(((char *)(v36)) + 4) = v28;
                            }
                            v26 = v33;
                            v21 = v28;
                            goto continue_b24;
                        }
                    }
                }
            continue_b24:
                v22 = v17->f0x4_32;
                v28 = v28 + 1;
            } while (v28 < v22);
        }
    }
    v37 = v18->f0x4_32;
    v38 = (void *)v18->f0x8_64;
    v39 = v37 + 1;
    v18->f0x4_32 = v39;
    if (v38 != NULL) {
        v40 = ((char *)(v38)) + ((uint64_t)v37 << 3);
        *(uint32_u *)v40 = v21;
        *(uint32_u *)(((char *)(v40)) + 4) = v22;
    }
    ((fn_t)a1->f0x20d18_64)(((char *)((void *)a1)) + 0x20d00, v37, v39);
    sub_14097b5e0();
    a1->f0x20eb0_64 = 0;
    *(uint128_u *)&a1->f0x108_64 = 0;
    sub_1406cc290(((struct s_14048fef0_0 *)(local_7b0)));
    return 0;
}

void sub_1406cc8b0(struct s_1406cc8b0_0 *a1, uint64_t a2)
{
    void *v1, *v23, *v30, *v31, *v32;
    struct s_1406cc8b0_32 *v2, *v7;
    struct s_1406cc8b0_33 *v3;
    int64_t v4;
    uint16_t v5, v25, v28;
    uint64_t v6, v8, v10, v12, v15, v26, v27, v29;
    uint128_t v9, v11, v14;
    struct s_145208280_0 *v13;
    uint32_t v16, v17, v19;
    struct s_1406cc8b0_34 *v18;
    struct class_146622c68 *v20, *v24;
    bool v21;
    struct s_140ad5df0_0 *v22;
    uint8_t local_1b0[24];
    uint64_t local_198;
    uint8_t local_190[32];
    uint8_t local_170[17];
    uint8_t local_158[172];
    uint8_t local_a8[96];

    v1 = ((char *)((void *)a1)) + 8;
    *(uint64_u *)&local_1b0[8] = a2;
    sub_145188880(v1);
    v2 = (struct s_1406cc8b0_32 *)sub_144f97130(176);
    v3 = (struct s_1406cc8b0_33 *)a1->f0x0_64;
    v4 = v3->f0x10_32;
    v5 = v3->f0x14_16;
    v6 = sub_1455d9ab0();
    sub_140784170(v2, (uint32_t)v6, v5, v4);
    a1->f0x20eb0_64 = (uint64_t)v2;
    sub_144bada60(v2, 1);
    sub_145188870();
    sub_144433e60(((struct s_1406cc8b0_32 *)(a1->f0x20eb0_64)), 0, 0, 0);
    sub_1406cbbe0(&local_198);
    sub_145188880(v1);
    v7 = (struct s_1406cc8b0_32 *)a1->f0x20eb0_64;
    sub_140784170(((struct s_1406cc8b0_32 *)(local_158)), v7->f0x4_32, v7->f0x5c_32, *(uint32_u *)(a1->f0x0_64 + 16));
    sub_145188870();
    *(uint32_u *)&local_158[4] = 0;
    v8 = a1->f0x20eb0_64;
    *(ptr_u *)local_1b0 = (void *)sub_145955790;
    *(ptr_u *)local_170 = local_158;
    *(uint64_u *)&local_170[8] = 0;
    *(uint8_t *)&local_170[16] = 0;
    *(uint64_u *)&local_1b0[16] = v8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_190)), local_170, 0, local_1b0, 8);
    *(ptr_u *)&local_190[24] = (void *)sub_145f17690;
    v9 = *(uint128_u *)local_190;
    v10 = *(uint64_u *)&local_190[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_190[16];
    *(uint64_u *)&local_a8[24] = v10;
    *(ptr_u *)local_1b0 = (void *)sub_145f17760;
    *(uint128_u *)local_a8 = v9;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_190)), local_170, 0, local_1b0, 8);
    *(ptr_u *)&local_190[24] = (void *)sub_145f176b0;
    *(ptr_u *)local_1b0 = (void *)sub_145f178b0;
    v11 = *(uint128_u *)local_190;
    v12 = *(uint64_u *)&local_190[16];
    *(uint64_u *)&local_a8[56] = *(uint64_u *)&local_190[24];
    *(uint64_u *)&local_a8[48] = v12;
    *(uint128_u *)&local_a8[32] = v11;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_190)), local_170, 0, local_1b0, 8);
    v13 = ((struct s_1406cc8b0_32 *)(*(ptr_u *)&local_1b0[16]));
    *(ptr_u *)&local_190[24] = (void *)sub_145f177f0;
    v14 = *(uint128_u *)local_190;
    *(uint64_u *)&local_a8[80] = *(uint64_u *)&local_190[16];
    v15 = *(uint64_u *)&local_190[24];
    *(uint128_u *)&local_a8[64] = v14;
    *(uint64_u *)&local_a8[88] = v15;
    sub_145208280(v13, ((struct s_145208280_1 *)(local_a8)));
    if (*(uint32_u *)&local_158[4] == 0) {
        sub_1406cbbd0(local_198);
        return;
    }
    sub_144433e60(((struct s_1406cc8b0_32 *)(local_158)), 0, 0, 0);
    v16 = *(uint32_u *)&local_158[32];
    v17 = *(uint32_u *)&local_158[168];
    sub_1406cbbe0(local_190);
    sub_145188880(v1);
    v18 = ((struct s_1406cc8b0_34 *)(*(ptr_u *)&g_14abbf348));
    v19 = v18->f0x10_32;
    v20 = (struct class_146622c68 *)sub_144f97130(104);
    v21 = v20 == NULL;
    if (v21) {
        v22 = (struct s_140ad5df0_0 *)sub_144f97130(0x20bb0);
        v23 = *(ptr_u *)&local_1b0[8];
        v24 = NULL;
    } else {
        v25 = v18->f0x78_16;
        v26 = *(uint64_u *)(a1->f0x20ed0_64 + 40);
        v27 = *(uint64_u *)(a1->f0x20ec0_64 + 16);
        v20->vt = ((struct class_146622c68_vtbl *)((void *)&g_146187b70));
        sub_140ad5cf0(((struct s_140076200_34 *)(((char *)((void *)v20)) + 8)), (uint16_t)(v19 + 1), v25, 1, 0);
        v28 = v20->f0x18_16;
        v29 = (uint64_t)v28 << 2;
        v30 = (void *)sub_144f97130(v29);
        if (__builtin_expect(!!(v30 != NULL && v28 != 0), 1)) {
            v31 = v30;
            do {
                *(uint32_u *)v31 = 0xffff;
                v31 = ((char *)(v31)) + 4;
            } while ((uint64_t)v31 != (uint64_t)v30 + v29);
        }
        v32 = ((char *)((void *)v20)) + 64;
        v20->f0x38_64 = (uint64_t)v30;
        *(uint128_u *)v32 = 0;
        sub_14546aab0(((struct s_140003fc0_0 *)(v32)), (uint16_t)(v17 + v16));
        v20->f0x50_32 = 0xffffffff;
        v20->vt = ((struct class_146622c68_vtbl *)((void *)&g_146622c68));
        v20->f0x58_64 = v27;
        v20->f0x60_64 = v26;
        v22 = (struct s_140ad5df0_0 *)sub_144f97130(0x20bb0);
        v23 = *(ptr_u *)&local_1b0[8];
        v24 = v20;
    }
    sub_140ad5df0(v22, ((uint64_t)(local_158)), ((struct class_146187b70 *)(v24)), 1, *(uint32_u *)v23);
    sub_14146f3f0(v22, a1->f0x18_64, a1->f0x20_32);
    sub_145188870();
    sub_1406cbbe0(local_170);
    sub_1406cbff0(local_1b0);
    *(uint16_u *)local_a8 = 0;
    *(uint8_t *)&local_a8[2] = 0;
    *(ptr_u *)&local_a8[8] = ((char *)((void *)a1)) + 40;
    sub_1406cbfe0(v22, ((struct s_144bacc70_1 *)(local_a8)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_1406cc010(*(uint64_u *)local_1b0);
    sub_1406cbbd0(*(uint64_u *)local_170);
    sub_14444ea20(((struct s_1406cb9d0_32 *)(a1->f0x0_64)));
    sub_145188880(v1);
    sub_1406cc240(v22);
    sub_144d9c130(((uint64_t)(v22)));
    if (!v21) {
        v20->vt->vf0_deleting_dtor(v20, 1);
    }
    sub_145188870();
    sub_1406cbbd0(*(uint64_u *)local_190);
    sub_1406cbbd0(local_198);
    return;
}

void sub_1406cccd0(struct s_1406cccd0_0 *a1, void *a2, uint32_t a3)
{
    bool v1, v7, v9, v14, v18;
    uint8_t v2;
    struct s_1406cccd0_33 *v3;
    uint32_t v4, v6, v8, v10, v12, v19;
    uint64_t v5;
    uint64_t v11, v13, v15, v16, v17;
    uint32_t v20;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (uint8_t)a3 == 0;
    if (v1) {
        ((fn_t)a1->f0x20d78_64)(((char *)((void *)a1)) + 0x20d60);
        v2 = *(uint8_t *)&g_14a95dea8;
    } else if (*(uint8_t *)&g_14a95dea8 != 0) {
        v2 = 1;
    } else {
        ((fn_t)a1->f0x20d78_64)(((char *)((void *)a1)) + 0x20d60);
        v2 = *(uint8_t *)&g_14a95dea8;
    }
    if ((v2 & (uint8_t)a3) == 1) {
        *(ptr_u *)&local_68[8] = a2;
        sub_145188740(a1);
        v3 = ((struct s_140323250_34 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8)));
        v4 = v3->f0x48_32;
        for (;;) {
        continue_b5:
            v5 = v4;
            if (__builtin_expect(!!((v4 & 0x10000ff) == 0), 0)) {
                v6 = v3->f0x48_32;
                v7 = v4 == v6;
                v3->f0x48_32 = v7 ? v4 | 0x1000000 : v6;
                if (v4 == v6) break;
                v4 = v7 ? v5 : (uint64_t)v6;
            } else {
                v8 = v3->f0x48_32;
                v9 = v4 == v8;
                v3->f0x48_32 = v9 ? v4 + 0x10000 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v5 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x58_64 >> 7) & 0xffffff;
                v11 = v3->f0x58_64;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = v3->f0x58_64;
                    } else {
                        v13 = v3->f0x58_64;
                        v14 = v11 == v13;
                        v3->f0x58_64 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) {
                            v4 = v5;
                            goto continue_b5;
                        }
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v3->f0x58_64;
                do {
                    *(uint64_u *)local_68 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 88, 1, local_68) != 0) {
                            v4 = v5;
                            goto continue_b5;
                        }
                    }
                    v17 = v3->f0x58_64;
                    v18 = v16 == v17;
                    v3->f0x58_64 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_68 != (uint64_t)v16);
                v4 = v5;
            }
        }
        *(uint8_t *)(a1->f0x20eb8_64 + 0x20bab) = 0;
        sub_14444eca0(v3);
        a2 = *(ptr_u *)&local_68[8];
    }
    sub_1406cbbe0(local_68);
    a1->f0x20e00_8 = 1;
    local_58 = *(uint128_t *)a2;
    sub_14444e0e0(a1, &local_58);
    a1->f0x20e00_8 = 0;
    if (__builtin_expect(!!(!v1 && *(uint8_t *)&g_146d30fec == 1), 0)) {
        v19 = a1->f0x20e90_32;
        v20 = v19 + 1;
        a1->f0x20e90_32 = v20;
        if (!((v19 == -1) | ((v20 < 0) ^ add_overflow_s32(v19, 1)))) {
            sub_1402a1be0(a1->f0x20e98_64, 1);
            a1->f0x20e94_32 = a1->f0x20e94_32 - 1;
        }
    }
    sub_14444edd0(a1);
    sub_145282850(((struct s_140076200_34 *)(*(uint64_u *)(a1->f0x20ec8_64 + 72))));
    if (!v1 && *(uint8_t *)&g_14a95dea8 == 1) {
        sub_14500d820(a1);
    }
    sub_140123d80(((struct s_140123d80_0 *)(a1)), ((struct s_140076200_34 *)(*(uint64_u *)(a1->f0x20ec8_64 + 72))), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    ((fn_t)a1->f0x20d98_64)(((char *)((void *)a1)) + 0x20d80);
    sub_1406cbbd0(*(uint64_u *)local_68);
    return;
}
