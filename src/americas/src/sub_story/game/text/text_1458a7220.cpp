#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a7220.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef61a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a35b0 *sub_1458a7220(void)
{
    struct class_1463a35b0 *v1;

    v1 = (struct class_1463a35b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a35b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a35b0 *class_1463a35b0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a35b0_vtbl *)((void *)&g_1463a35b0));
    this->f0x10_64 = 0;
    return this;
}
