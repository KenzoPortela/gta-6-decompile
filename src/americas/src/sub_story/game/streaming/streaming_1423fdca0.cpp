#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fdca0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fdaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ddcd0 *class_1461ddcd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_1403c9020_0 *v3;
    uint32_t v4;

    this->vt = ((struct class_1461ddcd0_vtbl *)((void *)&g_1461ddcd0));
    sub_1423fdaa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    sub_1423fdaa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_64 = 0;
    v3 = (struct s_1403c9020_0 *)this->f0x10_64;
    v4 = this->f0xc_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) + 16)));
            sub_1403c9020(v3);
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 48));
            v5 = v5 - 48;
        } while (v5 != 0);
        v3 = (struct s_1403c9020_0 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
