#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141950980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1580 *sub_141950980(void)
{
    struct class_1463a1580 *v1;

    v1 = (struct class_1463a1580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463a1580 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a1580 *class_1463a1580::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1580_vtbl *)((void *)&g_1463a1580));
    this->f0x10_64 = 0;
    this->f0x15_64 = 0;
    return this;
}
