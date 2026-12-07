#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a90.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

struct s_1408f6a90_0 *sub_1408f6a90(struct s_1408f6a90_0 *a1, struct s_1408f6a90_1 *a2)
{
    sub_14501e9e0(a1);
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x9_8 = a2->f0x9_8;
    a1->f0x8_8 = a2->f0x8_8;
    a2->f0x0_64 = 0;
    a2->f0x8_16 = 0;
    return a1;
}
