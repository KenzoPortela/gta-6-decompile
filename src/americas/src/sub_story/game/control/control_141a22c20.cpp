#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a22c20.h"
#include "americas/src/sub_story/game/stats/stats_1417b9140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3610 *sub_141a22c20(void)
{
    struct class_1463a3610 *v1;

    v1 = (struct class_1463a3610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463a3610 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3610 *class_1463a3610::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3610_vtbl *)((void *)&g_1463a3610));
    this->f0x10_64 = 0;
    this->f0x17_32 = 0;
    return this;
}
