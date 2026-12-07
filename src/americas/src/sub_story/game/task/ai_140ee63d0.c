#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee63d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/scene/scene_142971ac0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_140ee63d0(struct s_140ee63d0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140ee63d0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    struct s_142971ac0_0 *v9;
    uint8_t local_28[16];

    v1 = a1->f0x1dc_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v8 = v6 + v7;
    sub_1453b7790(local_28);
    sub_1453b7c70(v8, 16);
    a1->f0x1e0_16 = 0;
    a1->f0x1e4_32 = 0;
    *(uint128_t *)((void *)a1 + 496) = 0;
    a1->f0x1dc_32 = 0x1ffff;
    v9 = (struct s_142971ac0_0 *)sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v9 != NULL) {
        sub_142971ac0(v9);
    }
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(local_28);
    }
    return;
}
