#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"

uint64_t sub_1459d2c00(struct s_1459d2c00_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if (__builtin_expect(!!((uint8_t)(((uint32_t)v1 >> 9) & 1) != a2), 0)) {
        v1 = v1 & 0xfffffffffffffdff;
        a1->f0x518_64 = ((uint32_t)a2 << 9) | v1;
    }
    return v1;
}
