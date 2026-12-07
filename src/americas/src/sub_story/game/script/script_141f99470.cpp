#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146267f60::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141f99470_32 *v3;
    struct s_141f99470_33 *v5;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_141f99470_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_141f99470_33 *)sub_144db7b80(v4);
    if (v5 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144e3fa30(v4) == 0 && (v5->f0x16_8 & 4) == 0) {
        return v2;
    }
    return 0;
}
