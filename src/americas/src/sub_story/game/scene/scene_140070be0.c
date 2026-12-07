#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c50.h"
#include "americas/src/sub_story/game/scene/scene_140070c60.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/network/network_1452327c0.h"

void sub_140070be0(struct s_140070be0_0 *a1)
{
    struct s_140070be0_32 *v1;
    struct s_140070be0_33 *v2;

    v1 = (struct s_140070be0_32 *)sub_144e40400(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    sub_1400711d0(a1, 0);
    v2 = (struct s_140070be0_33 *)v1->f0x0_64;
    if (v2->f0x50_32 != -1 && (v2->f0x55_8 & 4) == 0) {
        return;
    }
    if (v1->f0x2c3_8 != 3) {
        sub_140070c50(v1);
    }
    if ((v1->f0x3bc_8 & 0x40) != 0) {
        sub_1452327c0(sub_140070c60(v1), 0); return;
    }
    return;
}
