#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141981a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"

void sub_141981a80(struct class_1466a92e0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x298_32 == a2) {
        v1 = a2;
    } else {
        sub_141981ac0(a1);
        v1 = a1->f0x298_32;
    }
    a1->f0x29c_32 = v1;
    a1->f0x298_32 = a2;
    return;
}

void sub_141981ac0(struct class_1466a92e0 *a1)
{
    a1->f0x2a4_32 = *(uint32_u *)&g_14abbef40;
    return;
}
