#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/animation/animation_1431b83a0.h"
#include "americas/src/sub_story/game/task/ai_143c40230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

uint64_t sub_141b45f30(struct s_141b45f30_0 *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4, v6;
    struct s_141b45f30_32 *v5, *v7;
    struct s_1431b83a0_1 *v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (struct s_141b45f30_32 *)a1->f0x50_64;
    if (v5 != NULL) {
        v6 = v5->f0x0_32;
        v5 = (struct s_141b45f30_32 *)sub_140006170(v6);
        if ((uint8_t)(uint64_t)v5 != 0) {
            sub_140004b40(&g_1492d7b08);
            v7 = (struct s_141b45f30_32 *)a1->f0x50_64;
            v8 = (struct s_1431b83a0_1 *)sub_145229410(a1->f0x8_64, __noarg, __noarg, __noarg);
            sub_143c40230(v7, v8, a2, a3, a4, v1, v2, v3, v4);
            return sub_144d9dab0(&g_1492d7b08);
        }
    }
    return (uint64_t)v5;
}
