#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450f2880.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e9f90::vf29(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint32_u *)sub_144e46d50(a2);
    local_78 = *(uint128_t *)a2;
    sub_144e46d60(&local_c8, &local_78);
    v2 = (uint64_t)this->vt->vf20;
    if (v2 != (uint64_t)sub_144e0a940) {
        ((fn_t)v2)(this, &local_b8, 0);
    } else {
        sub_144e0a940(((struct class_1465e9810 *)(this)), ((struct s_140003c30_33 *)(&local_b8)), 0);
    }
    v3 = local_b8;
    local_98 = local_c8;
    local_88 = v3;
    sub_1450f29b0(&local_68, &local_88, &local_98);
    v4 = local_68;
    v5 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_58, v1);
    v6 = *(uint128_t *)local_58;
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v4, *(uint128_u *)&local_58[16])), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    return v5;
}

void sub_1450f29b0(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)a2;
    local_18 = *(uint128_t *)a3;
    sub_1450f29e0(a1, v1, &local_18);
    return;
}

void sub_1450f29e0(void *a1, float a2, void *a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a2);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}
