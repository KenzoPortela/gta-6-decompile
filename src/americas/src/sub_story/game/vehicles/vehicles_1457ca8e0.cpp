#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca8e0.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/script/script_141834370.h"
#include "americas/src/sub_story/game/physics/physics_141e0e0a0.h"

void sub_1457ca8e0(uint64_t a1, struct s_1457ca8f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457ca8f0(a2); return;
}

struct s_1457ca8f0_0 *sub_1457ca8f0(struct s_1457ca8f0_0 *a1)
{
    a1->f0x0_32 = 0;
    ((struct class_146478358 *)((struct class_146478358 *)((uint64_t)a1 + 8)))->ctor();
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a1 + 64)))->ctor();
    a1->f0x68_64 = 0;
    return a1;
}
