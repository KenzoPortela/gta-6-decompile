#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdf420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fdf420(struct s_141fdf420_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144f82c90_0 *v2;
    struct s_1401e3b80_0 *v3;
    struct s_141fdf420_34 *v4;
    uint8_t v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = VCALL(a1, 125)(a1);
    if (a2 != 3) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_144f82c90_0 *)sub_144faf160(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144f82c90(v2) == 0) {
        return;
    }
    sub_144faf080(a1, &local_58, 0);
    sub_140156410(a1->f0x9c_32);
    v3 = (struct s_1401e3b80_0 *)sub_144db7a10(a1->f0x9c_32);
    v4 = (struct s_141fdf420_34 *)a1->f0x38_64;
    if (v4 == NULL || (v4->f0x1a_8 & 0x20) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_58)) & 7) == 0) {
        return;
    }
    local_28 = local_58;
    sub_1401e3b80(v3, &local_28);
    v5 = a1->f0xfa_8;
    if (v5 != 0) {
        if (v5 > 14) {
            return;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v5 & 0x1f)) & 1)) {
            return;
        }
    }
    if (v5 <= 11) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        sub_14026e160(&local_38, v4, (uint32_t)(uint16_t)v6 | 0x10000);
        local_48 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_38, u128(0xbec90fdbbfc90fdb, 0xbec90fdbbec90fdb)), u128(0x3ec90fdb3fc90fdb, 0x3ec90fdb3ec90fdb));
        sub_1416ff9f0(v3, &local_48);
    }
    return;
}
