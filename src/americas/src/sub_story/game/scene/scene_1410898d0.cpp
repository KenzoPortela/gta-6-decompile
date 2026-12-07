#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410898d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"
#include "americas/src/sub_story/game/scene/scene_145b4e490.h"

int32_t sub_1410898d0(struct s_1410898f0_0 *a1)
{
    sub_1410898f0(a1);
    return sub_144fd4020(((struct class_146627d10 *)(a1)));
}

void sub_1410898f0(struct s_1410898f0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;
    uint128_t v4, v7, v9, v10;
    void *v5;
    double v6, v11, v12;
    float v8, v13;

    if (a1->f0x63_8 == 1) {
        v1 = a1->f0x590_32;
        if (v1 != 0) {
            if (a1->f0x598_8 == 1) {
                v2 = *(uint16_u *)(((char *)(sub_144da4590())) + 0x3b78c);
                v3 = sub_145b4e670(v2);
                if (v3 == 0) goto L_b1;
                v4 = *(uint64_u *)v3;
                v5 = ((char *)((void *)a1)) + 1416;
            } else {
                v5 = ((char *)((void *)a1)) + 1408;
                ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x5b8_64))->sub_1409d2080((uint64_t)(&v4));
            }
            v6 = as_f64((uint64_t)v4) - *(double_u *)v5;
            v7 = insert128(v4, as_u64(v6), 0, 64);
            v8 = (float)v6;
            if (v8 > 0.0f) {
                v9 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1288)), insert128(v7, as_u32(v8 / ((float)(int64_t)(uint64_t)v1 * 0.001f)), 0, 32));
                a1->f0x61c_f32 = as_f32((uint32_t)v9) * a1->f0x618_f32;
            }
        }
    }
L_b1:
    v10 = sub_1409d2030(a1);
    if (as_f64((uint64_t)v10) >= 0.0) {
        v11 = (double)(int64_t)(uint64_t)a1->f0x628_32 * 0.001;
        if (v11 > 0.0) {
            v12 = as_f64((uint64_t)v10) / v11;
            v13 = (float)v12;
            a1->f0x620_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1232)), ~insert128(insert128(v10, as_u64(v12), 0, 64), (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
        }
    }
    return;
}
