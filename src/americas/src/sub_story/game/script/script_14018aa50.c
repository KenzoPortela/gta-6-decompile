#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_14018aa50(struct s_14018aa50_0 *a1)
{
    uint128_t v1, v2;
    struct s_14018aa50_32 *v3;
    struct s_14018aa50_33 *v4;
    struct s_14018aa50_34 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_145044e70(&local_38, -1.0f, -1.0f);
    v3 = (struct s_14018aa50_32 *)sub_144de6230(a1->f0x9c_32);
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return (uint64_t)v3;
    }
    v4 = (struct s_14018aa50_33 *)VCALL(v3, 44)(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14018aa50_34 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xf48be66a);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (uint32_t)*(uint16_u *)(v5->f0x48_64 + 30) & 0xc;
    if ((uint16_t)v6 != 8) {
        v3 = (struct s_14018aa50_32 *)(uint64_t)v6;
    } else if ((v4->f0x120_8 & 1) != 0) {
        v3 = (struct s_14018aa50_32 *)(uint64_t)v6;
    } else {
        v3 = (struct s_14018aa50_32 *)sub_144da28f0(v3->f0x9c_32);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
    }
    return (uint64_t)v3;
}
