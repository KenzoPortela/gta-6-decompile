#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458702c0.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

int32_t class_146712de0::vf14()
{
    uint8_t local_9;

    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf14();
    local_9 = 0;
    if ((uint8_t)sub_145103520(((struct s_140188290_0 *)(((char *)((void *)this)) + 272)), &local_9, 0) == 0) {
        if (local_9 != 0) {
            return 5;
        }
    }
    return 2;
}

int32_t class_1466feb10::vf14()
{
    this->sub_141b6d930();
    return 0;
}
