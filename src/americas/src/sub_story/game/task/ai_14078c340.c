#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14078c340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int32_t sub_14078c340(uint32_t a1, void *a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_14078c390(a1) != 0) {
        v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
        if (v1 != NULL) {
            v2 = sub_144f02e30(v1, 0);
            if (v2 != 0) {
                return sub_1410ad5e0(v2 + 32, a2);
            }
        }
    }
    return 0;
}
