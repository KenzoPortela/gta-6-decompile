#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145f2ad50.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void class_146681e90::class_146682170__vf10_off1()
{
    uint64_t v1, v2, v7;
    void *v3, *v5, *v6;
    uint32_t v4;

    if (this->f0x424_32 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            v3 = (void *)(this->f0x428_64 + v1);
            *(uint64_u *)(((char *)(v3)) - 8) = 0;
            sub_144fefc30(v3);
            v4 = this->f0x424_32;
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < v4);
        v5 = (void *)this->f0x428_64;
        if (v4 != 0) {
            v6 = ((char *)(v5)) + 8;
            v7 = (uint64_t)v4 << 4;
            do {
                sub_144fefc30(v6);
                v6 = ((char *)(v6)) + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
            v5 = (void *)this->f0x428_64;
        }
    } else {
        v5 = (void *)this->f0x428_64;
    }
    this->f0x424_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x428_64 = 0;
    this->f0x420_32 = 0;
    return;
}
