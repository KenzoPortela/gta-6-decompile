#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e9120.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

int32_t class_1465d6230__vf4(uint64_t a1, struct s_1442e9120_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1442e9120_32 *v2;
    uint32_t v3;
    struct s_1442e9120_34 *v4;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    if (sub_140a7bac0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1442e9120_32 *)sub_140db7a60(v1);
    if (v2 != NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((v2->f0x5d_8 & 8) >> 3);
    }
    if (sub_1415b8f20(v1) == 0) {
        v3 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
        v4 = (struct s_1442e9120_34 *)sub_1454f3a40(v3);
        if (v4 == NULL) {
            return 0;
        }
        return (uint32_t)((v4->f0x24_8 & 0x40) >> 6);
    }
    return 0;
}
