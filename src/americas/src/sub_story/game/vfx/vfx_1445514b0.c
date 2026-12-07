#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1445514b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_144551600.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_1445514b0(struct s_1445514b0_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint8_t v1, v6;
    struct s_1407e3090_0 *v2;
    uint32_t v3, v4, v8, v9;
    uint128_t v5;
    struct s_1445514b0_32 *v7;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = a5;
        v4 = a6;
        v5 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = v_fcmp_une32x4(a4, 0) | v_fcmp_olt32x4(0x358637bd, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)a3))), 0, 32));
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        *(uint16_u *)local_68 = a2;
        *(uint32_u *)&local_68[4] = v4;
        *(uint32_u *)&local_68[8] = a3;
        *(uint32_u *)&local_68[12] = v3;
        *(uint32_u *)&local_68[16] = a4;
        *(uint8_t *)&local_68[20] = v6 & 1;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[8] = (void *)sub_144551600;
        *(uint32_u *)&local_68[24] = (((uint32_t)v1 & 0x1f) << 17) | v8 | ((v9 << 5) & 0xffc00000);
        *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
        *(uint32_u *)&local_68[28] = ((uint32_t)(uint8_t)~v6 & 1) << 1;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        v2 = (struct s_1407e3090_0 *)sub_1407e3090(v2, a1, 0xbee388d, local_88);
    }
    return (uint64_t)v2;
}
