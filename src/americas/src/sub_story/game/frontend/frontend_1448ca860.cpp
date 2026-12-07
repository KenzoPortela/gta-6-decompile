#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ca860.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668f510 *sub_1448ca860(void)
{
    struct class_14668f510 *v1;

    v1 = (struct class_14668f510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668f510 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ca890(uint64_t a1, struct class_14668f510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f510 *)(a2))->ctor(); return;
}

struct class_14668f510 *class_14668f510::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f510_vtbl *)((void *)&g_14668f510));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0xff000000;
    this->f0x3c_64 = 0x3f8000003f800000;
    return this;
}
