#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581faa0.h"
#include "americas/src/sub_story/game/scene/scene_1442e89e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb6c0 *sub_14581faa0(void)
{
    struct class_1465cb6c0 *v1;

    v1 = (struct class_1465cb6c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cb6c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb6c0 *class_1465cb6c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb6c0_vtbl *)((void *)&g_1465cb6c0));
    this->f0x10_64 = 0x40c000003f800000;
    this->f0x18_8 = 1;
    return this;
}
