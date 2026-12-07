#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426cd360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ba0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_1462a0610::vf8()
{
    struct s_1426cd360_32 *v1;

    v1 = (struct s_1426cd360_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 != NULL) {
        v1 = (struct s_1426cd360_32 *)sub_144de6230(v1->f0x9c_32);
        if (v1 == NULL) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
