#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668e2b0 *sub_1448d0360(void)
{
    struct class_14668e2b0 *v1;

    v1 = (struct class_14668e2b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668e2b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d0390(uint64_t a1, struct class_14668e2b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e2b0 *)(a2))->ctor(); return;
}

struct class_14668e2b0 *class_14668e2b0::ctor()
{
    this->vt = ((struct class_14668e2b0_vtbl *)((void *)&g_14668e2b0));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0xffffffff;
    return this;
}
