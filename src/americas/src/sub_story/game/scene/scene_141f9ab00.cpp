#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_1462732e0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2;
    struct s_141f9ab00_32 *v3;

    v1 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if (v1 > 7) {
        v2 = v1;
    } else {
        v3 = (struct s_141f9ab00_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 == NULL) {
            v2 = 333;
        } else if (sub_145403e20(((struct class_14625ec90 *)(this))) == 0) {
            v2 = 65;
        } else if ((uint8_t)sub_144db7b20(a2->f0x9c_32) != 0) {
            v2 = 9;
        } else if ((uint8_t)sub_144e23920(v3->f0x9c_32) != 0) {
            v2 = 9;
        } else {
            v2 = (uint8_t)sub_144fe0120(a2, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 ? (uint32_t)91 : 1;
        }
    }
    return v2;
}
