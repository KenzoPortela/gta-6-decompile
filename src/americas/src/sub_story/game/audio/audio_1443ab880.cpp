#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab880.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t class_1465f49e0::vf7()
{
    uint64_t rdx;
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13;
    uint8_t v2, v3, v6, v7;

    v1 = this->f0x7c_32;
    if ((v1 >> 18) & 1) {
        return v1;
    }
    v2 = this->f0x38_8;
    v3 = this->f0x80_8;
    v4 = v1 & 0xfff9ffff;
    this->f0x38_8 = (v2 & 0xfd) | ((uint8_t)(((rdx & 0xffffffffffffff00) | v2) << 1) & 2);
    v5 = v4 + 0x40000;
    this->f0x7c_32 = v5;
    if ((v3 & 2) != 0) {
        v6 = v3 & 0xfd;
        this->f0x80_8 = v6;
        v7 = v6;
    } else {
        v7 = v3;
    }
    v8 = this->f0x48_32;
    if (__builtin_expect(!!((v7 & 1) != 0 && v8 == 1), 1)) {
        v9 = v4 | 0x50000;
        this->f0x48_32 = 2;
        this->f0x7c_32 = v9;
        v10 = v9;
    } else if (v8 == 2) {
        v11 = v4 | 0x50000;
        this->f0x7c_32 = v11;
        v10 = v11;
    } else {
        v10 = v5;
    }
    v12 = this->f0x20_32;
    if (__builtin_expect(!!(v12 != -1 && *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) >= v12), 0)) {
        this->f0x7c_32 = v10 | 0x10000;
        v13 = v12;
    } else {
        v13 = v12;
    }
    return v13;
}
