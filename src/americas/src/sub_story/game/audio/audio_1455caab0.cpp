#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455caab0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521e60.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"

uint64_t class_1465ba3d0::vf6(uint64_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    struct s_1455caab0_33 *v6;

    v1 = *(uint64_u *)(this->f0x48_64 + 32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a2 = v1;
    }
    v2 = this->f0x64_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x68_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140521ec0_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        v1 = *(uint64_u *)(v6->f0x0_64 + 48);
        if (__builtin_expect(!!(v1 != (uint64_t)sub_141015ba0), 0)) {
            v1 = ((fn_t)v1)(v6);
        } else {
            v6->f0x90_64 = a2;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}
