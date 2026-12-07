#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b9d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"

void sub_145d5b9d0(struct s_140982ce0_0 *a1, struct s_145d5b9d0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    void *v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_140982ce0(a1, &local_38);
    v1 = local_38;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)((void *)a2 + 16) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    sub_140422040(a1, &local_48);
    *(uint128_t *)((void *)a2 + 32) = local_48;
    v6 = *(ptr_u *)&g_14a01fed0;
    if (v6 != NULL) {
        sub_144ffa0a0(a1, local_58);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6, local_58)   != 0) {
            return;
        }
    }
    a2->f0x30_64 = 0;
    return;
}
