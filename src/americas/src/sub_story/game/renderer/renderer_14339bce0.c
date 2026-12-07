#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14339bce0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339bce0(struct s_14339bce0_0 *a1)
{
    struct s_140b6c9d0_0 *v1;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x14_32, a1->f0x10_32, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    sub_144e90390(v1, 0xc052dea7, a1->f0x60_32);
    sub_144e90390(v1, 0xf997622b, a1->f0x64_32);
    sub_144e90390(v1, 0xbca972d6, a1->f0x68_32);
    sub_144e90390(v1, 0xcb9785a6, insert128(0x3f800000, as_u32(1.0f - a1->f0x68_f32), 0, 32));
    sub_140b6c9d0(v1); return;
}
