#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fffc10.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1463b60c0::vf21()
{
    uint64_t v1;
    struct s_142fffc10_33 *v2;
    uint8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_143008bb0(this);
    v1 = sub_1430035e0(this);
    if (this->vf155() != 0) {
        sub_143008ce0(this);
        if ((int32_t)(this->f0xd0_32 << 7) <= 67108863) {
            sub_143008da0(this);
        }
    }
    if ((int32_t)(this->f0xd0_32 << 7) <= 100663295) {
        v2 = (struct s_142fffc10_33 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL) {
            v2->f0xe69_8 = v2->f0xe69_8 | 8;
        }
    }
    v3 = (uint8_t)v1 ^ 1;
    sub_144ecf9b0();
    return v3;
}
