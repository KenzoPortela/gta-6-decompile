#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146413570::vf169(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7, v9;
    struct s_145849750_33 *v3;
    int32_t v6;
    uint128_t v8, v10, v11, v12, v18, v19, v20;
    float v13, v14, v15, v16, v17, v22;
    struct s_145849750_35 *v21;
    uint8_t local_108[68];

    v1 = ((struct class_146415300 *)((struct class_146415300 *)this))->vf169(a2);
    if ((uint32_t)v1 != 0 || (this->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_145849750_33 *)sub_144e23bb0(v2);
    if (v3 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor(((struct class_1461bf888 *)(((char *)((void *)v3)) + 128)));
        if ((uint8_t)sub_1406d3bd0(*(uint32_u *)&local_108[64], this->f0x178_32) != 0 && v3->f0x110_32 == 3) {
            v4 = v2;
            goto L_b10;
        }
    }
    if (this->f0x3f4_8 != 0) {
        if (this->f0x3f5_8 == 0) {
            v5 = this->f0x3ec_32;
            v6 = *(uint32_u *)&g_14abbef40;
            v4 = v2;
        } else {
            v7 = *(uint32_u *)&g_14abbef40;
            this->f0x3ec_32 = v7;
            this->f0x3f5_8 = 0;
            v5 = v7;
            v6 = v7;
            v4 = a2->f0x9c_32;
        }
        if ((int32_t)(v5 + this->f0x3f0_32) > v6) goto L_b10;
    } else {
        v4 = v2;
        v6 = *(uint32_u *)&g_14abbef40;
    }
    v8 = sub_140a00000(v4);
    v9 = this->f0x414_32;
    v10 = cosf(v9);
    v11 = sinf(v9);
    v12 = cosf(v8);
    v13 = f32_fma(as_f32((uint32_t)as_u128(sinf(v8))), -0.25f, -(as_f32((uint32_t)v11) * 0.75f));
    v14 = f32_fma(0.75f, as_f32((uint32_t)v10), as_f32((uint32_t)v12) * 0.25f);
    v15 = f32_fma(v13, v13, v14 * v14);
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = v16 * -0.5f * f32_fma(v16, v15 * v16, -3.0f);
    v18 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v15) & insert128(v12, as_u32(v17 * v14), 0, 32);
    if (!(v15 > 0.0f)) {
        v19 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v19 = insert128(v12, as_u32(v17 * as_f32(as_u32(v13) ^ 0x80000000)), 0, 32);
    }
    v20 = atan2f(v19, v18);
    this->f0x414_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + 3.1415927f), v20, insert128(v20, as_u32(as_f32((uint32_t)v20) + 6.2831855f), 0, 32)), insert128(v20, as_u32(as_f32((uint32_t)v20) + -6.2831855f), 0, 32));
    this->f0x3ec_32 = v6;
    this->f0x3f0_32 = 100;
    this->f0x3f4_8 = 1;
    this->f0x420_32 = 0;
    v4 = a2->f0x9c_32;
L_b10:
    v21 = (struct s_145849750_35 *)sub_145238d70(*(uint32_u *)(this->f0x10_64 + 156));
    if ((*(uint64_u *)(sub_144fa1860(v4) + 3648) & 0x40000000030) != 0) {
        this->f0x42c_32 = 0;
        return v1;
    }
    if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
        this->f0x42c_32 = 0;
        return v1;
    }
    if ((v21->f0x58_32 != -1 && v21->f0x5c_32 != 0xffff) || (this->f0x2b2_8 & 0x10) != 0 || this->f0x2d0_64 != 0) {
        this->f0x42c_32 = 0;
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = this->f0x42c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    this->f0x42c_f32 = v22;
    if (!(v22 >= 1.0f)) {
        return v1;
    }
    this->f0x42c_32 = 0;
    ((struct class_146415300 *)(this))->sub_1411e5d80(a2, 0.0);
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return v1;
}
