#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407de0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

void sub_141407d00(void *a1, struct s_141407d00_1 *a2, struct s_141407d00_2 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_140104bc0_1 *v2;
    struct s_141407d00_32 *v3;
    uint64_t local_20;

    v1 = sub_141407de0(a1);
    a2->f0x478_64 = v1;
    a2->f0x470_64 = ((uint8_t)a4 & 4) == 0 ? a4 : (v1 < 2048 ? a4 : (a4 & 0xfffffffffffffff3) | 8);
    a2->f0x480_64 = 0x80000;
    if (a3 == NULL) {
        v2 = NULL;
    } else {
        sub_1400d0320(a2, a3, 0);
        if (sub_144f03110(a3->f0x9c_32) != 0) {
            sub_1400d0320(a2, 0, 0);
        }
        if ((uint32_t)sub_14522cfb0(a3, &local_20, 1) != 0) {
            sub_1400d0320(a2, local_20, 0);
        }
        v3 = (struct s_141407d00_32 *)sub_144e63d10(a3->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_140104bc0_1 *)v3->f0x860_64;
        }
    }
    a2->f0x488_32 = (uint32_t)sub_140104bc0(a3, v2, 0, 0xffff);
    return;
}
