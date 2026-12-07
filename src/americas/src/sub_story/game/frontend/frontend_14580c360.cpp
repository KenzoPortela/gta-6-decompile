#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c360.h"
#include "americas/src/sub_story/game/control/control_1409cfd90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146476e90 *sub_14580c360(void)
{
    struct class_146476e90 *v1;

    v1 = (struct class_146476e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146476e90 *)(v1))->ctor();
    }
    return v1;
}

struct class_146476e90 *class_146476e90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476e90_vtbl *)((void *)&g_146476e90));
    this->f0x10_64 = 0;
    return this;
}
