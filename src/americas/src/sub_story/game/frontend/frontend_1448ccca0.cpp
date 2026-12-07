#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ccca0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668f0e0 *sub_1448ccca0(void)
{
    struct class_14668f0e0 *v1;

    v1 = (struct class_14668f0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f0e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cccd0(uint64_t a1, struct class_14668f0e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f0e0 *)(a2))->ctor(); return;
}

struct class_14668f0e0 *class_14668f0e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f0e0_vtbl *)((void *)&g_14668f0e0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0xbf800000;
    return this;
}
