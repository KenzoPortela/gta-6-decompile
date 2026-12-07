#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0050.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"

uint64_t sub_140aa0050(struct s_140aa0050_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_140aa0050_32 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return ((uint64_t)(sub_14038fb50(a1->f0x9c_32)));
    }
    v1 = a1->f0x30_8;
    if (v1 != 4) {
        if (v1 == 3) {
            v2 = (struct s_140aa0050_32 *)sub_144da10f0(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = v2->f0xda0_64;
                if (v3 != (uint64_t)a2) {
                    return ((uint64_t)(sub_14038fb50(a1->f0x9c_32)));
                }
                return ((uint64_t)(sub_140aa00c0(a1)));
            }
        }
        v3 = 0;
    } else {
        v3 = ((uint64_t)(((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf95_off1()));
    }
    if (v3 == (uint64_t)a2) {
        return ((uint64_t)(sub_140aa00c0(a1)));
    }
    return ((uint64_t)(sub_14038fb50(a1->f0x9c_32)));
}

void *sub_140aa00c0(struct s_140b07760_0 *a1)
{
    uint64_t v1;

    v1 = sub_140b07760(a1);
    return (void *)(v1 != 0 ? v1 + 592 : (uint64_t)&g_14aaf4008);
}
