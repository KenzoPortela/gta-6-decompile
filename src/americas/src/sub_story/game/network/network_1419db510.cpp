#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419db510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3ce0 *sub_1419db510(void)
{
    struct class_1463a3ce0 *v1;

    v1 = (struct class_1463a3ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a3ce0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3ce0 *class_1463a3ce0::ctor()
{
    this->vt = ((struct class_1463a3ce0_vtbl *)((void *)&g_1463a3ce0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
