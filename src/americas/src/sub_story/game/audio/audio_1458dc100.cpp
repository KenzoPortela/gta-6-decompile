#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc100.h"
#include "americas/src/sub_story/game/audio/audio_1443e3d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ffa50 *sub_1458dc100(void)
{
    struct class_1465ffa50 *v1;

    v1 = (struct class_1465ffa50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ffa50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ffa50 *class_1465ffa50::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ffa50_vtbl *)((void *)&g_1465ffa50));
    this->f0x10_32 = 1;
    return this;
}
