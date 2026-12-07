#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d02f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668e2d0 *sub_1448d02f0(void)
{
    struct class_14668e2d0 *v1;

    v1 = (struct class_14668e2d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668e2d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d0320(uint64_t a1, struct class_14668e2d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e2d0 *)(a2))->ctor(); return;
}

struct class_14668e2d0 *class_14668e2d0::ctor()
{
    this->vt = ((struct class_14668e2d0_vtbl *)((void *)&g_14668e2d0));
    this->f0x8_16 = 0;
    return this;
}
