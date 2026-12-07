#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145f2aca0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_145f2ae20.h"

int32_t class_146681e90::class_146682170__vf8_off1()
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v8, v9;

    v1 = this->f0x414_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = ((char *)((void *)this)) + 1040;
        v4 = (uint64_t)(uint32_t)v2 << 4;
        do {
            v5 = this->f0x418_64 + v4;
            *(uint64_u *)v5 = 0;
            sub_144fefc30(((void *)(v5 + 8)));
            sub_145f2ae20(((struct s_140003fc0_0 *)(v3)), ((void *)(this->f0x418_64 + v4)));
            v4 = v4 - 16;
        } while (v4 != -16);
        v6 = this->f0x414_32;
    } else {
        v6 = v1;
    }
    if ((uint32_t)v6 != 0) {
        v7 = (void *)(this->f0x418_64 + 8);
        v8 = (uint64_t)(uint32_t)v6 << 4;
        for (;;) {
            v6 = sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v9 = v8 - 16;
            if (v8 == 16) break;
            v8 = v9;
        }
    }
    this->f0x414_32 = 0;
    return v6;
}
