#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b520.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145c3b520(struct s_145c3b520_0 *a1)
{
    struct s_145c3b520_32 *v1;
    uint128_t v2;
    uint8_t local_28[24];

    v1 = (struct s_145c3b520_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x10_32 != -1) {
        sub_140b6c670(v1, (void *)a1 + 96);
    } else {
        sub_144e911f0(v1, local_28, (void *)a1 + 32);
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, a1->f0x14_32, 0);
    *(uint128_t *)((void *)v1 + 720) = *(uint128_t *)((void *)a1 + 160);
    sub_144e90390(v1, 0xc052dea7, a1->f0xb0_32);
    sub_144e90390(v1, 0xfac631ad, a1->f0xb4_32);
    sub_144e90390(v1, 0x82b6875e, a1->f0xb8_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0xbc_32);
    sub_144e90390(v1, 0xbf5a975a, a1->f0xc0_32);
    sub_144e90390(v1, 0x47ef2c5d, a1->f0xc4_32);
    sub_144e90390(v1, 0xb71932f9, a1->f0xc8_32);
    sub_144e90390(v1, 0xead9a835, a1->f0xcc_32);
    sub_144e90390(v1, 0x110935eb, a1->f0xd0_32);
    if (a1->f0xd5_8 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    sub_144e90390(v1, 0x5bb959a4, v2);
    v1->f0x38a_8 = a1->f0xd4_8;
    sub_140b6c9d0(v1); return;
}
