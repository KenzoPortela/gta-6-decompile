#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141792e80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"

uint64_t sub_141792e80(uint32_t a1, uint32_t a2, struct s_144fde660_0 *a3, void *a4)
{
    uint64_t v1;
    struct s_1452290f0_0 *v2;
    struct s_1452290f0_2 *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint32_t local_34;
    uint8_t local_30[16];

    sub_140073530(local_30, a1, a2);
    v1 = *(uint64_u *)&local_30[8];
    local_34 = 0xffffffff;
    if ((uint8_t)sub_144da3550(v1) == 0) {
        v2 = (struct s_1452290f0_0 *)sub_1452290f0(a3, a4, 0, 0xffffffff);
    } else {
        v3 = (struct s_1452290f0_2 *)sub_141792f50(local_30, &local_34);
        v2 = (struct s_1452290f0_0 *)sub_1452290f0(a3, a4, v3, local_34);
        if (v3 != NULL) {
            v2 = (struct s_1452290f0_0 *)sub_140382c60(a3, a4);
        }
    }
    v4 = *(uint128_t *)a3;
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    return (uint64_t)v2;
}
