#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ca5ae0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d730 *sub_144ca5ae0(struct class_14671d730 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14671d730_vtbl *)((void *)&g_14671d730));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14659e650 *class_14671e120__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dea8d8));
}

struct class_14671d730 *class_14671d730::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d730_vtbl *)((void *)&g_14671d730));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
