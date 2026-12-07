#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9e90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_143af9e90(struct s_143af9e90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1462e6510 *v1;

    v1 = (struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64);
    ((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(12, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1);
    if ((a1->f0x2d_8 & 1) != 0) {
        ((struct class_1462e6510 *)(v1))->class_14633e180__vf40_off1(0, 0, 0);
        sub_145353900(a1, 40); return;
    }
    return;
}
