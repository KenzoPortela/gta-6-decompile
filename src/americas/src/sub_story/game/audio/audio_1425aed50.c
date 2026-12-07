#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aed50.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"

int32_t sub_1425aed50(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14764f304;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_14764f308;
    v3 = (uint64_t)v1 << 6;
    while (*(uint32_u *)v2 != a1) {
        if (v3 == 64) {
            return 0xffffffff;
        }
        v2 = v2 + 64;
        v3 = v3 - 64;
    }
    return (uint32_t)(((uint64_t)v2 + 0xfffffffeb89b0cf8) >> 6);
}
