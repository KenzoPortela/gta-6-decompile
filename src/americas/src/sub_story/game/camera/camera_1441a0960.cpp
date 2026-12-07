#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a0960.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"

int8_t class_1465b1630::vf5()
{
    uint64_t v1;

    v1 = ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0x70_8 == 1) {
        if (this->f0x28_64 != this->f0x60_64) {
            return 0;
        }
        v1 = this->f0x30_64;
        if (v1 != this->f0x68_64) {
            return 0;
        }
    }
    return 1;
}
