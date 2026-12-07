#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4a60.h"
#include "americas/src/sub_story/game/peds/peds_142f08e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1c40 *sub_1458a4a60(void)
{
    struct class_1463a1c40 *v1;

    v1 = (struct class_1463a1c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a1c40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a1c40 *class_1463a1c40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1c40_vtbl *)((void *)&g_1463a1c40));
    this->f0x10_8 = 1;
    return this;
}
