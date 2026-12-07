#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

int8_t class_14641add0__vf0(struct class_14641add0 *self, void *a2, struct s_145ec9fe0_2 *a3)
{
    uint32_t v1;
    float v2, v3, v4;
    uint64_t v5, v6, v7, v8, v12;
    uint128_t v9, v10;
    struct class_14641adb0 *v11;
    uint32_t local_6c;

    v1 = self->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = a3->f0x0_f32;
        v4 = 1.0f;
        v5 = 40;
        v6 = 0;
        v7 = v1;
        for (;;) {
            v8 = self->f0x38_64 + v5;
            if (v3 > v4 * *(float_u *)(v8 - 24)) break;
            v6 = v6 + 1;
            if (v6 >= (uint32_t)v7) {
                v9 = (uint128_t)as_u32(v3);
            } else {
                v9 = (uint128_t)as_u32(v3 / *(float_u *)v8);
            }
            v10 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32);
            a3->f0x0_32 = v_select32x4(v10, insert128(v9, as_u32(as_f32((uint32_t)v9) / v4), 0, 32), v9);
            local_6c = 0x3f800000;
            v11 = *(ptr_u *)(v8 - 32);
            v12 = (uint64_t)v11->vt->vf0;
            if (v12 != (uint64_t)class_14641adb0__vf0) {
                ((fn_t)v12)(v11, &local_6c, v10);
            } else {
                class_14641adb0__vf0(v11, &local_6c, a3);
            }
            v2 = v4 * as_f32(local_6c);
            a3->f0x0_f32 = v3;
            v7 = self->f0x34_32;
            if (v6 >= v7) {
                *(float_u *)a2 = v2;
                return 1;
            }
            v4 = v2;
            v5 = v5 + 24;
        }
        a3->f0x4_32 = v6;
        v2 = v4;
    }
    *(float_u *)a2 = v2;
    return 1;
}
