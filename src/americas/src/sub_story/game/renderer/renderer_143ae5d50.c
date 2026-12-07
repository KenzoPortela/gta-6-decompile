#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_142075d90.h"
#include "americas/src/sub_story/game/peds/peds_142075e00.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5ed0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_143ae5d50(struct s_143ae5d50_0 *a1)
{
    void *v1;
    struct s_143ae5d50_32 *v2;
    uint128_t v3, v4;
    float v5;
    struct s_143ae5d50_33 *v6;
    uint32_t v7;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143ae5d50_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e34620(v2->f0x170_64) == 0) {
        return;
    }
    if (*(uint16_u *)(v1 + 192) == 12 || *(uint16_u *)(v1 + 194) == 12) {
        return;
    }
    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
    sub_144f412b0(v1, local_68);
    class_1462e68f0__vf71((struct class_1462e68f0 *)v1, local_88);
    v3 = v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)local_68);
    v4 = v_fsub32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88);
    v5 = 1.0f - as_f32((uint32_t)v4) * as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) / (as_f32((uint32_t)v3) * as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)));
    if (f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 0.2f) {
        if ((uint8_t)sub_142075e00(v1) == 0) {
            sub_142075d90(a1->f0x8_64);
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            local_8c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            *(ptr_u *)local_40 = &local_8c;
            *(ptr_u *)&local_40[8] = (void *)sub_143ae5ed0;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return;
}
