#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14555f6e0(struct s_14555f6e0_0 *a1)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v11, v12, v13;
    struct s_14555f6e0_32 *v2;
    struct s_14555f6e0_33 *v4;
    void *v6;

    v1 = *(uint128_t *)((void *)a1 + 4608);
    v2 = (struct s_14555f6e0_32 *)a1->f0x1180_64;
    ((void (*)(FD_ANYARGS))sub_1451941d0)(v2,   &v3);
    v4 = (struct s_14555f6e0_33 *)v2->f0x8_64;
    v5 = sub_145194190(v4->f0x90_32, v4->f0x9c_32, v2->f0x48_32);
    v6 = (void *)v2 + 16;
    v7 = *(uint128_t *)v6;
    v8 = (uint32_t)v3;
    v9 = (uint32_t)v5;
    v10 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1);
    v11 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1);
    *(uint128_t *)((void *)a1 + 2448) = v10;
    *(uint128_t *)((void *)a1 + 2464) = v11;
    v12 = *(uint128_t *)v6;
    v13 = (uint32_t)sub_14518e2a0(a1, 0.0f);
    *(uint128_t *)((void *)a1 + 2480) = v10;
    *(uint128_t *)((void *)a1 + 2496) = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11);
    return;
}
