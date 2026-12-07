#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"

void class_1463d7650::vf2()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 1;
        do {
            sub_144ea5500(v1);
            v1 = ((char *)(v1)) + 2;
            v3 = v3 - 2;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    v4 = ((char *)((void *)this)) + 24;
    this->f0xc_32 = 0;
    if (((v1 == NULL) | (v4 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = (uint64_t)v4;
    this->f0x8_32 = 16;
    return;
}
