#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146696ca0 *sub_144940cc0(void)
{
    struct class_146696ca0 *v1;

    v1 = (struct class_146696ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146696ca0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144940cf0(uint64_t a1, struct class_146696ca0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146696ca0 *)(a2))->ctor(); return;
}

struct class_146696ca0 *class_146696ca0::ctor()
{
    this->vt = ((struct class_146696ca0_vtbl *)((void *)&g_146696ca0));
    this->f0x8_32 = 0;
    return this;
}
