#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"

void class_1466854c0::sub_142123e70()
{
    struct s_142123e70_32 *v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_1410612d0(((struct class_1463cd830 *)(this->f0x48_64)), this->f0x70_32) != 0) {
        return;
    }
    v1 = (struct s_142123e70_32 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    if ((uint8_t)sub_1453597b0(v2, 26) == 0) {
        if ((uint8_t)sub_1453597b0(v2, 27) == 0) {
            return;
        }
    }
    v3 = ((uint64_t)(sub_144e726b0(v1->f0x9c_32)));
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_1453597b0(v2, 26) != 0) {
        *(uint8_t *)(v3 + 967) = (this->f0x561_8 >> 5) & 1;
    }
    if ((uint8_t)sub_1453597b0(v2, 27) != 0) {
        *(uint8_t *)(v3 + 966) = (this->f0x561_8 >> 6) & 1;
    }
    return;
}
