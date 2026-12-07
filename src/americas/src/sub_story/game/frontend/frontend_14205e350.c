#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e350.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"

void sub_14205e350(struct class_1462f7170 *a1, void *a2, struct class_1462e6510 *a3, struct s_14205e350_3 *a4)
{
    uint32_t v1, v3;
    struct s_14205e350_32 *v2;
    uint128_t local_58;

    v1 = a4->f0xf8_32;
    v2 = (struct s_14205e350_32 *)sub_144ed5ad0(a3, v1);
    if (v2 == NULL) {
        v3 = 0x3fcccccd;
    } else {
        v3 = *(uint32_u *)(g_146174110 + ((uint64_t)(v2->f0x34_32 == 2) << 2));
    }
    sub_1417e51d0(a1, &local_58, a3, v1);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0)), local_58, *(uint128_u *)((void *)a4 + 112));
    return;
}
