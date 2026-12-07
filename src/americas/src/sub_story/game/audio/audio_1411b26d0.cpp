#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void class_1466a1920::vf4(struct s_1411b26d0_1 *a2)
{
    uint32_t v1, v12;
    struct s_1411b26d0_36 *v2, *v7, *v10;
    uint64_t v3, v6;
    struct s_1411b26d0_33 *v4;
    struct s_1411b26d0_35 *v5;
    float v8, v14, v15;
    struct s_1411b26d0_38 *v9;
    struct s_144e28fc0_0 *v11;
    struct s_1411b26d0_39 *v13;
    bool v16;
    uint32_t local_3c;

    v1 = a2->f0x20_32;
    if (v1 != 3) {
        if (v1 != 1) {
            return;
        }
        v2 = (struct s_1411b26d0_36 *)a2->f0x0_64;
        v3 = this->f0x10_32 << 16;
    } else {
        v4 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v4 != NULL) {
            v5 = (struct s_1411b26d0_35 *)this->f0x8_64;
            v6 = sub_14069e270(((void *)(*(uint64_u *)(v4->f0x3b30_64 + 16))));
            v2 = (struct s_1411b26d0_36 *)a2->f0x0_64;
            if ((uint8_t)v6 == 0 || (v2->f0x62_8 & 1) != 0) {
                v3 = this->f0x10_32 << 16;
                sub_141372fb0(v2, v3, 0); return;
            }
            if (sub_1411b28b0(this->f0x10_16, v2, 0) == 0) {
                v7 = (struct s_1411b26d0_36 *)a2->f0x0_64;
                v8 = v7->f0x48_f32 - this->f0x24_f32;
                if (!(this->f0x1c_f32 > v8)) {
                    return;
                }
                v9 = (struct s_1411b26d0_38 *)sub_1411b28f0(this->f0x10_16, v7, 0);
                v9->f0x2a4_32 = v5->f0x18_32;
                v9->f0x18_32 = v5->f0x1c_32;
                v9->f0x28_32 = this->f0x18_32;
                v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
                v9->f0x24_f32 = this->f0x1c_f32 - v8;
                v9->f0x2c_32 = this->f0x20_32;
                v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
                sub_141373140(v9, v4, v5->f0x20_64, v5->f0x30_32, v5->f0x28_64);
            }
            v10 = (struct s_1411b26d0_36 *)a2->f0x0_64;
            v11 = (struct s_144e28fc0_0 *)sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(v10->f0x28_64 + 72))));
            local_3c = 0x3f800000;
            v12 = v5->f0x34_32;
            if (v12 == 0) {
                return;
            }
            if ((uint8_t)sub_145146ab0(v11, v12, &local_3c) == 0) {
                return;
            }
            v13 = (struct s_1411b26d0_39 *)sub_1411b28b0(this->f0x10_16, v10, 0);
            v14 = f32_min_x86(f32_max_x86(as_f32(local_3c), 0.0f), 1.0f);
            v13->f0x34_f32 = v14;
            v15 = v13->f0x20_f32;
            v16 = f32_unordered(v15, 0.0f);
            if (f32_lessgreater(v15, 0.0f) || v16) {
                return;
            }
            v13->f0x30_f32 = v14;
            return;
        }
        v2 = (struct s_1411b26d0_36 *)a2->f0x0_64;
        v3 = this->f0x10_32 << 16;
    }
    sub_141372fb0(v2, v3, 0); return;
}

uint64_t sub_1411b28b0(uint32_t a1, struct s_1415fd070_0 *a2, uint16_t a3)
{
    return sub_1415fd060(a2, a3 | (a1 << 16), 0);
}

void *sub_1411b28d0(struct s_1411b28d0_0 *a1)
{
    return ((char *)((void *)a1)) + (uint64_t)a1->f0x648_32 * 48 + 1616;
}

uint64_t sub_1411b28f0(uint32_t a1, struct s_140b98260_0 *a2, uint16_t a3)
{
    return ((uint64_t)(sub_1411b2910(a2, a3 | (a1 << 16), 0)));
}
