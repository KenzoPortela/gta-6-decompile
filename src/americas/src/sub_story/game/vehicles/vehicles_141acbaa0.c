#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbaa0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbc80.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_141acbaa0(struct s_141acbaa0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;
    bool v3;
    float v4, v6, v7, v8;
    uint128_t v5;
    uint64_t local_3f0;
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    v1 = (void *)a1 + 144;
    local_3f0 = a2;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    sub_145213ee0(&local_3f0, local_3e8);
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_1409acd90(v2, a4) != 0) {
        return;
    }
    v3 = a3 == 0;
    if (!v3) {
        v4 = a1->f0x6c_f32;
        ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(a1->f0x40_64), 16,   &v5);
        if (!(f32_max_x86(as_f32((uint32_t)v5), v4) > 0.0f) || !(a1->f0x6c_f32 > 0.0f)) {
            return;
        }
    }
    sub_1452b3070(local_3e8);
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
    *(uint8_t *)&local_6e[22] = 0;
    v6 = (float)(int32_t)(uint32_t)(uint8_t)sub_141acbc80(sub_144da3240(a1->f0x40_64));
    sub_14544b920(local_3e8, 0x82da7fec, v6, 1);
    sub_14544b920(local_3e8, 0x5d799ea0, a1->f0xb4_32, 1);
    *(uint32_u *)&local_3e8[648] = a4;
    if (!v3) {
        v7 = a1->f0x6c_f32;
        v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
        *(uint32_u *)&local_3e8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        *(uint32_u *)&local_3e8[768] = 1;
    }
    sub_1404a7310(a1, a2, v1, local_3e8, 1);
    sub_144de1380(local_6e);
    return;
}
