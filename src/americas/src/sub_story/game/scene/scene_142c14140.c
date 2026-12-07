#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c14140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1406bfbf0.h"
#include "americas/src/sub_story/game/scene/scene_141fcf790.h"
#include "americas/src/sub_story/game/scene/scene_142c14420.h"

uint64_t sub_142c14140(uint64_t a1, uint64_t a2, struct s_142c14140_2 *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    uint32_t v3, v5, v6, v7;
    struct s_142c14140_34 *v4;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[25];
    uint8_t local_58[32];

    v1 = a5;
    local_7c = 0;
    local_80 = 0;
    sub_141fcf790(a3, a4, &local_7c);
    sub_1406bfe10(*(uint8_t *)(a3->f0x40_64 + 61), a4, &local_80);
    v2 = *(float_u *)(a3->f0x50_64 + 68);
    if (a2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = local_7c;
    v7 = local_80;
    *(uint64_u *)local_78 = a1;
    *(uint32_u *)&local_78[8] = v3;
    *(ptr_u *)local_58 = local_78;
    *(ptr_u *)&local_58[8] = (void *)sub_142c14420;
    *(ptr_u *)&local_58[16] = (void *)sub_142c14520;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint32_u *)&local_78[12] = v6;
    *(uint32_u *)&local_78[16] = v7;
    *(float_u *)&local_78[20] = v2 * 0.017453292f;
    *(uint8_t *)&local_78[24] = v1;
    return sub_1402e5b80(4, local_58);
}
