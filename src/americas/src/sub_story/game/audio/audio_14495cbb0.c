#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14495cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"

void sub_14495cbb0(struct s_14495cbb0_0 *a1, struct s_14495cbb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v6, v7;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v4 = *(uint64_u *)(a2->f0x90_64 + 544) + (uint64_t)a3 * 48;
    *(uint128_t *)a4 = *(uint128_t *)v4;
    *(uint128_t *)v3 = *(uint128_t *)(v4 + 16);
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
    v6 = sub_14036f1a0(*(uint64_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint8_t *)(v5 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
    if (v6 == 0) {
        v7 = 0xffffffff00000000;
    } else {
        v7 = *(uint64_u *)(v4 + 32);
    }
    *(uint64_u *)v1 = v7;
    *(uint32_u *)v2 = *(uint32_u *)(v4 + 40);
    return;
}

void sub_14495cc60(void *a1)
{
    struct s_14495cc60_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;
    uint32_t v8;
    struct s_14495cbb0_1 *v9;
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
            v3 = local_8;
        }
    }
    v6 = v1->f0x30_64;
    v7 = (void *)v1->f0x18_64;
    v8 = v1->f0x10_32;
    v9 = (struct s_14495cbb0_1 *)v1->f0x8_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    sub_14495cbb0(v3 + 8, v9, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    return;
}
