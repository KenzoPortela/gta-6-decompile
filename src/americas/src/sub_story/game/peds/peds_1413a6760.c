#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413a6760.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"

int32_t sub_1413a6760(uint64_t a1, struct s_1413a6760_1 *a2)
{
    struct s_1413a6760_32 *v1;
    struct s_1413a6760_34 *v2;
    uint128_t v3, v10;
    uint32_t v4, v5, v6, v11, v12;
    uint64_t v7;
    struct s_1413a6760_35 *v8;
    struct s_1413a6760_36 *v9;

    v1 = (struct s_1413a6760_32 *)a2->f0x10_64;
    v2 = (struct s_1413a6760_34 *)a2->f0x28_64;
    v3 = v1->f0x258_32;
    v4 = *(uint32_u *)(a2->f0x20_64 + 244);
    v5 = (uint32_t)sub_141c407d0(v1, v3);
    v6 = (uint32_t)sub_14013d470(v1->f0x1c_32);
    if (v5 >= v6) {
        return v4;
    }
    v7 = v5;
    do {
        if ((uint32_t)v7 == 0) goto continue_b4;
        v8 = (struct s_1413a6760_35 *)sub_1412eed00(v1, (uint32_t)(v7 - 1));
        v9 = (struct s_1413a6760_36 *)sub_1412eed00(v1, (uint32_t)v7);
        v10 = (uint128_t)as_u32(v9->f0x13c_f32 - v8->f0x13c_f32);
        if ((v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_shuffle32x4(v10, v10, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2->f0x8_32 = (uint32_t)sub_141c407e0(v1, (uint32_t)v7);
            v11 = (uint32_t)v7 - (uint32_t)sub_141c407d0(v1, v3);
            return v4 < v11 ? v4 : v11;
        }
    continue_b4:
        v12 = (uint32_t)v7 + 1;
        v7 = v12;
    } while (v6 != v12);
    return v4;
}
