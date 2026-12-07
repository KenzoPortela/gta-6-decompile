#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7bc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cf430 *sub_140b7bc40(void)
{
    struct class_1465cf430 *v1;

    v1 = (struct class_1465cf430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cf430 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cf430 *class_1465cf430::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf430_vtbl *)((void *)&g_1465cf430));
    this->f0x10_32 = 1000;
    return this;
}
