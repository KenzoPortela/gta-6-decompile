#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141981330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"

void class_146398d60::vf35(struct s_141981330_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_141981330_32 *v3;

    v1 = (void *)this->f0x2ab8_64;
    if (v1 != NULL) {
        sub_1419813c0(v1, this, a2->f0x40_32, a2->f0x84_32);
    }
    v2 = a2->f0x58_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_14196acc0(this, ((struct s_140001440_32 *)(((char *)(v6)) + v4 * v3->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_1419813c0(void *a1, struct class_146398d60 *a2, uint32_t a3, int32_t a4)
{
    void *v1, *v2, *v4, *v10, *v12, *v15;
    uint16_t v3, v11;
    struct s_1419813c0_32 *v5;
    uint64_t v6;
    struct s_1419813c0_33 *v7;
    uint8_t v8, v9;
    v256_t v13, v14;

    v1 = ((char *)(a1)) + ((int64_t)a4 << 4);
    v2 = ((char *)(v1)) + 24;
    v3 = *(uint16_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)(v1)) + 16;
    v5 = ((struct s_1419813c0_32 *)(*(ptr_u *)v4));
    v6 = 0;
    while (v5->f0x28_32 != a3) {
        v6 = v6 + 1;
        if (v3 == v6) {
            return;
        }
        v5 = ((struct s_1419813c0_32 *)(((char *)((void *)v5)) + 80));
    }
    sub_141981490(v5, a2, (uint32_t)a4);
    v7 = (struct s_1419813c0_33 *)v5->f0x20_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = (v7->f0x10_8 & 8) >> 3;
    }
    if (__builtin_expect(!!(v5->f0x35_8 == 0 && v5->f0x39_8 == 0), 0)) {
        v9 = v8 & v5->f0x46_8;
        if (((sub_1406c24f0(((struct s_1406c24f0_0 *)(v7))) != 0) | v9) == 0) {
            v10 = *(ptr_u *)v4;
            v11 = *(uint32_u *)v2 - 1;
            *(uint16_u *)v2 = v11;
            v12 = ((char *)(v10)) + ((uint32_t)((uint64_t)v11 * 5) << 4);
            v13 = *(v256_u *)v12;
            v14 = *(v256_u *)(((char *)(v12)) + 32);
            v15 = ((char *)(v10)) + ((uint32_t)((uint64_t)(uint16_t)v6 * 5) << 4);
            *(v256_u *)(((char *)(v15)) + 48) = *(v256_u *)(((char *)(v12)) + 48);
            *(v256_u *)(((char *)(v15)) + 32) = v14;
            *(v256_u *)v15 = v13;
        }
    }
    return;
}

void sub_141981490(void *a1, struct class_146398d60 *a2, int32_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 67) == 0), 1)) {
        v1 = ((char *)(a1)) + 53;
        v2 = *(uint8_t *)v1;
        if (v2 > *(uint8_t *)(((char *)(a1)) + 54)) {
            *(uint8_t *)v1 = v2 - 1;
            v3 = (uint64_t)a2 + a3 + 0x2c54;
            *(uint8_t *)v3 = *(uint8_t *)v3 - 1;
        }
    }
    return;
}
