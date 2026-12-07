#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff1a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461d7530 *class_1461d7530::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3;

    this->vt = ((struct class_1461d7530_vtbl *)((void *)&g_1461d7530));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_1403c9020(v2);
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    this->f0x10_64 = 5;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
