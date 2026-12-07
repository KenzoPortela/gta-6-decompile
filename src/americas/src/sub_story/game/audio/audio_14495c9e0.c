#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14495c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_14495c9e0(struct s_14495c9e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint128_t v5, v6;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (a1 != NULL) {
        v4 = a1->f0x90_64 + ((uint64_t)a2 << 6);
        v5 = *(uint128_t *)(v4 + 1392);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        *(uint128_t *)a4 = *(uint128_t *)(v4 + 1376);
        *(uint128_t *)v3 = *(uint128_t *)(v4 + 1360);
        *(uint32_u *)v2 = *(uint32_u *)(v4 + 1408);
        *(uint32_u *)v1 = *(uint32_u *)(v4 + 1412);
    }
    return;
}

void sub_14495ca70(void *a1)
{
    struct s_14495ca70_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8;
    uint32_t v9;
    struct s_14495c9e0_0 *v10;
    uint128_t local_28;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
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
    v9 = v1->f0x10_32;
    v10 = (struct s_14495c9e0_0 *)v1->f0x8_64;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    sub_14495c9e0(v10, v9, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    return;
}
