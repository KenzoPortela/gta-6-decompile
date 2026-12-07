#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1413c0de0.h"

void sub_1413c0d90(uint64_t a1, struct s_1413c0da0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413c0da0(a2); return;
}

struct s_1413c0da0_0 *sub_1413c0da0(struct s_1413c0da0_0 *a1)
{
    sub_1413c0de0(a1);
    sub_1413c0de0((void *)a1 + 28);
    sub_1413c0de0((void *)a1 + 56);
    sub_1413c0de0((void *)a1 + 84);
    a1->f0x70_32 = 0xbf800000;
    return a1;
}
