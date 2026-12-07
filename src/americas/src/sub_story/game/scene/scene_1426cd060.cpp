#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426cd060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa0f90.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c30.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_1462811d0::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1426cd060_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1426cd060_32 *)sub_145245810(((struct class_14626b050 *)(this)));
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return sub_141aa0fd0(v3);
        }
    }
    return v2;
}
