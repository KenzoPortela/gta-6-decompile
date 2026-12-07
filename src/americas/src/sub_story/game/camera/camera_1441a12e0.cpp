#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a12e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_1465b1bb0::vf5()
{
    uint32_t v1;

    if ((uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5() != 0) {
        v1 = *(uint32_u *)(((char *)(sub_145073c10())) + 648) & 0xfffffffe;
        if (v1 != 2) {
            return this->f0x68_32 != 0;
        }
    }
    return 0;
}
