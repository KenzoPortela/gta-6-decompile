#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e326b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655ba00 *sub_143e326b0(void)
{
    struct class_14655ba00 *v1;

    v1 = (struct class_14655ba00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655ba00_vtbl *)((void *)&g_14655ba00));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_143e326e0(uint64_t a1, struct class_14655ba00 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655ba00_vtbl *)((void *)&g_14655ba00));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14659e650 *class_14655ba00__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c39958));
}

struct class_14655ba00 *class_14655ba00::vf3()
{
    struct class_14655ba00 *v1;

    v1 = (struct class_14655ba00 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655ba00_vtbl *)((void *)&g_14655ba00));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
