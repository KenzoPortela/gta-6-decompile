#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c7f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

void sub_14186c7f0(struct s_14186c7f0_0 *a1)
{
    sub_14186c830(a1, 1);
    sub_14186c830(a1, 0);
    sub_14186c980(a1->f0x8_64);
    a1->f0x8_64 = 0;
    return;
}

void sub_14186c830(struct s_14186c830_0 *a1, uint64_t a2)
{
    struct s_14186c830_32 *v1;
    void *v2, *v5, *v6, *v10;
    struct s_14186c830_33 *v3;
    struct s_14186c830_34 *v4;
    struct s_14186c830_35 *v7, *v9;
    uint32_t v8, v12;
    struct s_14186c830_36 *v11, *v13;

    v1 = (struct s_14186c830_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)a2 > 1), 0)) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 14;
        *(uint32_u *)(v2 + 44) = a2;
        VCALL(a1, 0)(a1);
        a2 = (uint32_t)a2;
    } else if ((uint32_t)a2 == 1) {
        v3 = (struct s_14186c830_33 *)v1->f0x80_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            for (;;) {
                if (v3->f0x26_8 != 0) {
                    v3->f0x26_8 = 0;
                    ((fn_t)v3->f0x40_64)(a1, (void *)v3 + 48);
                }
                v3 = (struct s_14186c830_33 *)v3->f0x28_64;
                a2 = (uint32_t)a2;
                if (v3 == NULL) break;
            }
        }
        v1->f0x80_64 = 0;
        v4 = (struct s_14186c830_34 *)v1->f0x88_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            for (;;) {
                if (v4->f0x26_8 != 0) {
                    v4->f0x26_8 = 0;
                    ((fn_t)v4->f0x40_64)(a1, (void *)v4 + 48);
                }
                v4 = (struct s_14186c830_34 *)v4->f0x28_64;
                a2 = (uint32_t)a2;
                if (v4 == NULL) break;
            }
        }
        v1->f0x88_64 = 0;
    }
    v5 = (void *)v1 + ((int64_t)(int32_t)a2 << 3);
    v6 = v5 + 112;
    v7 = *(ptr_u *)v6;
    *(uint64_u *)v6 = 0;
    while (v7 != NULL) {
        v9 = (struct s_14186c830_35 *)v7->f0x0_64;
        v8 = v7->f0x8_32 + v7->f0x10_32;
        sub_14186c990(v7);
        v1->f0x90_32 = v1->f0x90_32 + (uint64_t)-v8 - 24;
        v7 = v9;
    }
    v10 = v5 + 96;
    v11 = *(ptr_u *)v10;
    *(uint64_u *)v10 = 0;
    while (v11 != NULL) {
        v13 = (struct s_14186c830_36 *)v11->f0x0_64;
        v12 = v11->f0x8_32 + v11->f0x10_32;
        sub_14186c980(v11);
        v1->f0x90_32 = v1->f0x90_32 + (uint64_t)-v12 - 24;
        v11 = v13;
    }
    return;
}

void sub_14186c980(void *a1)
{
    sub_1401086f0(a1); return;
}

void sub_14186c990(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fee6f8;
    if (v1 == 0) {
        sub_1401086f0(a1); return;
    }
    ((fn_t)v1)(a1); return;
}
