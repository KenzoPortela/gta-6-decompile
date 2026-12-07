#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t class_146608030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9750_32 *v1;
    struct s_1420e9750_33 *v2;

    v1 = (struct s_1420e9750_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e9750_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v2->f0x14_32, 2) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x10_8 == 1) {
        return sub_144eada80(v2, 2);
    }
    return 0;
}
