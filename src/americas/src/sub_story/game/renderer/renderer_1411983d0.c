#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411983d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_1411983d0(void *a1)
{
    struct s_1411983d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    v256_t v6, v7;
    void *v8, *v9, *v11;
    struct s_141198490_0 *v10;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];
    uint8_t local_8[8];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)local_8 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 72);
    v7 = *(v256_u *)((void *)v1 + 40);
    v8 = (void *)v1->f0x20_64;
    v9 = (void *)v1->f0x18_64;
    v10 = (struct s_141198490_0 *)v1->f0x8_64;
    v11 = (void *)v1->f0x10_64;
    *(v256_u *)local_28 = *(v256_u *)((void *)v1 + 104);
    *(v256_u *)local_48 = v6;
    *(v256_u *)local_68 = v7;
    ((void (*)(FD_ANYARGS))sub_141198490)(v10, v11, v9, v8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80), v3);
    return;
}

void sub_141198490(struct s_141198490_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;
    struct s_141198490_32 *v13;

    v1 = (void *)a16;
    v2 = (void *)a15;
    v3 = (void *)a14;
    v4 = (void *)a13;
    v5 = (void *)a12;
    v6 = (void *)a11;
    v7 = (void *)a9;
    v8 = (void *)a10;
    v9 = (void *)a8;
    v10 = (void *)a7;
    v11 = (void *)a6;
    v12 = (void *)a5;
    if (a1 != NULL) {
        v13 = (struct s_141198490_32 *)a1->f0x30_64;
        *(v256_u *)a2 = *(v256_u *)((void *)v13 + 64);
        *(v256_u *)a3 = *(v256_u *)((void *)v13 + 128);
        *(uint32_u *)a4 = v13->f0xc0_32;
        *(uint32_u *)v12 = v13->f0xd0_32;
        *(uint32_u *)v11 = v13->f0xc8_32;
        *(uint8_t *)v10 = v13->f0xda_8;
        *(v256_u *)v9 = *(v256_u *)((void *)v13 + 96);
        *(v256_u *)v7 = *(v256_u *)((void *)v13 + 160);
        *(uint32_u *)v8 = v13->f0xc4_32;
        *(uint32_u *)v6 = v13->f0xd4_32;
        *(uint32_u *)v5 = v13->f0xcc_32;
        *(uint8_t *)v4 = v13->f0xdb_8;
        *(uint32_u *)v3 = v13->f0xd8_8;
        *(uint8_t *)v2 = v13->f0xdd_8;
        *(uint8_t *)v1 = v13->f0xdc_8;
    }
    return;
}
