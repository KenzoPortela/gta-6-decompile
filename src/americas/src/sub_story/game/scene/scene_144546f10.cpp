#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"

int8_t class_14662bf00::vf24()
{
    uint8_t v1;
    float v2;
    uint32_t v3;

    if (this->f0x208_32 != 0) {
        v1 = 0;
    } else {
        v2 = this->f0x200_f32;
        if (v2 != 0.0f) {
            v3 = *(uint32_u *)&g_14abbef40;
            v1 = v3 > this->f0x204_32;
        } else {
            v1 = 1;
        }
    }
    return v1;
}
