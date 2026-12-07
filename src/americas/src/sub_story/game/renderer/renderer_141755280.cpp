#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141755280.h"
#include "americas/src/sub_story/game/audio/audio_1412a9490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb600 *sub_141755280(void)
{
    struct class_1465cb600 *v1;

    v1 = (struct class_1465cb600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cb600 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb600 *class_1465cb600::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb600_vtbl *)((void *)&g_1465cb600));
    this->f0x10_64 = 0x40c000003f800000;
    this->f0x18_8 = 1;
    return this;
}
