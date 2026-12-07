#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d7200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cda80 *sub_1418d7200(void)
{
    struct class_1465cda80 *v1;

    v1 = (struct class_1465cda80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cda80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cda80 *class_1465cda80::ctor()
{
    this->vt = ((struct class_1465cda80_vtbl *)((void *)&g_1465cda80));
    this->f0x8_32 = 0;
    return this;
}
