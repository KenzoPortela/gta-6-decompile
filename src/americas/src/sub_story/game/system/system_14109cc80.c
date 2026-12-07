#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14109cc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"

void sub_14109cc80(void)
{
    uint32_t v1, v5;
    uint8_t v2;
    int32_t v3, v8;
    struct s_14109cc80_32 *v4;
    void *v6;
    struct s_145051b60_1 *v7;
    uint32_t local_10;
    uint32_t local_c;

    sub_1451a1110(&local_c);
    v1 = local_c;
    *(uint32_u *)&g_1488cd848 = v1;
    sub_144e3af40(&g_1488cd84c);
    v2 = *(uint8_t *)&g_14aaec155;
    *(float_u *)&g_148958dd0 = *(float_u *)&g_14ab48df4 * *(float_u *)&g_146b5324c;
    if (v2 != 0) {
        return;
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_146b55c68;
    if (v3 < 0) {
        return;
    }
    v4 = *(ptr_u *)&g_149e576c8;
    v5 = (uint32_t)v3 & 0xffffff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 != NULL) {
        v7 = *(ptr_u *)(v6 + v5 * v4->f0x8_32 + 200);
        if (v7 != NULL) {
            v8 = *(uint32_u *)&g_146b55c6c;
            if (v8 >= 0) {
                sub_145051b60(&local_10, v7, (uint32_t)v8);
                *(uint32_u *)&g_1488cd84c = local_10;
            }
        }
    }
    return;
}
