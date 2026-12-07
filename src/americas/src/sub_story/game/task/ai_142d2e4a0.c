#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e4a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/stats/stats_142d2f570.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_145767bd0.h"

uint64_t sub_142d2e4a0(void *a1, struct s_142d2e4a0_1 *a2, uint64_t a3, struct s_142d2e4a0_3 *a4, uint64_t a5)
{
    float v1;
    uint128_t v2;
    bool v3;
    void *v4;
    uint32_t v5;
    struct s_142d2e4a0_32 *v6;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a4->f0x8_f32;
    v2 = *(uint128_t *)a4;
    v3 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v3) {
        v2 = v_shuffle32x4(v2, sub_140fdba70(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3)), 0, 1, 4, 3);
    }
    v4 = (void *)a5;
    *(ptr_u *)local_48 = local_68;
    *(ptr_u *)&local_48[8] = (void *)sub_142d2f570;
    *(ptr_u *)local_68 = a2;
    *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
    *(uint128_t *)&local_68[16] = v2;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_48);
    if ((uint8_t)sub_141cc8640(sub_144e63d10(a2->f0x9c_32), 10.0f, 1, 0, 0) == 0) {
        a2->f0xec_8 = a2->f0xec_8 | 0x40;
    }
    local_7c = *(uint32_u *)v4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 33))(a1, &local_7c)   != 0) {
        v5 = *(uint32_u *)v4;
        local_78 = v2;
        local_80 = v5;
        VCALL(a1, 31)(a1, a2, &local_78, &local_80);
    }
    v6 = (struct s_142d2e4a0_32 *)sub_145049640(a2->f0x9c_32);
    if (v6 != NULL) {
        v6 = (struct s_142d2e4a0_32 *)sub_145767bd0(v6->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v6;
}
