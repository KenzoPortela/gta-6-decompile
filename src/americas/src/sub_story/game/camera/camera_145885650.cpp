#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885650.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c5640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6600 *sub_145885650(void)
{
    struct class_1465c6600 *v1;

    v1 = (struct class_1465c6600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465c6600 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c6600 *class_1465c6600::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6600_vtbl *)((void *)&g_1465c6600));
    this->f0x10_64 = 0;
    this->f0x15_64 = 0;
    return this;
}
