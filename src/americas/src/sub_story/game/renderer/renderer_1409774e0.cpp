#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409774e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/renderer/renderer_140977560.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_146283270::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1409774e0_32 *v3;
    void *v4;
    struct s_1409774e0_33 *v5;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1409774e0_32 *)sub_140977560(this->f0xf0_32);
        if (v3 != NULL) {
            v4 = (void *)sub_14506c3d0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1409774e0_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0x2c719ad);
                if (v5 != NULL) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v5->f0x48_64 + 30) & 8) == 0);
                }
            }
        }
    }
    return v2;
}
