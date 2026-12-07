#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1eb0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_140395e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1456c1eb0(struct s_1456c1eb0_0 *a1)
{
    struct s_1456c1eb0_32 *v1;

    v1 = (struct s_1456c1eb0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_144e90390(v1, 0xf997622b, a1->f0x14_32);
    sub_144e90390(v1, 0xc052dea7, a1->f0x18_32);
    v1->f0x38a_8 = a1->f0x1c_8;
    sub_140b6c9d0(v1); return;
}
