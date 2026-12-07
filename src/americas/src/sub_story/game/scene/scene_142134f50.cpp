#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134f50.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466a9750::vf28()
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (sub_140dffb70(this->f0x268_32) == 0) {
        v1 = 1;
    } else {
        v1 = sub_140dffb70(this->f0x278_32) == 0;
    }
    sub_144ecf9b0();
    return v1;
}
