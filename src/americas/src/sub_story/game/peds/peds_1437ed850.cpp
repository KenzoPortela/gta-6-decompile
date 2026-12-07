#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ed850.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

void sub_1437ed850(struct s_1437ed850_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return;
    }
    if (a2 == 0) {
        sub_141215fe0(((struct class_1462e68f0 *)(v1)), 2);
        sub_1415267d0(*(uint32_u *)(((char *)(v1)) + 156), 77, 0x2710);
        v2 = 8;
    } else {
        if ((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 46) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1();
        }
        sub_141215fe0(((struct class_1462e68f0 *)(v1)), 2);
        sub_1415267d0(*(uint32_u *)(((char *)(v1)) + 156), 72, 0);
        v2 = 16;
    }
    a1->f0x30_8 = a1->f0x30_8 | v2;
    return;
}
