#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b97040.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140487bd0.h"
#include "americas/src/sub_story/game/peds/peds_140c8a340.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"
#include "americas/src/sub_story/game/scene/scene_141dab870.h"
#include "americas/src/sub_story/game/scene/scene_141dab910.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/system/system_143b26130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"

void sub_145b97040(void)
{
    *(uint64_u *)&g_149df7a18 = 0;
    *(uint32_u *)&g_149df7a20 = 0;
    *(v256_u *)&g_149df79f0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_149df7a10 = 1;
    *(uint64_u *)&g_149df7a78 = 0;
    *(uint32_u *)&g_149df7a80 = 0;
    *(uint64_u *)&g_149df7a88 = 0;
    *(uint32_u *)&g_149df7a90 = 0;
    *(v256_u *)&g_149df7a28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149df7a38 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149df7a70 = 0;
    *(uint128_t *)&g_149df7a60 = 0;
    *(uint128_u *)&g_149df7a98 = 0;
    sub_145b97150(512);
    if (*(uint32_u *)&g_149df7a00 <= 511) {
        sub_1452febe0(&g_149df7a00, 512);
    }
    if (*(uint32_u *)&g_149df7a28 <= 511) {
        sub_141dab910();
    }
    if (*(uint32_u *)&g_149df7a48 <= 15) {
        sub_145a735b0(&g_149df7a48, 16);
    }
    if (*(uint16_u *)&g_149df7a92 <= 31) {
        sub_141dab870(&g_149df7a88, 32, *(uint16_u *)&g_149df7a90);
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_149df7a82 > 31), 0)) {
        return;
    }
    sub_141dab870(&g_149df7a78, 32, *(uint16_u *)&g_149df7a80); return;
}

void sub_145b97150(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_149df79f4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, *(uint64_u *)&g_149df79f8, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    v4 = *(uint64_u *)&g_149df79f8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149df79f8 = v2;
    *(uint32_u *)&g_149df79f0 = a1;
    return;
}
