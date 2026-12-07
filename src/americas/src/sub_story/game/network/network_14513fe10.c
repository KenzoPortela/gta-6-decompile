#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14513fe10.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"

struct s_14513fe10_0 *sub_14513fe10(struct s_14513fe10_0 *a1, struct s_14513fe10_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    uint16_t v2, v4;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = ((uint32_t)sub_14513ff10(a2) & 0x7fffff) | 0x10000000;
    a1->f0x8_64 = ((uint64_t)a4 << 55) | (((uint64_t)(a3 & 0xf) << 51) | ((uint64_t)a1->f0xf_8 << 56));
    sub_1400e9be0(a2, 1);
    v1 = (uint64_t)(a2->f0x0_32 & 0xfff) * 56;
    if (__builtin_expect(!!(*(uint16_u *)(g_149c3e1da + v1) == 4 && *(uint16_u *)(g_149c3e1d8 + v1) == 4), 0)) {
        a1->f0x8_64 = (a1->f0x8_64 & 0xff87ffffffffffff) | 0x48000000000000;
    }
    v2 = *(uint16_u *)&g_1498d26aa;
    a1->f0x0_16 = v2;
    v3 = *(uint64_u *)&g_1498cc2d0;
    v4 = (((uint32_t)(uint64_t)a1 - (uint32_t)v3) >> 4) + 1;
    *(uint16_u *)(v2 == 0 ? (uint64_t)&g_1498d26a8 : v3 + ((uint64_t)(uint32_t)((uint64_t)v2 - 1) << 4) + 2) = v4;
    *(uint16_u *)&g_1498d26aa = v4;
    return a1;
}

int32_t sub_14513ff10(struct s_14513ff10_0 *a1)
{
    int8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x4_8;
    return (uint32_t)(((uint64_t)a1 - *(uint64_u *)*(uint64_u *)(g_14929cf20 + ((uint64_t)v1 << 3))) >> 3) | (((uint32_t)v1 << 15) + 0x8000);
}
