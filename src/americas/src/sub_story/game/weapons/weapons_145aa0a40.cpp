#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0a40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/peds/peds_141a0f8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_142fcbd80.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1463339b0::vf17()
{
    sub_145aa0a50(this);
    return 1;
}

void sub_145aa0a50(struct class_1463339b0 *a1)
{
    struct class_146333980 *v1;
    struct s_145aa0a50_32 *v2;
    float v3, v12;
    uint32_t v4, v6, v8;
    uint64_t v5, v16, v17, v24, v25;
    struct s_145aa0a50_33 *v7;
    struct s_145aa0a50_34 *v9;
    uint128_t v10;
    struct s_145aa0a50_35 *v11;
    struct s_145aa0a50_36 *v13;
    int32_t v14, v15, v22, v23;
    int64_t v18, v19, v26, v27;
    void *v20;
    struct s_145aa0a50_37 *v21;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[52];

    v1 = (struct class_146333980 *)a1->f0x230_64;
    v2 = (struct s_145aa0a50_32 *)sub_14165dcf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xc_8 & 2) != 0) {
        return;
    }
    v3 = v2->f0x108_f32;
    if (0.0f > v3 || v1 == NULL) {
        return;
    }
    v4 = v1->f0xb4_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = (struct s_145aa0a50_33 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00((uint32_t)v5);
        if (v7 == NULL) break;
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v8) == 0 || v7->f0x30_8 == 3) break;
        v9 = (struct s_145aa0a50_34 *)sub_1450da490(v8);
        if (v9 == NULL || (v9->f0x11_8 & 0x20) == 0) goto continue_b11;
        if (v5 >= a1->f0x284_32) {
            v10 = 0x3f800000;
        } else {
            v10 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 648);
        }
        local_c4 = 0x3dcccccd;
        local_c8 = 0x3e99999a;
        v11 = (struct s_145aa0a50_35 *)v2->f0x118_64;
        if (v11 == NULL) {
            v12 = 0.3f;
        } else {
            sub_142fcbd80(v11, &local_c4, &local_c8);
            *(uint64_u *)local_c0 = v11->f0x40_64;
            *(uint64_u *)&local_c0[8] = 0xffffffff;
            *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_c0[24] = 0;
            *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
            *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_c0[48] = 0xffc528e4;
            sub_14177d5c0(((struct s_140a0dee0_0 *)(local_c0)));
            sub_14177d5c0(((struct s_140a0dee0_0 *)(local_c0)));
            v13 = ((struct s_142fcbd80_0 *)(*(ptr_u *)local_c0));
            v14 = *(uint32_u *)&local_c0[8];
            v15 = v13->f0x1c_32 & 0x7fffffff;
            if (((v14 >= *(int32_u *)&local_c0[16]) & (v14 < v15)) != 0) {
                v16 = v13->f0x20_64;
                v17 = (uint64_t)&v13->f0x20_64 + v16;
                if (((v17 == 0) | (v16 == 1)) == 0) {
                    v18 = (int32_t)(v14 + *(uint32_u *)&local_c0[12]);
                    v19 = v18 / (uint32_t)v15;
                    if ((int32_t)v19 != v19) __trap("de");
                    v20 = (void *)(v17 + (uint64_t)(uint32_t)(v18 % (uint32_t)v15) * 80);
                    local_c8 = as_u32(f32_min_x86(f32_min_x86(as_f32(local_c8), *(float_u *)(((char *)(v20)) + 72)), *(float_u *)(((char *)(v20)) + 76)));
                }
            }
            *(uint64_u *)local_c0 = v11->f0x40_64;
            *(uint64_u *)&local_c0[8] = 0xffffffff;
            *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_c0[24] = 0;
            *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
            *(uint32_u *)&local_c0[40] = 0xffc528e4;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c0)));
            v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v22 = *(uint32_u *)&local_c0[8];
            v23 = v21->f0x1c_32 & 0x7fffffff;
            if (((v22 >= *(int32_u *)&local_c0[16]) & (v22 < v23)) == 0) {
                v12 = as_f32(local_c8);
            } else {
                v24 = v21->f0x20_64;
                v12 = as_f32(local_c8);
                v25 = (uint64_t)&v21->f0x20_64 + v24;
                if (((v25 == 0) | (v24 == 1)) == 0) {
                    v26 = (int32_t)(v22 + *(uint32_u *)&local_c0[12]);
                    v27 = v26 / (uint32_t)v23;
                    if ((int32_t)v27 != v27) __trap("de");
                    v12 = f32_min_x86(v12, *(float_u *)(v25 + (uint64_t)(uint32_t)(v26 % (uint32_t)v23) * 80 + 72));
                }
            }
        }
        sub_141a0f8e0(((struct class_1462e6510 *)(v7)), v10, 1.0f, v3, local_c4, v12);
        v6 = v1->f0xb4_32;
    continue_b11:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}
