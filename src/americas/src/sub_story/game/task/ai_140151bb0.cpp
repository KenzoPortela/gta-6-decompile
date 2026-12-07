#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140151bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/physics/physics_142625d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145567f70.h"
#include "americas/src/sub_story/game/peds/peds_1455b06f0.h"

uint64_t class_1462e68f0::vf64(uint8_t a2)
{
    void *v1;

    if ((a2 & 1) == 0) {
        return sub_1455b06f0(this);
    }
    if (this->f0x28_64 == 0) {
        return sub_1455b06f0(this);
    }
    sub_1451f2e80(this);
    sub_145567f70(((void *)(this->f0x28_64)), this->f0x30_8);
    sub_142616990(this);
    v1 = (void *)this->f0x28_64;
    VCALL(v1, 5)(v1, this);
    this->f0x28_64 = 0;
    if ((this->f0x34_8 & 0x40) != 0) {
        sub_142625d10(this);
    }
    if ((uint8_t)sub_144f404e0(this) != 0 && this->f0x38_64 != 0) {
        this->vt->vf85(this);
        sub_1451f3530(((struct class_1462e6510 *)(this)));
    }
    return sub_1455b06f0(this);
}
