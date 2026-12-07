#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/audio/audio_1425aed50.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

int32_t sub_14013d4d0(uint32_t a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    void *v4;

    v1 = sub_1425aed50(a1);
    if ((uint32_t)v1 == -1) {
        v2 = *(uint32_u *)&g_14764f304;
        if (v2 == *(uint32_u *)&g_14764f300) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 255;
        } else {
            v3 = (uint64_t)v2 << 6;
            *(uint32_u *)&g_14764f304 = v2 + 1;
            v4 = (void *)&g_14764f310 + v3;
            v5 = v3 + (uint64_t)g_14764f308;
            *(uint32_u *)v5 = 0;
            sub_144f86dc0(v4);
            *(uint32_u *)v5 = a1;
            v6 = sub_145271bd0(v4, a1);
            v1 = (v6 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&g_14764f304 - 1);
        }
    }
    return v1;
}
