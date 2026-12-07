#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459181b0.h"
#include "americas/src/sub_story/game/camera/camera_1442cbdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd330 *sub_1459181b0(void)
{
    struct class_1465cd330 *v1;

    v1 = (struct class_1465cd330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd330 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd330 *class_1465cd330::ctor()
{
    this->vt = ((struct class_1465cd330_vtbl *)((void *)&g_1465cd330));
    this->f0x8_8 = 0;
    return this;
}
