#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f960.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_144c29570.h"

void sub_14363f960(struct s_14363f960_0 *a1, struct s_140173500_0 *a2)
{
    uint8_t local_1a;
    uint8_t local_19;

    sub_140173500(a2, a1->f0x0_32);
    sub_140173510(a2, a1->f0x4_32);
    sub_140d5ce30(a2, a1->f0xc_32);
    sub_140a2c340(a2, a1->f0x10_32);
    sub_144c2c5c0(&local_19, a1->f0x14_32);
    sub_140173520(a2, local_19);
    sub_144c2c5c0(&local_1a, a1->f0x18_32);
    sub_140173570(a2, local_1a); return;
}
