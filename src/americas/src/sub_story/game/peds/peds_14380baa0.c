#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380baa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14380c6d0.h"
#include "americas/src/sub_story/game/system/system_1454eeeb0.h"

void sub_14380baa0(struct s_14380baa0_0 *a1)
{
    uint8_t v1, v6;
    struct s_14380baa0_32 *v2;
    uint128_t v3;
    float v4, v5;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x5c_8;
    if ((uint32_t)sub_1454eeeb0(v1, a1->f0x60_32) == 0) {
        return;
    }
    v2 = (struct s_14380baa0_32 *)a1->f0x8_64;
    if ((v2->f0x18_8 & 1) != 0) {
        v3 = 0xbf800000;
    } else {
        v4 = v2->f0x8_f32;
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    v5 = a1->f0x6c_f32 - as_f32((uint32_t)v3);
    if ((((v1 & 7) == 0) & !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 0.01f)) == 1) {
        if ((a1->f0x70_16 < 2048) ^ (0.01f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)))) {
            return;
        }
    }
    a1->f0x6c_32 = v3;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_14380c6d0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(7, local_30);
    v6 = a1->f0x5c_8;
    if ((v6 & 3) != 0) {
        a1->f0x5c_8 = (v6 & 0xf8) | ((v6 - 1) & 7);
    }
    return;
}
