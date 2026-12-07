#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e7160.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"

int8_t class_1465d6950__vf4(uint64_t a1, struct s_1442e7160_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1442e7160_32 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    if (sub_140a7bac0(v1) == 0) {
        v2 = (struct s_1442e7160_32 *)sub_140db7a60(v1);
        if (v2 == NULL) {
            v3 = v2;
        } else {
            v3 = (struct s_1442e7160_32 *)sub_142fde080(v2->f0x34_32);
            v1 = (struct s_140a7bac0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
        }
        v4 = (v2 != NULL) & (uint8_t)(uint64_t)v1;
    } else {
        v4 = 0;
    }
    return v4;
}
