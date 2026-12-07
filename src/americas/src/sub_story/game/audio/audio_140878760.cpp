#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140878760.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a17f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fcc30 *sub_140878760(void)
{
    struct class_1465fcc30 *v1;

    v1 = (struct class_1465fcc30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fcc30 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fcc30 *class_1465fcc30::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fcc30_vtbl *)((void *)&g_1465fcc30));
    this->f0x10_64 = 0;
    return this;
}
