#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417ebba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b41f8 *sub_1417ebba0(void)
{
    struct class_1463b41f8 *v1;

    v1 = (struct class_1463b41f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463b41f8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b41f8 *class_1463b41f8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b41f8_vtbl *)((void *)&g_1463b41f8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0xbf800000;
    this->f0x24_16 = 0;
    return this;
}
