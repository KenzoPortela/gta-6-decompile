#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4b50.h"
#include "americas/src/sub_story/game/scene/scene_1420c1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cc020 *sub_1458a4b50(void)
{
    struct class_1465cc020 *v1;

    v1 = (struct class_1465cc020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cc020 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cc020 *class_1465cc020::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cc020_vtbl *)((void *)&g_1465cc020));
    this->f0x10_32 = 0;
    return this;
}
