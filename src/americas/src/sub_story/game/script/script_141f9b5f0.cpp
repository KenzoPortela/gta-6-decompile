#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b5f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14523d110.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

uint64_t class_146282220::vf120(void *a2)
{
    uint64_t v1;

    v1 = sub_14523d110(a2, sub_145245780(this));
    if ((uint8_t)v1 == 0) {
        if (this->f0x148_8 == 0) {
            if (this->f0x149_8 == 0) {
                return sub_14060d320(this);
            }
        }
    }
    return v1;
}
