#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458669c0.h"
#include "americas/src/sub_story/game/network/network_1442e9f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cae30 *sub_1458669c0(void)
{
    struct class_1465cae30 *v1;

    v1 = (struct class_1465cae30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cae30 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cae30 *class_1465cae30::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cae30_vtbl *)((void *)&g_1465cae30));
    this->f0x10_32 = 0;
    return this;
}
