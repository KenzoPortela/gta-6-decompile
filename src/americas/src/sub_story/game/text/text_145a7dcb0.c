#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7dcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421f1b70.h"

void sub_145a7dcb0(struct s_145a7dcb0_0 *a1, struct s_145a7dcb0_1 *a2, struct s_145a7dcb0_2 *a3)
{
    struct s_141d07dd0_16 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v15;
    struct s_141d07dd0_16 *v3;
    struct s_141d07dd0_16 *v5;
    struct s_141d07dd0_16 *v7;
    struct s_141d07dd0_16 *v9;
    struct s_141d07dd0_16 *v11;
    void *v13, *v14;
    uint64_t v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    local_ac = a1->f0x3c_32;
    v1 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, 0x45d77fc7);
    v2 = a1->f0x3c_32;
    local_80 = (uint64_t)v1;
    v3 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, 0xe826d41c);
    v4 = a1->f0x3c_32;
    local_88 = (uint64_t)v3;
    v5 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, 0xd2344445);
    v6 = a1->f0x3c_32;
    local_90 = (uint64_t)v5;
    v7 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, 0xed795c0c);
    v8 = a1->f0x3c_32;
    local_98 = (uint64_t)v7;
    v9 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, 0x46c355d);
    v10 = a1->f0x3c_32;
    local_a0 = (uint64_t)v9;
    v11 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, 0x558020f6);
    v12 = local_ac;
    local_a8 = (uint64_t)v11;
    *(uint32_u *)local_78 = v12;
    *(uint32_u *)&local_78[4] = v2;
    *(uint32_u *)&local_78[8] = v4;
    *(uint32_u *)&local_78[12] = v6;
    *(uint32_u *)&local_78[16] = v8;
    *(uint32_u *)&local_78[20] = v10;
    *(ptr_u *)local_60 = local_78;
    *(ptr_u *)&local_60[8] = (void *)sub_1421f1b70;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xb70a59e4, 0);
    v13 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    *(uint8_t *)(v13 + 244) = 1;
    v14 = v13 + 219;
    *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
    v15 = a2->f0x4_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 3;
        v17 = 0;
        do {
            v18 = *(uint64_u *)((void *)a2 + v17 + 8);
            if (v18 != 0) {
                sub_141903010(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)), v18, 1);
            }
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    v19 = local_a0;
    v20 = local_a8;
    a3->f0x0_64 = local_98;
    a3->f0x8_64 = v19;
    v21 = local_80;
    a3->f0x10_64 = v20;
    v22 = local_88;
    a3->f0x18_64 = v21;
    v23 = local_90;
    a3->f0x20_64 = v22;
    a3->f0x28_64 = v23;
    return;
}
