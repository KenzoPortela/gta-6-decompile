#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cc50.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"

uint128_t sub_14202cc50(struct s_14202cc50_0 *a1)
{
    uint128_t v1, v7, v8, v9;
    uint32_t v2;
    struct s_14202cc50_34 *v3;
    uint8_t v4;
    float v5;
    struct s_1450b0320_0 *v6;

    if ((uint8_t)sub_145418e60(a1->f0x0_64) != 0) {
        v1 = 0x41400000;
    } else {
        v2 = *(uint32_u *)(a1->f0x0_64 + 156);
        v3 = *(ptr_u *)(sub_144e63d10(v2) + 2344);
        v4 = v3->f0xc_8;
        v5 = *(float_u *)(sub_144d9f7c0(v2) + 5280);
        if (v3 == NULL || v4 != 4) {
            v6 = *(ptr_u *)(a1->f0x8_64 + 4584);
            if (((v6 == NULL) | (v5 > 1.001f)) == 0) {
                if ((uint8_t)sub_1450b0320(v6, 0) != 0) {
                    return 0x3f800000;
                }
            }
            v7 = 0x3f8020c5;
            v8 = u128(0x40c0000040c00000, 0x40c0000040c00000);
            v9 = u128(0x4000000040000000, 0x4000000040000000);
        } else {
            v7 = 0x3f8020c5;
            v8 = u128(0x4140000041400000, 0x4140000041400000);
            v9 = u128(0x40c0000040c00000, 0x40c0000040c00000);
        }
        v1 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)!(as_f32((uint32_t)v7) < v5), 0, 32), v9, v8);
    }
    return v1;
}
