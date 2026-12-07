#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4340.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668cb40 *sub_1448d4340(void)
{
    struct class_14668cb40 *v1;

    v1 = (struct class_14668cb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668cb40 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d4370(uint64_t a1, struct class_14668cb40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668cb40 *)(a2))->ctor(); return;
}

struct class_14668cb40 *class_14668cb40::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cb40_vtbl *)((void *)&g_14668cb40));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0x100000000;
    this->f0x40_32 = 0x3f800000;
    this->f0x44_16 = 1;
    return this;
}
