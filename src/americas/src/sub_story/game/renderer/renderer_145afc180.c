#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d459f0.h"
#include "americas/src/sub_story/game/scene/scene_1429621a0.h"
#include "americas/src/sub_story/game/network/network_145882290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fde00.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145afc180(struct s_145afc180_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_145afc180_32 *v3;
    void *v5;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[40];

    if (a1->f0xf8_32 != -1) {
        return;
    }
    a1->f0x104_64 = 0;
    a1->f0x138_8 = 0;
    a1->f0x18_64 = 0x3d4ccccd41f00000;
    v1 = a1->f0x160_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = *(ptr_u *)&g_14ab6c900;
    *(ptr_u *)local_58 = &local_7c;
    *(ptr_u *)&local_58[8] = (void *)sub_1429621a0;
    *(ptr_u *)&local_58[16] = (void *)sub_145882290;
    local_7c = v2;
    local_80 = v2;
    *(ptr_u *)&local_58[24] = (void *)sub_145955790;
    *(ptr_u *)local_78 = &local_80;
    *(ptr_u *)&local_78[8] = (void *)sub_1458fde00;
    *(ptr_u *)&local_78[16] = (void *)sub_145882290;
    *(ptr_u *)&local_78[24] = (void *)sub_145955790;
    *(uint64_u *)&local_38[32] = 0;
    *(uint128_t *)local_38 = 0;
    a1->f0xf8_32 = (uint32_t)sub_141d459f0(v5, a1, local_38, local_78, local_58);
    return;
}
