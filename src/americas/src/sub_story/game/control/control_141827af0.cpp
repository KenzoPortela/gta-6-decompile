#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141827af0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_141827d60.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void class_1466a1980::vf4(struct s_141827af0_1 *a2)
{
    uint32_t v1, v11, v12, v15;
    struct s_141827af0_36 *v2, *v8;
    uint64_t v3, v6, v13;
    struct s_141827af0_33 *v4;
    struct s_141827af0_35 *v5;
    struct s_141827af0_37 *v7;
    float v9, v16, v17;
    void *v10;
    struct s_144e28fc0_0 *v14;
    bool v18;
    uint8_t local_58[12];

    v1 = a2->f0x20_32;
    if (v1 != 3) {
        if (v1 != 1) {
            return;
        }
        v2 = (struct s_141827af0_36 *)a2->f0x0_64;
        v3 = this->f0x10_32 << 16;
    } else {
        v4 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v4 != NULL) {
            v5 = (struct s_141827af0_35 *)this->f0x8_64;
            v6 = sub_14069e270(((void *)(*(uint64_u *)(v4->f0x3b30_64 + 16))));
            v2 = (struct s_141827af0_36 *)a2->f0x0_64;
            if ((uint8_t)v6 == 0 || (v2->f0x62_8 & 1) != 0) {
                v3 = this->f0x10_32 << 16;
                sub_141372fb0(v2, v3, 0); return;
            }
            v7 = (struct s_141827af0_37 *)sub_141827d20(this->f0x10_16, v2);
            if (v7 == NULL) {
                v8 = (struct s_141827af0_36 *)a2->f0x0_64;
                v9 = v8->f0x48_f32 - this->f0x24_f32;
                if (!(this->f0x1c_f32 > v9)) {
                    return;
                }
                v7 = (struct s_141827af0_37 *)sub_141827d40(this->f0x10_16, v8);
                v7->f0xe0_32 = v5->f0x18_32;
                v7->f0x18_32 = v5->f0x1c_32;
                sub_1406a0dc0(v4, ((struct s_14001cf40_32 *)(local_58)), v5->f0x20_32);
                v10 = *(ptr_u *)local_58;
                if (v10 == NULL) {
                    v11 = 26;
                } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_58))) < 0) {
                    v11 = 26;
                } else {
                    v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 52))(v10, *(uint32_u *)&local_58[8]);
                }
                v7->f0x38_32 = v11;
                v7->f0x28_32 = this->f0x18_32;
                v7->f0x30_32 = (uint32_t)sub_1407f4f10(v7);
                v7->f0x24_f32 = this->f0x1c_f32 - v9;
                v7->f0x2c_32 = this->f0x20_32;
                v7->f0x30_32 = (uint32_t)sub_1407f4f10(v7);
                v12 = v5->f0x38_32;
                if (v12 != 0) {
                    v13 = v5->f0x30_64;
                    if (v13 != 0) {
                        sub_141827d60(v7, v4, v5->f0x28_64, v12, v13);
                    }
                }
                sub_14148c6a0(((struct class_1465e35e0 *)(v7)), v5->f0x40_8);
            }
            v14 = (struct s_144e28fc0_0 *)sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 72))));
            *(uint32_u *)local_58 = 0x3f800000;
            v15 = v5->f0x3c_32;
            if (v15 == 0) {
                return;
            }
            if ((uint8_t)sub_145146ab0(v14, v15, local_58) == 0) {
                return;
            }
            v16 = f32_min_x86(f32_max_x86(*(float_u *)local_58, 0.0f), 1.0f);
            v7->f0x34_f32 = v16;
            v17 = v7->f0x20_f32;
            v18 = f32_unordered(v17, 0.0f);
            if (f32_lessgreater(v17, 0.0f) || v18) {
                return;
            }
            v7->f0x30_f32 = v16;
            return;
        }
        v2 = (struct s_141827af0_36 *)a2->f0x0_64;
        v3 = this->f0x10_32 << 16;
    }
    sub_141372fb0(v2, v3, 0); return;
}

uint64_t sub_141827d20(uint32_t a1, struct s_1415fd070_0 *a2)
{
    return sub_1415fd060(a2, a1 << 16, 0);
}

uint64_t sub_141827d40(uint32_t a1, struct s_140b98260_0 *a2)
{
    return ((uint64_t)(sub_14148c4c0(a2, a1 << 16, 0)));
}
