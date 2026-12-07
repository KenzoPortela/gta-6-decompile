#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a7b0.h"
#include "americas/src/sub_story/game/audio/audio_141fe7660.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef5d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3790 *sub_14587a7b0(void)
{
    struct class_1463a3790 *v1;

    v1 = (struct class_1463a3790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1463a3790 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3790 *class_1463a3790::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3790_vtbl *)((void *)&g_1463a3790));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0xbf800000;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return this;
}
