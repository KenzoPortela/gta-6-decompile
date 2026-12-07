#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae6940.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"

int32_t class_1465644b0__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145ae6940_32 *v1;
    uint64_t v2, v5, v6;
    struct s_145ae6940_33 *v3;
    uint8_t v4;

    v1 = *(ptr_u *)&g_14abbe000;
    v2 = (uint64_t)a2 * 568;
    v1->f0x0_64 = a3;
    v1->f0x8_64 = a4;
    v3 = *(ptr_u *)&g_14abbe000;
    v3->f0x10_64 = a3;
    v3->f0x18_64 = a4;
    v4 = *(uint8_t *)(g_14abbf416 + v2);
    if (v4 == 255) {
        v5 = v4;
    } else {
        v5 = (uint32_t)v4 << 4;
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + v5;
        *(uint64_u *)v6 = a3;
        *(uint64_u *)(v6 + 8) = a4;
    }
    return v5;
}
