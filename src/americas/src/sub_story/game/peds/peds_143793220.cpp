#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_1437930f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14650d6c0::vf5(struct s_140086830_43 *a2)
{
    struct s_143793260_0 *v1;
    uint32_t v2;

    v1 = (struct s_143793260_0 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_143793260(v1, this->f0x10_32));
    return v2;
}

struct class_14659e650 *class_14650d6c0__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc04b0));
}

int32_t sub_143793260(struct s_143793260_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v11;
    struct s_143793260_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v10;
    bool v8;
    uint8_t v9;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (((uint8_t)a2 & 4) != 0) {
        return v1;
    }
    v2 = (struct s_143793260_32 *)sub_144fa1030(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0xd4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v2->f0xe4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v4) + -0.075f);
    v8 = v_fcmp_olt32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) != 0;
    if (v8) {
        v9 = 0;
    } else {
        v10 = v_fcmp_olt32x4(v4, v_fadd32x4(v6, u128(0xbd99999abd99999a, 0xbd99999abd99999a)));
        if (((v10 != 0) & (uint8_t)a2) != 0) {
            return v1;
        }
        v9 = v10 == 0;
    }
    v11 = a2 & 2;
    return ((uint64_t)(v11 >> 1) & 0xffffffffffffff00) | (((uint8_t)(v11 >> 1) & v8) | v9);
}
