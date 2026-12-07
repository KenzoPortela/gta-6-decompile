#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a5150.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1412a5150(void *a1, struct class_146696f80 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    a2->vt->vf19(a2, &local_98, 1);
    a2->vt->vf22(a2, &local_a8);
    a2->vt->vf23(a2, &local_b8);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_98);
    a2->vt->vf17(a2, local_88);
    v2 = *(uint128_u *)&local_88[16];
    v3 = local_b8;
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7), local_a8));
    return;
}
