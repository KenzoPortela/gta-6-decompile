#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a93f0.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"

int32_t sub_1430a93f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4;
    uint64_t v2;
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    v1 = VCALL(a1, 10)(a1);
    VCALL(a1, 4)(a1, &local_58);
    v2 = local_58;
    local_80 = v2;
    VCALL(a1, 9)(a1, &local_88);
    v3 = local_88;
    v4 = (uint32_t)v1;
    local_90 = *(uint64_u *)a2;
    local_68 = *(uint128_t *)a3;
    local_78 = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), (uint128_t)v2);
    return sub_1453b8750(local_94, local_98, &local_90, &local_68, &local_80, &local_78, 0);
}
