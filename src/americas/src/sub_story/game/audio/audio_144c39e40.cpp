#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/audio/audio_144c39d80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146717400::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    struct s_144c39e40_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8;
    bool v6, v14;
    float v9, v12;
    uint128_t v10, v11, v13;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c39e40_32 *)this->f0x8_64;
    v2 = v1->f0x38_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_141cd5210(v2);
    }
    v4 = v1->f0x3c_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_141cd5210(v4);
    }
    v6 = 0.0f > a2->f0x474_f32 * a2->f0x470_f32;
    v7 = v6 ? v3 : v5;
    v8 = v6 ? v5 : v3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e60)));
    if ((v5 & v3) == -1) {
        sub_142370e70();
    } else {
        if (v7 == -1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e60))); return;
        }
        if (v5 != v3) {
            v9 = *(float_u *)(this->f0x8_64 + 64);
            if (v9 >= 0.0f) {
                if (v8 != -1) {
                    sub_142370db0(v8, v7, v9, 0);
                }
            } else {
                v10 = sub_145100b40(((struct class_146707380 *)(this)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v11);
                v12 = as_f32((uint32_t)v10) - as_f32((uint32_t)v11);
                v13 = insert128(v10, as_u32(v12), 0, 32);
                v14 = f32_unordered(v12, 0.0f);
                if (f32_lessgreater(v12, 0.0f) || v14) {
                    if (v8 != -1) {
                        sub_142370c10(v8, 1);
                    }
                    sub_142370eb0(v7, v13, 0);
                } else {
                    sub_142370c10(v7, 1);
                }
            }
        } else {
            sub_142371e60(v8, 1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e60))); return;
}
