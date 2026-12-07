#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/setText.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_142317d80.h"
#include "americas/src/sub_story/game/frontend/frontend_142318320.h"
#include "americas/src/sub_story/game/animation/animation_1458719f0.h"

void class_1461a2c90::sub_141f69aa0(struct s_14052fd40_0 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    if ((uint8_t)sub_1410db420(this) != 0) {
        if (this->f0x1df_8 == 1) {
            v1 = (uint64_t)"htmltext";
        } else {
            v1 = (uint64_t)"text";
        }
        sub_1410db4c0(a2, v1, a3, 1); return;
    }
    if (a4 != 0) {
        sub_1458719f0(a2, ((uint64_t)("applyNewTextFormat")), 0);
    }
    if (this->f0x1df_8 == 1) {
        if ((uint8_t)sub_1409e4610(a2, ((uint64_t)("setRichText"))) != 0) {
            sub_142318320(a2, a3);
            sub_1409e4590(a2, 0); return;
        }
    }
    if ((uint8_t)sub_1409e4610(a2, ((uint64_t)("setText"))) == 0) {
        return;
    }
    sub_142317d80(a2, a3);
    sub_1409e4590(a2, 0); return;
}
