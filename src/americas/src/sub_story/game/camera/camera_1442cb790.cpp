#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cb790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd3d0 *sub_1442cb790(void)
{
    struct class_1465cd3d0 *v1;

    v1 = (struct class_1465cd3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd3d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442cb7c0(uint64_t a1, struct class_1465cd3d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd3d0 *)(a2))->ctor(); return;
}

struct class_1465cd3d0 *class_1465cd3d0::ctor()
{
    this->vt = ((struct class_1465cd3d0_vtbl *)((void *)&g_1465cd3d0));
    this->f0x8_64 = 0x6c36f9d321ac974d;
    return this;
}
