#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a4b70.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

int32_t class_1466d1840::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a4b70_32 *v1;
    uint32_t v2, v4, v5;
    uint8_t v3;

    v1 = (struct s_1455a4b70_32 *)a5;
    v1->f0xb0_64 = this->f0x8_64;
    v2 = this->f0x1c_32;
    if (v2 > 11 || !(((uint32_t)3312 >> (v2 & 0x1f)) & 1)) {
        v3 = v2;
        v4 = (uint32_t)1 << (v3 & 0x1f);
        v1->f0xc4_32 = v4;
        return v4;
    }
    if (__builtin_expect(!!(this->f0x39_8 == 1), 0)) {
        sub_144f8f9e0(v1, 14);
        v5 = this->f0x1c_32;
    } else {
        v5 = v2;
    }
    if (__builtin_expect(!!(v5 == 10), 0)) {
        v3 = 10;
    } else {
        sub_144f8f9e0(v1, 13);
        v3 = this->f0x1c_32;
    }
    v4 = (uint32_t)1 << (v3 & 0x1f);
    v1->f0xc4_32 = v4;
    return v4;
}
