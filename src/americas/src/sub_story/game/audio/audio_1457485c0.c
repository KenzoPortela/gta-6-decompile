#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457485c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1457485c0(struct class_1466beb80 *a1, struct s_1457485c0_1 *a2)
{
    struct s_1457485c0_32 *v1;

    sub_144ecf9d0(a1);
    a1->f0x360_32 = 0xffffffff;
    v1 = (struct s_1457485c0_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x360_32 = v1->f0x104_32;
    }
    sub_144ecf9b0(); return;
}
