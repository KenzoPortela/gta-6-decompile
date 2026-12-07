#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495cff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"

void sub_14495cff0(struct s_14495cff0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v8;
    struct s_14495cff0_32 *v4;
    uint32_t v5;
    uint64_t v7;
    uint128_t v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 == NULL) {
        return;
    }
    v4 = (struct s_14495cff0_32 *)a1->f0x30_64;
    *(uint8_t *)v3 = 0;
    v5 = v4->f0x144_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x148_64;
    v7 = v5;
    for (;;) {
        v8 = v6 + 28;
        if (*(uint32_u *)v8 != 0) break;
        if (v7 == 1) {
            return;
        }
        v6 = v6 + 48;
        v7 = v7 - 1;
    }
    v9 = *(uint128_t *)v6;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    *(uint128_t *)a3 = *(uint128_t *)(v6 + 16);
    *(uint128_t *)a4 = *(uint128_t *)(v6 + 32);
    *(uint8_t *)v1 = *(uint32_u *)v8 != 0;
    *(uint8_t *)v2 = *(uint32_u *)(v6 + 44) != 0;
    *(uint8_t *)v3 = 1;
    return;
}

void sub_14495d090(void *a1)
{
    struct s_14495d090_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8, *v10;
    struct s_14495cff0_0 *v9;
    uint128_t local_28;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x38_64;
    v7 = (void *)v1->f0x20_64;
    v8 = (void *)v1->f0x18_64;
    v9 = (struct s_14495cff0_0 *)v1->f0x8_64;
    v10 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    sub_14495cff0(v9, v10, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    return;
}
