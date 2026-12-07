#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d1de0.h"
#include "americas/src/sub_story/game/network/network_1416edd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6ea0 *sub_1418d1de0(void)
{
    struct class_1465c6ea0 *v1;

    v1 = (struct class_1465c6ea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c6ea0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c6ea0 *class_1465c6ea0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6ea0_vtbl *)((void *)&g_1465c6ea0));
    this->f0x10_8 = 1;
    return this;
}
