#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668e230 *sub_1448d0570(void)
{
    struct class_14668e230 *v1;

    v1 = (struct class_14668e230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668e230 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d05a0(uint64_t a1, struct class_14668e230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e230 *)(a2))->ctor(); return;
}

struct class_14668e230 *class_14668e230::ctor()
{
    this->vt = ((struct class_14668e230_vtbl *)((void *)&g_14668e230));
    this->f0x8_16 = 0;
    return this;
}
