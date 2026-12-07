#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"

int32_t sub_14078c390(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_14078c390_32 *v2;
    struct s_14078c390_33 *v3;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14078c390_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)sub_145264d00((void *)v2 + 32) >= 1) {
        v3 = (struct s_14078c390_33 *)v2->f0x1250_64;
        if (v3 != NULL) {
            return (uint32_t)(v3->f0x480_32 == 13);
        }
    }
    return 0;
}
