#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void class_14655d4c0::dtor()
{
    this->vt = ((struct class_14655d4c0_vtbl *)((void *)&g_14655d4c0));
    sub_141b869f0(((void *)(this->f0x8_64))); return;
}

void sub_141b869f0(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        if (*(uint32_u *)a1 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a10)), 1, 56, 0x4c39d5ff); return;
        }
        v1 = atomic_add32((uint64_t)a1, 0xffffffff);
    }
    return;
}

struct class_14655d4c0 *class_14655d4c0::ctor(void *a2)
{
    this->vt = ((struct class_14655d4c0_vtbl *)((void *)&g_14655d4c0));
    this->f0x8_64 = (uint64_t)a2;
    sub_141b86a50(a2);
    return this;
}

void sub_141b86a50(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)a1, 1);
    }
    return;
}
