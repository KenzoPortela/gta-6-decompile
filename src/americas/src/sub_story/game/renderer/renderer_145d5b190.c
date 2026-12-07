#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

void sub_145d5b190(struct s_145d5b190_0 *a1, struct s_145524260_1 *a2, void *a3)
{
    sub_145524260((void *)a1 + 80, a2);
    sub_1451b9ca0((void *)a1 + 48, a3);
    if (a1->f0xb0_8 != 3) {
        a1->f0xb0_8 = 3;
    }
    return;
}
