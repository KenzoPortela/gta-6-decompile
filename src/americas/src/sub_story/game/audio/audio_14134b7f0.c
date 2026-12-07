#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134b7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/audio/audio_14134b940.h"

int32_t sub_14134b7f0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v5, v6;
    uint8_t v3;
    uint32_t v4, v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    local_58 = v1;
    v2 = sub_14134b8f0(&local_58);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = *(uint8_t *)&g_1499a7ee8;
    local_60 = 0;
    if (v3 == 255) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)&g_1499a7ee0 + (uint64_t)v3 * 40;
        v4 = (int32_t)((uint32_t)((*(uint32_u *)(v5 + 20) * (uint64_t)*(uint32_u *)(v5 + 4)) >> 2) + 7) >> 3;
    }
    local_5c = v4;
    local_48 = v1;
    v6 = sub_14134b940(a2, a2 + 2048, a2 + 4096, 512, &g_1499a7ed8, &local_60, &local_5c, &local_48);
    v7 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_14a951b64 = v6;
    *(uint32_u *)&g_14a951b60 = v7;
    *(uint32_u *)a3 = v6;
    *(uint128_t *)&g_14a951b50 = *(uint128_t *)a1;
    return (uint64_t)(uint32_t)v2;
}

int8_t sub_14134b8f0(void *a1)
{
    uint128_t v1, v2, v3;

    if (*(uint32_u *)&g_14a951b64 == 0 && *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a951b60 <= 2200) {
        v1 = v_fsub32x4(*(uint128_t *)&g_14a951b50, *(uint128_u *)a1);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.64f;
    }
    return 1;
}
