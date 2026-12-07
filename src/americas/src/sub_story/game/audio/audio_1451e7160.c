#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e7160.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t sub_1451e7160(uint32_t a1, uint32_t a2)
{
    return sub_1451e7180(sub_1450e1520(a1), a2);
}

uint64_t sub_1451e7180(uint64_t a1, int32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = (uint64_t)&g_14ab6c948;
    } else if (a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v1 = (uint64_t)&g_14ab6c948;
    } else {
        v1 = a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    }
    return v1;
}
