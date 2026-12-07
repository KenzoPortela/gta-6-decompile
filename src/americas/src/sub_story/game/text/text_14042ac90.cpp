#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042ac90.h"
#include "americas/src/sub_story/game/camera/camera_14042acc0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"

int8_t class_146643670::vf4()
{
    uint8_t v1, v3;
    uint64_t v2;

    if ((uint8_t)sub_14042acc0() != 0) {
        v1 = this->f0x10_8;
        v2 = sub_144fa7490();
        v3 = v1 == (uint8_t)v2;
    } else {
        v3 = 0;
    }
    return v3;
}
