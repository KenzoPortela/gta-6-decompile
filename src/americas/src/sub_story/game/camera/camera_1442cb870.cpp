#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cb870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd380 *sub_1442cb870(void)
{
    struct class_1465cd380 *v1;

    v1 = (struct class_1465cd380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd380 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442cb8a0(uint64_t a1, struct class_1465cd380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd380 *)(a2))->ctor(); return;
}

struct class_1465cd380 *class_1465cd380::ctor()
{
    this->vt = ((struct class_1465cd380_vtbl *)((void *)&g_1465cd380));
    this->f0x8_64 = 0x2574e8df4d86e0c9;
    return this;
}
