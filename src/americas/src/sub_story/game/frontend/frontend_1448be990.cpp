#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448be990.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692420 *sub_1448be990(void)
{
    struct class_146692420 *v1;

    v1 = (struct class_146692420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146692420 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448be9c0(uint64_t a1, struct class_146692420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692420 *)(a2))->ctor(); return;
}

struct class_146692420 *class_146692420::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692420_vtbl *)((void *)&g_146692420));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0x4120000000000000;
    this->f0x40_8 = 1;
    return this;
}
