#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442faa60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c9f20 *sub_1442faa60(void)
{
    struct class_1465c9f20 *v1;

    v1 = (struct class_1465c9f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465c9f20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442faa90(uint64_t a1, struct class_1465c9f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9f20 *)(a2))->ctor(); return;
}

struct class_1465c9f20 *class_1465c9f20::ctor()
{
    this->vt = ((struct class_1465c9f20_vtbl *)((void *)&g_1465c9f20));
    this->f0x8_32 = 0;
    return this;
}
