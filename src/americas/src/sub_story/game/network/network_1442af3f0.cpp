#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442af3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d0f30 *sub_1442af3f0(void)
{
    struct class_1465d0f30 *v1;

    v1 = (struct class_1465d0f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465d0f30 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442af420(uint64_t a1, struct class_1465d0f30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0f30 *)(a2))->ctor(); return;
}

struct class_1465d0f30 *class_1465d0f30::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d0f30_vtbl *)((void *)&g_1465d0f30));
    this->f0x10_64 = 0;
    return this;
}
