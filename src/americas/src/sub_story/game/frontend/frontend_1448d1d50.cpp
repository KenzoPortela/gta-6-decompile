#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1d50.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14317c720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8c20.h"

struct class_14668db98 *sub_1448d1d50(void)
{
    struct class_14668db98 *v1;

    v1 = (struct class_14668db98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_14668db98 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1d80(uint64_t a1, struct class_14668db98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668db98 *)(a2))->ctor(); return;
}

struct class_14668db98 *class_14668db98::ctor()
{
    this->vt = ((struct class_14668db98_vtbl *)((void *)&g_14668db98));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    ((struct class_1466946f0 *)((struct class_1466946f0 *)((uint64_t)this + 24)))->ctor();
    this->f0x90_8 = 0;
    return this;
}

struct class_14668db98 *class_14668db98::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668db98_vtbl *)((void *)&g_14668db98));
    ((struct class_1466946f0 *)((struct class_1466946f0 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
