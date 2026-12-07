#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406775b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1406775b0(struct s_1406775b0_0 *a1, struct class_1462f8c70 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    sub_144f7ac60(&local_98);
    v8 = local_98;
    v9 = v_fsub32x4(v2, v1);
    v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    local_88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    ((struct class_1462f8c70 *)(a2))->ctor(a1->f0x8_32, &local_a8, &local_88, ((uint64_t)(&local_78)), 0, 0);
    return;
}
