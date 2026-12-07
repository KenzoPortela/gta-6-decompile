#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b211f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d5a0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145c061f0.h"

void sub_145b211f0(struct s_145b211f0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct class_146623780 *v1;

    v1 = (struct class_146623780 *)sub_144f97130(64);
    if (v1 == NULL) {
        a1->f0x78_64 = 0;
    } else {
        ((struct class_146623780 *)(v1))->ctor();
        a1->f0x78_64 = (uint64_t)v1;
        sub_145c061f0(v1, 0xa6700457, ((void *)(a2)));
    }
    a1->f0x84_8 = a3;
    a1->f0x85_8 = 1;
    return;
}
