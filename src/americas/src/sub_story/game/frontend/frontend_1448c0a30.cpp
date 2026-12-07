#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c0a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466920f0 *sub_1448c0a30(void)
{
    struct class_1466920f0 *v1;

    v1 = (struct class_1466920f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1466920f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c0a60(uint64_t a1, struct class_1466920f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466920f0 *)(a2))->ctor(); return;
}

struct class_1466920f0 *class_1466920f0::ctor()
{
    this->vt = ((struct class_1466920f0_vtbl *)((void *)&g_1466920f0));
    this->f0x8_16 = 256;
    return this;
}
