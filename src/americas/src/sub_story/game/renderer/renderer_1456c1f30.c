#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1f30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

void sub_1456c1f30(struct s_1456c1f30_0 *a1)
{
    struct s_1456c1f30_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    v1 = (struct s_1456c1f30_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 16);
    sub_144e90390(v1, 0x82b6875e, a1->f0x50_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x54_32);
    sub_144e90390(v1, 0xd6b2c7cf, a1->f0x58_32);
    sub_144e90390(v1, 0xc052dea7, a1->f0x5c_32);
    v2 = a1->f0x60_32;
    sub_1452303e0(v1, v2);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v2;
    v1->f0x38a_8 = a1->f0x64_8;
    sub_140b6c9d0(v1); return;
}
