#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db010.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"

void sub_1413db010(struct s_1413db010_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 19);
    if (a1->f0x3c_32 == 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    if ((uint8_t)v1 != 0) {
        v2 = 0xbf800000;
    }
    sub_14042d580(a1, v2); return;
}
