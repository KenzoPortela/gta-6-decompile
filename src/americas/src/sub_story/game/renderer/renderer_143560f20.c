#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143560f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/renderer/renderer_145576d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bee20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143560f20(struct s_1455bee20_0 *a1, struct s_143560f20_1 *a2, uint128_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v6;
    struct s_143560f20_35 *v4;
    float v5, v10;
    uint64_t v7, v9, v11;
    bool v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0x7c_32;
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    if ((uint8_t)sub_1455bee10(v1) == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = *(ptr_u *)&g_14ab7f990;
        if (v4->f0x18d_8 != 1 || v4->f0x160_8 != 1) {
            v3 = 0x3f800000;
        } else {
            v5 = v4->f0x15c_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_145576d30)(a2,   &v6);
            v3 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5 * as_f32((uint32_t)v6))), 0, 32);
        }
    }
    v7 = sub_144eab530(v1);
    v8 = (v2 & 6) == 0;
    v9 = v8 ? (uint64_t)&g_14ab49160 : (uint64_t)&g_14ab4a820;
    if ((uint8_t)v7 == 0) {
        v10 = 1.0f;
    } else {
        v10 = *(float_u *)v9;
    }
    if (((uint8_t)v1 & 8) != 0 && (a2->f0x3cb_8 & 0x10) != 0) {
        v10 = *(float_u *)(v8 ? (uint64_t)&g_14ab49164 : (uint64_t)&g_14ab4a824);
    }
    v11 = v8 ? (uint64_t)&g_14ab49168 : (uint64_t)&g_14ab4a828;
    if ((a2->f0x368_8 & 1) != 0) {
        v10 = *(float_u *)v11;
    }
    sub_1455bee20(a1, insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v10)), 0, 32), a3); return;
}
