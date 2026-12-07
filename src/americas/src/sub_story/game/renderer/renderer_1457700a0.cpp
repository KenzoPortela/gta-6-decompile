#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457700a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14159ff70.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void class_146343980::vf8()
{
    struct s_1457700a0_32 *v1;
    uint32_t v2;
    struct s_1457700a0_33 *v3;
    struct s_1457700f0_0 *v4;

    v1 = (struct s_1457700a0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf8(); return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = (struct s_1457700a0_33 *)sub_144da6540(v2);
        if (v3 != NULL) {
            v4 = (struct s_1457700f0_0 *)v3->f0x10a8_64;
            if (v4 != NULL) {
                sub_1457700f0(v4, 0);
            }
        }
    }
    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf8(); return;
}

void sub_1457700f0(struct s_1457700f0_0 *a1, uint8_t a2)
{
    a1->f0xcb0_8 = (a1->f0xcb0_8 & 0xdf) | (a2 << 5);
    return;
}
