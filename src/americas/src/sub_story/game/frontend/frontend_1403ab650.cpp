#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1403ab650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"

void class_146342a00::sub_1403ab650(uint64_t a2)
{
    struct s_1403ab650_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_1403ab650_32 *)this->f0x10_64;
    v2 = (uint8_t)sub_144e238f0(v1->f0x9c_32) ^ 1;
    v3 = 1;
    if ((uint8_t)sub_144edd090(v1, (a2 & 0xffffffffffffff00) | 1, v2) == 0) {
        v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf159)(this);
    }
    sub_1403ab6a0(v1->f0x9c_32, v3); return;
}
