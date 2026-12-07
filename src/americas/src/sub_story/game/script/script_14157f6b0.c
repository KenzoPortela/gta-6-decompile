#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14157f6b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_140291940.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206190.h"

void sub_14157f6b0(struct s_14157f6b0_0 *a1, struct s_14157f6b0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v13, v14, v15, v16;
    uint64_t v2, v10, v11, v17;
    struct s_14157f6b0_32 *v4;
    void *v7;
    uint8_t v9;
    struct s_14157f6b0_34 *v12;
    struct s_14157f6b0_33 *v18;
    uint8_t local_41;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b15;
        if (__builtin_expect(!!(v4->f0x96_8 == 4), 0)) {
            v5 = a2->f0xc_32;
            if (v5 == 0) goto continue_b15;
            v6 = v4->f0x80_32;
            v7 = (void *)a2->f0x10_64;
            v8 = v4->f0x48_32 & 0x3fffff;
            v9 = v8 != 0x3fffff;
            local_41 = v9;
            v10 = 0;
            v11 = 0xffffffff;
            for (;;) {
                v12 = *(ptr_u *)(v7 + (v10 << 3));
                if (v12 == NULL || v12->f0x80_32 != v6 || (v13 = v12->f0x48_32 & 0x3fffff, (uint8_t)(v13 == 0x3fffff ? (uint32_t)(v8 == 0x3fffff) : (uint32_t)((v8 == v13) & v9)) != 1)) goto continue_b24;
                if ((uint32_t)v11 != -1) goto continue_b15;
                v11 = (uint32_t)v10;
            continue_b24:
                v10 = v10 + 1;
                if (v5 == v10) break;
            }
        } else {
            v14 = a2->f0xc_32;
            if (v14 == 0) goto continue_b15;
            v15 = v4->f0x80_32;
            v16 = v4->f0x84_32;
            v7 = (void *)a2->f0x10_64;
            v17 = 0;
            v11 = 0xffffffff;
            for (;;) {
                v18 = *(ptr_u *)(v7 + (v17 << 3));
                if (v18 == NULL || v18->f0x80_32 != v15 || v18->f0x84_32 != v16) goto continue_b8;
                if ((uint32_t)v11 != -1) goto continue_b15;
                v11 = (uint32_t)v17;
            continue_b8:
                v17 = v17 + 1;
                if (v14 == v17) break;
            }
        }
        if ((int32_t)v11 >= 0) {
            sub_14157f800(v7, v11, v4);
            v3 = a1->f0xc_32;
        }
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14157f800(void *a1, uint32_t a2, struct s_14157f800_2 *a3)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_14157f800_32 *v2;
    void *v3, *v4;
    uint32_t v5;
    uint8_t v6, v7;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3));
    v3 = (void *)v2->f0x8_64;
    v4 = (void *)v2 + 16;
    if (v4 == v3) {
        v5 = 0;
    } else if ((uint64_t)v2 + 48 == (uint64_t)v3) {
        v5 = 1;
    } else {
        v1 = (uint64_t)v2 + 80 == (uint64_t)v3;
        v5 = v1 ^ 3;
    }
    sub_14157f920((void *)a3 + 16, v4);
    a3->f0x28_64 = v2->f0x28_64;
    sub_14157f920((void *)a3 + 48, (void *)v2 + 48);
    a3->f0x48_64 = v2->f0x48_64;
    sub_14157f920((void *)a3 + 80, (void *)v2 + 80);
    a3->f0x68_64 = v2->f0x68_64;
    a3->f0x8_64 = (uint8_t)v1 != 0 ? (uint64_t)a3 + (v5 << 5) + 16 : 0;
    a3->f0x96_8 = v2->f0x96_8;
    a3->f0x70_32 = v2->f0x70_32;
    v6 = (a3->f0x98_8 & 0xfe) | (v2->f0x98_8 & 1);
    a3->f0x98_8 = v6;
    v7 = (v6 & 0xfd) | (v2->f0x98_8 & 2);
    a3->f0x98_8 = v7;
    a3->f0x98_8 = (v7 & 0xfb) | (v2->f0x98_8 & 4);
    a3->f0x88_64 = v2->f0x88_64;
    a3->f0x90_32 = v2->f0x90_32;
    a3->f0x78_32 = v2->f0x78_32;
    return;
}

struct s_14157f920_0 *sub_14157f920(struct s_14157f920_0 *a1, struct s_14157f920_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x10_8 != a2->f0x10_8), 0)) {
        sub_145206190(a1);
        a1->f0x10_8 = a2->f0x10_8;
        sub_14157fa50(a1, a2);
    } else {
        sub_14157f970(a1, a2);
    }
    return a1;
}

void sub_14157f970(struct s_14157f970_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x10_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146510008 + ((uint64_t)v1 << 3)))(local_10, g_146510008, v1);
    }
    return;
}

uint64_t sub_14157f9b0(struct s_14157f9b0_0 *a1)
{
    return sub_14157f9c0(a1->f0x0_64, a1->f0x8_64);
}

uint64_t sub_14157f9c0(struct s_14157f9f0_0 *a1, struct s_14157f9f0_1 *a2)
{
    return sub_14157f9f0(a1, a2);
}

uint64_t sub_14157f9d0(struct s_14157f9d0_0 *a1)
{
    return sub_14157f9e0(a1->f0x0_64, a1->f0x8_64);
}

uint64_t sub_14157f9e0(void *a1, void *a2)
{
    return sub_1410a35f0(a1, a2);
}

struct s_14157f9f0_0 *sub_14157f9f0(struct s_14157f9f0_0 *a1, struct s_14157f9f0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((void *)a1 != a2) {
        sub_14501e9e0(a1);
        v1 = a2->f0x0_64;
        a1->f0x0_64 = v1;
        a1->f0x9_8 = a2->f0x9_8;
        v2 = a2->f0x8_8;
        a1->f0x8_8 = v2;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_14258e8b0(sub_144d9eda0() + 0x16960, v1, v2);
        }
    }
    return a1;
}

void sub_14157fa50(struct s_14157fa50_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x10_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146510028 + ((uint64_t)v1 << 3)))(local_10, g_146510028, v1);
    }
    return;
}
