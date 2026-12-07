#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454db40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/scene/scene_14454dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_14454db40(struct s_14454db40_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_14454db40_32 *v4;
    uint32_t v5, v6;
    uint8_t local_50[32];
    uint8_t local_30[32];

    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(sub_14506c3d0(a1->f0x9c_32),   &v1);
    if (as_f32((uint32_t)v1) >= 1.0f) {
        if ((uint8_t)sub_144e6bf20() == 0) {
            return;
        }
    }
    v2 = a1->f0x30_8;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    *(ptr_u *)local_30 = local_50;
    *(uint32_u *)local_50 = 0x3f800000;
    *(ptr_u *)&local_50[8] = a1;
    *(uint16_u *)&local_50[16] = 256;
    *(ptr_u *)&local_30[8] = (void *)sub_14454dc30;
    *(uint32_u *)&local_50[24] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
    *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
    *(uint32_u *)&local_50[28] = 0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1407e3090(v3, a1, 0x86618e11, local_30);
    return;
}
