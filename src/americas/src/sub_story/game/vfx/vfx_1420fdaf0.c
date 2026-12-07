#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420fdaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fdc20.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_1420fdaf0(struct s_1420fdaf0_0 *a1, uint128_t a2, float a3, float a4)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_1420fdaf0_32 *v3;
    float v4;
    uint32_t v5, v6;
    uint8_t local_80[24];
    uint8_t local_68[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
        v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        *(uint32_u *)local_80 = a2;
        *(float_u *)&local_80[4] = a3;
        *(float_u *)&local_80[8] = a4;
        *(uint8_t *)&local_80[12] = v4 > 0.0f;
        *(uint32_u *)&local_80[16] = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(uint32_u *)&local_80[20] = (uint32_t)!(v4 > 0.0f) << 1;
        *(ptr_u *)local_68 = local_80;
        *(ptr_u *)&local_68[8] = (void *)sub_1420fdc20;
        *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        v2 = (struct s_1407e3090_0 *)sub_1407e3090(v2, a1, 0x6af9ca13, local_68);
    }
    return (uint64_t)v2;
}
