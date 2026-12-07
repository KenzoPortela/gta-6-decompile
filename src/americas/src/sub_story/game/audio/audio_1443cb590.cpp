#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cb590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"

uint64_t class_1465f7400::vf3()
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3, v5;

    v1 = (void *)this->f0x730_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint64_t)(this->f0x11_8 * this->f0x738_32) << 1);
    }
    v2 = this->f0x10_8;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = ((char *)((void *)this)) + 592;
        v3 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v5 = 0;
        do {
            *(v256_u *)(((char *)(v4)) + v5) = v256(0, 0, 0, 0);
            v5 = v5 + 80;
        } while (v3 != v5);
    }
    return v3;
}
