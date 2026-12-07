#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443082d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/renderer/renderer_144308210.h"

struct s_140050480_35 *class_1465d1c00::vf4(struct s_1400016d0_33 *a2)
{
    struct s_1443082d0_16 *v1;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_1443082d0_16 *)sub_144308320(((void *)(this->f0x30_64)));
    this->f0x54_32 = v1->f0x14_32;
    return v1;
}

struct s_140003340_34 *class_1465d1c00::vf7()
{
    return (struct s_144308300_16 *)sub_144308320(((void *)(this->f0x30_64)));
}

void *sub_144308320(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xc427c319)   != 0 ? a1 : NULL;
}
