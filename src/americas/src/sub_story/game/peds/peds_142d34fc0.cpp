#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d34fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/peds/peds_142d34aa0.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1463744f0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    uint32_t v1;
    struct s_142d34fc0_32 *v2;
    struct s_142d34fc0_33 *v3;
    uint64_t v4, v6;
    uint8_t v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d34fc0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 157) != 0) {
        return 0;
    }
    v3 = (struct s_142d34fc0_33 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_142d35050(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v5 = v3->f0x10_32;
    v6 = v3->f0x898_64;
    if (v4 != 0) {
        if (this->f0x28_8 == 0) {
            return ((v5 & 0x20) == 0 ? 0 : v6) == v4;
        }
    }
    return (v6 != 0) & (v5 >> 5);
}
