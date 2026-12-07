#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bc300.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466928a0 *sub_1448bc300(void)
{
    struct class_1466928a0 *v1;

    v1 = (struct class_1466928a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466928a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bc330(uint64_t a1, struct class_1466928a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466928a0 *)(a2))->ctor(); return;
}

struct class_1466928a0 *class_1466928a0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466928a0_vtbl *)((void *)&g_1466928a0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 12;
    return this;
}
