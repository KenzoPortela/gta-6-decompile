#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed32c0.h"

void sub_1430d8e20(struct s_145ed32c0_0 *a1, struct s_144e28fc0_0 *a2)
{
    struct s_1430d8e20_32 *v1;
    struct s_1430d8e20_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v13;
    uint128_t v11, v12;
    uint32_t v14, v21;
    struct s_1430d8e20_34 *v15;
    uint64_t v16, v17, v18, v19, v20;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b0[34];

    *(uint128_u *)a1 = 0;
    sub_144da60a0(local_b0, a2, 26, 0x687ad00d);
    if (*(uint8_t *)&local_b0[33] != 0) {
        return;
    }
    do {
        v1 = *(ptr_u *)&local_b0[8];
        if (v1->f0xf_8 != 26) goto continue_b23;
        v2 = (struct s_1430d8e20_33 *)v1->f0x28_64;
        v3 = v1->f0x18_f32;
        v4 = v2->f0x48_f32;
        v5 = v2->f0x4c_f32;
        if (0.0f > v1->f0x1c_f32 || !(v5 >= v4)) {
            if (v4 > v5) {
                v6 = v5 + 1.0f;
                if (!(v5 > v3)) {
                    v7 = v3;
                } else {
                    v7 = v3 + 1.0f;
                }
            } else {
                v7 = v3;
                v6 = v5;
            }
            if (v7 >= v4 && v6 >= v7) {
                v8 = v6 - v4;
                if (v8 != 0.0f) {
                    v9 = (v7 - v4) / v8;
                    goto L_b14;
                }
            }
            v10 = 0.5f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 <= v5), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 1.0f))) + v5);
            if (!(v5 >= v4)) {
                v11 = (uint128_t)as_u32(v3);
            } else {
                v11 = (uint128_t)as_u32(v3 + 1.0f);
            }
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 < v4), (uint128_t)as_u32(v3), v11);
            v9 = as_f32((uint32_t)(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v10), 0, 32) & 0x3f800000));
        } else if (v4 > v3) {
            v9 = 0.0f;
        } else {
            v13 = v5 - v4;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v3), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), 0x3f800000, (uint128_t)as_u32((v3 - v4) / v13))));
        }
    L_b14:
        local_cc = as_u32(v9);
        v14 = v1->f0x10_32;
        local_d0 = v14;
        sub_140008c80(v2, local_c8);
        v15 = *(ptr_u *)&local_c8[8];
        if (v15 == NULL) goto continue_b23;
        v16 = v15->f0x8_64;
        v17 = v16 == 1 ? 0 : v16 + (uint64_t)v15 + 8;
        v18 = (uint64_t)v15->f0x4_32 & 0x7fffffff;
        if (v18 == 0) goto continue_b23;
        v19 = v18 << 2;
        v20 = 0;
        while (*(uint32_u *)(v17 + v20) != 0xde7ecd51) {
            v20 = v20 + 4;
            if (v19 == v20) goto continue_b23;
        }
        *(uint64_u *)local_c8 = 0;
        sub_140a1b410(a2, v14, local_c8);
        if (v1->f0xf_8 != 26) {
            v21 = 0x3f800000;
        } else {
            v21 = v1->f0x20_32;
        }
        local_d4 = v21;
        sub_145ed32c0(a1, v2, &local_d4, &local_cc, &local_d0, local_c8);
    continue_b23:
        sub_144db7670(local_b0);
    } while (*(uint8_t *)&local_b0[33] != 1);
    return;
}
