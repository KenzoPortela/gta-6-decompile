#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4040.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668cb70 *sub_1448d4040(void)
{
    struct class_14668cb70 *v1;

    v1 = (struct class_14668cb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14668cb70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d4070(uint64_t a1, struct class_14668cb70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668cb70 *)(a2))->ctor(); return;
}

struct class_14668cb70 *class_14668cb70::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cb70_vtbl *)((void *)&g_14668cb70));
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x700000000;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0x100000100000000;
    this->f0x58_8 = 0;
    return this;
}
