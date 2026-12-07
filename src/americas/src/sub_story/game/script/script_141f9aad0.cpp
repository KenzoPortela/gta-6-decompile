#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9aad0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_1462732e0::vf8()
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
        v2 = v3 == 0;
    }
    return v2;
}
