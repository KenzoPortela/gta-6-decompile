#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9a980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int32_t class_14629bf60::vf8()
{
    struct s_141f9a980_32 *v1;
    uint64_t v2;

    v1 = (struct s_141f9a980_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = sub_1454387b0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            v2 = sub_144f68b50(v1->f0x9c_32);
            if ((uint8_t)v2 == 0) {
                return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
            }
        }
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}
