#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14380b160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"

uint64_t sub_14380b160(void *a1, struct s_14380b160_1 *a2)
{
    struct s_1452eb880_0 *v1;
    struct s_14553f3e0_0 *v2;
    struct s_14553f3e0_0 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1452eb880_0 *)sub_14515d910(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 30);
        v3 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 32);
        v4 = v2 == NULL;
        if (((v3 == NULL) | v4) == 0) {
            local_58 = 0;
            local_68 = 0;
            ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v2, &local_58,   &v5);
            v1 = (struct s_1452eb880_0 *)((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v3, &local_68,   &v6);
            v7 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v8 = (uint128_t)as_u32((as_f32((uint32_t)v6) + as_f32((uint32_t)v5)) * 0.5f);
            v9 = v_fmuladd32x4(v_fadd32x4(local_58, local_68), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96))));
            *(uint128_t *)a1 = v9;
            return (uint64_t)v1;
        }
        v1 = (struct s_1452eb880_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    }
    v9 = 0;
    *(uint128_t *)a1 = v9;
    return (uint64_t)v1;
}
