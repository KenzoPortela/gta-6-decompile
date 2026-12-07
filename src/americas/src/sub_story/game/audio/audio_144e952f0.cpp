#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e952f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"

int32_t class_14651e490::vf21(uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a2 != 2) {
        return class_1465a6f70__vf21(((uint64_t)((struct class_1465a6f70 *)__noarg)), a2, a3);
    }
    v1 = *(uint32_u *)&g_14909705c;
    if (v1 == 0) {
        return class_1465a6f70__vf21(((uint64_t)((struct class_1465a6f70 *)__noarg)), a2, a3);
    }
    v2 = (uint64_t)v1 << 3;
    v3 = this->f0x8_64 & 0xfffffffffffffff0;
    v4 = 0;
    while (*(uint64_u *)(g_149097060 + v4) != v3) {
        v4 = v4 + 8;
        if (v2 == v4) {
            return class_1465a6f70__vf21(((uint64_t)((struct class_1465a6f70 *)__noarg)), a2, a3);
        }
    }
    return 0;
}

int8_t class_1465a6f70__vf21(uint64_t a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a2 == 2 || a3 != 0), 0)) {
        return ~(uint8_t)atomic_add32((uint64_t)&g_1499aa6d4, 1) & 1;
    }
    return 0;
}
