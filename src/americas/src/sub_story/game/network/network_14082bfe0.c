#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14082bfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14019bcc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"

void sub_14082bfe0(struct s_14082bfe0_0 *a1, struct s_14082bfe0_1 *a2, void *a3, void *a4)
{
    struct s_14082bfe0_32 *v1;
    float v2, v9, v10, v11;
    struct s_14082bfe0_33 *v3;
    uint128_t v4, v5, v6;
    uint64_t v7;
    bool v8;
    struct s_14082bfe0_34 *v12;
    uint8_t v13;

    v1 = (struct s_14082bfe0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xe80_f32;
        if (v2 > 0.0f) {
            *(float_u *)a4 = v2;
            *(float_u *)a3 = v2;
            return;
        }
    }
    if (a1 != NULL) {
        v3 = (struct s_14082bfe0_33 *)sub_144dd7540(a1->f0x9c_32);
        if (v3 != NULL && (int8_t)v3->f0x11_8 < 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e84f4, *(uint32_u *)&g_14a1e84f8,   &v4);
            *(uint32_u *)a3 = v4;
            ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e84fc, *(uint32_u *)&g_14a1e8500,   &v5);
            *(uint32_u *)a4 = v5;
            return;
        }
    }
    v6 = sub_14505a210(a1, a2);
    if (0.0f > as_f32((uint32_t)v6)) {
        v6 = sub_14019bcc0(&g_14a1e857c);
    }
    v7 = sub_14505a1d0(a2->f0x9c_32);
    v8 = v7 != 0;
    v9 = as_f32((uint32_t)sub_1453f15c0(v8 ? v7 + 128 : (uint64_t)&g_14a1e85f4, v6));
    *(float_u *)a3 = v9;
    if (0.0f > v9) {
        *(uint32_u *)a3 = (uint32_t)sub_1453f15c0(&g_14a1e85f4, v6);
    }
    v10 = as_f32((uint32_t)sub_1453f15c0(v8 ? v7 + 144 : (uint64_t)&g_14a1e8604, v6));
    *(float_u *)a4 = v10;
    v11 = *(float_u *)a3;
    if (v11 > v10) {
        *(float_u *)a4 = f32_max_x86(v11, as_f32((uint32_t)sub_1453f15c0(&g_14a1e8604, v6)));
    }
    v12 = (struct s_14082bfe0_34 *)a2->f0x20_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x404_32;
    if ((v13 & 0x40) != 0) {
        *(float_u *)a3 = *(float_u *)a3 + *(float_u *)&g_14a1e83a0;
        v5 = (uint128_t)as_u32(*(float_u *)a4 + *(float_u *)&g_14a1e83a4);
        *(uint32_u *)a4 = v5;
        return;
    }
    if ((v13 & 2) != 0) {
        *(float_u *)a3 = *(float_u *)a3 + *(float_u *)&g_14a1e83a8;
        v5 = (uint128_t)as_u32(*(float_u *)a4 + *(float_u *)&g_14a1e83ac);
        *(uint32_u *)a4 = v5;
    }
    return;
}
