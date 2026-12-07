#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142307420.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

struct s_142307420_0 *sub_142307420(struct s_142307420_0 *a1, struct s_142307420_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_32 = 0xffffffff;
    a2->f0x8_64 = 0;
    return a1;
}
