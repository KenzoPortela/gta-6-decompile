#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442acc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d1410 *sub_1442acc70(void)
{
    struct class_1465d1410 *v1;

    v1 = (struct class_1465d1410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465d1410 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442acca0(uint64_t a1, struct class_1465d1410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1410 *)(a2))->ctor(); return;
}

struct class_1465d1410 *class_1465d1410::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d1410_vtbl *)((void *)&g_1465d1410));
    this->f0x10_32 = 0x251df52;
    return this;
}
