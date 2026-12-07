#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc08d0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"

void sub_145cc08d0(struct s_145cc08d0_0 *a1, void *a2, void *a3)
{
    struct s_145cc08d0_32 *v1;
    v256_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7;
    struct s_145cc08d0_34 *v8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_145cc08d0_32 *)a1->f0x100_64;
    v2 = *(v256_u *)((void *)v1 + 80);
    v3 = *(ptr_u *)(v1->f0x8_64 + 32);
    v4 = *(uint128_t *)(v3 + 32);
    v5 = *(uint128_t *)(v3 + 48);
    *(v256_u *)&local_98[16] = *(v256_u *)((void *)v1 + 96);
    *(v256_u *)local_98 = v2;
    v6 = *(uint128_t *)((void *)v1 + 128);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    sub_140347fd0(&local_c0, &g_1477aee78);
    v8 = (struct s_145cc08d0_34 *)a1->f0x450_64;
    while (v8 != NULL) {
        sub_145383290(v8->f0x100_64, local_98, &local_a8, &local_b8, 0);
        v5 = v_fmin_x86_32x4(v5, local_a8);
        v4 = v_fmax_x86_32x4(v4, local_b8);
        v8 = (struct s_145cc08d0_34 *)v8->f0x438_64;
    }
    *(uint128_t *)a2 = v5;
    *(uint128_t *)a3 = v4;
    sub_1402c59f0(local_c0);
    return;
}
