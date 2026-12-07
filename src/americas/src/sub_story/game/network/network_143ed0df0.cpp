#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed0df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655f460 *sub_143ed0df0(void)
{
    struct class_14655f460 *v1;

    v1 = (struct class_14655f460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14655f460 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed0e20(uint64_t a1, struct class_14655f460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f460 *)(a2))->ctor(); return;
}

struct class_14655f460 *class_14655f460::ctor()
{
    this->vt = ((struct class_14655f460_vtbl *)((void *)&g_14655f460));
    this->f0x8_64 = 0;
    return this;
}

struct class_14655f460 *class_14655f460::vf1()
{
    struct class_14655f460 *v1;

    v1 = (struct class_14655f460 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f460_vtbl *)((void *)&g_14655f460));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}
