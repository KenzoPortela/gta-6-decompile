#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_14053c4c0.h"

int8_t class_14652bd80::vf6()
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct s_140047d40_32 *v5;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)this->f0x30_64;
    v3 = ((uint64_t)v1 << 3) - 8;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140047d40_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = sub_14053c4c0(v5->f0x44_32, ((void *)(v5->f0x48_64)));
        if ((uint8_t)v6 == 0) break;
        v7 = v4 + 8;
        if (v3 == v4) break;
        v4 = v7;
    }
    return v6;
}
