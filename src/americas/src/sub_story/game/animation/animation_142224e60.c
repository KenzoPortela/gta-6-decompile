#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_142224d70.h"

void sub_142224e60(struct s_142224e60_0 *a1, void *a2, struct class_1462fe9e8 *a3)
{
    struct s_142224e60_32 *v1;

    v1 = (struct s_142224e60_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_142224d70(a1, a2, v1->f0x4_32, v1->f0x8_64, a3);
    }
    return;
}
