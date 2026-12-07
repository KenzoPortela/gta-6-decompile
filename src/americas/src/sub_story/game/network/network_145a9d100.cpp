#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d100.h"
#include "americas/src/sub_story/game/network/network_1443fa710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd6f0 *sub_145a9d100(void)
{
    struct class_1465fd6f0 *v1;

    v1 = (struct class_1465fd6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fd6f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd6f0 *class_1465fd6f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd6f0_vtbl *)((void *)&g_1465fd6f0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
