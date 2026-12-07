#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ede0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_14433ede0(struct s_14433ede0_0 *a1)
{
    struct s_14433ede0_33 *v1;
    uint32_t v2;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v1 = (struct s_14433ede0_33 *)sub_144e23bb0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ~v1->f0x10_32;
            if (((uint8_t)v2 & 0x21) == 0) {
                return 0;
            }
            v1 = (struct s_14433ede0_33 *)(uint64_t)v2;
        }
        return 1;
    }
    return 0;
}
