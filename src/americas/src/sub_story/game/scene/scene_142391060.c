#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142391060.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/task/ai_14235b9b0.h"
#include "americas/src/sub_story/game/task/ai_14235b9c0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"

__regs_t sub_142391060(struct s_142391060_0 *a1)
{
    struct s_14235b9b0_0 *v1;
    uint64_t v2, v3, v7, v8;
    struct s_142391060_32 *v4;
    uint128_t v5;
    struct s_14235b9b0_0 *v6;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   != 0) {
        v1 = *(ptr_u *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = sub_1432423a0(*(uint64_u *)&g_14aae3b68, 0);
            v3 = sub_1432422c0(*(uint64_u *)&g_14aae3b68, 0, 0);
            sub_14235b9b0(v1, (uint8_t)v2);
            sub_14235b9c0(v1, (uint8_t)v3);
        }
    }
    v4 = (struct s_142391060_32 *)VCALL(a1, 15)(a1,   &v5);
    if ((uint32_t)(uint64_t)v4 >= 2) {
        v4 = (struct s_142391060_32 *)a1->f0x20_64;
        v6 = (struct s_14235b9b0_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            v7 = sub_1432423a0(*(uint64_u *)&g_14aae3b68, 1);
            v8 = sub_1432422c0(*(uint64_u *)&g_14aae3b68, 1, 0);
            sub_14235b9b0(v6, (uint8_t)v7);
            return __tailcall(sub_14235b9c0(v6, (uint8_t)v8));
        }
    }
    return __regs(  (uint64_t)v4,   v5);
}
