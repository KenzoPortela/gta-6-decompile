#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed0f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655f420 *sub_143ed0f50(void)
{
    struct class_14655f420 *v1;

    v1 = (struct class_14655f420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14655f420 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed0f80(uint64_t a1, struct class_14655f420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f420 *)(a2))->ctor(); return;
}

struct class_14655f420 *class_14655f420::ctor()
{
    this->vt = ((struct class_14655f420_vtbl *)((void *)&g_14655f420));
    this->f0x8_32 = 0;
    return this;
}

struct class_14655f420 *class_14655f420::vf1()
{
    struct class_14655f420 *v1;

    v1 = (struct class_14655f420 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f420_vtbl *)((void *)&g_14655f420));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
