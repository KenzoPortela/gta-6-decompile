#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140151bb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"

void class_1462e6510::vf64(uint8_t a2)
{
    if (((uint8_t)~(uint32_t)a2 & 3) != 0) {
        if ((a2 & 1) != 0) {
            sub_14501d490(this);
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf64(3);
        }
        if ((a2 & 2) == 0) {
            return;
        }
    } else {
        sub_14501d490(this);
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf64(3);
    }
    if (sub_144e25a00(((struct class_146568df0 *)(this->f0xf0_64))) != 0) {
        sub_140151c40(((struct s_1400016d0_33 *)(this))); return;
    }
    return;
}

void sub_14501d490(struct class_1462e6510 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) != 0) {
        sub_1409938a0(((struct class_14650f240 *)(sub_144d9fa60(v1))), 0); return;
    }
    sub_140151c50(a1); return;
}
