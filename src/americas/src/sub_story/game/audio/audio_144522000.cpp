#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/audio/audio_14042ad70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_1406c9970.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ab50.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b270.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/script/script_140de85b0.h"
#include "americas/src/sub_story/game/scene/scene_1410898d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5980.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"
#include "americas/src/sub_story/game/vfx/vfx_141505a70.h"
#include "americas/src/sub_story/game/scene/scene_1415816e0.h"
#include "americas/src/sub_story/game/scene/scene_141581780.h"
#include "americas/src/sub_story/game/scene/scene_141581790.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/audio/audio_1417e1b60.h"
#include "americas/src/sub_story/game/audio/audio_1417e1c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14181aaa0.h"
#include "americas/src/sub_story/game/task/ai_1419045c0.h"
#include "americas/src/sub_story/game/task/ai_141904ec0.h"
#include "americas/src/sub_story/game/audio/audio_14199c210.h"
#include "americas/src/sub_story/game/audio/audio_141ad82f0.h"
#include "americas/src/sub_story/game/audio/audio_141d46870.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_1420f6450.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_142ea3890.h"
#include "americas/src/sub_story/game/text/text_14451d270.h"
#include "americas/src/sub_story/game/audio/audio_1445211d0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/audio/audio_14522e900.h"
#include "americas/src/sub_story/game/renderer/renderer_1457106f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/audio/audio_145828fb0.h"
#include "americas/src/sub_story/game/animation/animation_145a04740.h"
#include "americas/src/sub_story/game/animation/animation_145a04790.h"
#include "americas/src/sub_story/game/camera/camera_145a09f90.h"
#include "americas/src/sub_story/game/audio/audio_145a4e1b0.h"
#include "americas/src/sub_story/game/scene/scene_145b4d9a0.h"
#include "americas/src/sub_story/game/scene/scene_145b4e490.h"
#include "americas/src/sub_story/game/audio/audio_145f18630.h"

void *sub_144522000(struct s_144522000_0 *a1, void *a2, void *a3)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + a1->f0x86_8;
    v2 = (uint32_t)((uint64_t)v1 + 136) & 3;
    *(uint8_t *)a3 = *(uint8_t *)(((char *)(v1)) + 135);
    v3 = ((char *)(v1)) + (v2 == 0 ? (uint64_t)v2 : 4 - (uint64_t)v2) + 136;
    *(ptr_u *)a2 = v3;
    return v3;
}

int8_t class_1466285c0::vf8()
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v5, v7;
    struct s_144522040_32 *v3;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[61];

    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 40))), &local_74);
    v1 = local_74;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 110)));
    if (v2 == 0) {
        return v2 != 0;
    }
    *(uint64_u *)&local_70[16] = 0xbff0000000000000;
    *(uint64_u *)&local_70[32] = 2;
    *(uint8_t *)&local_70[60] = 0;
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = v2;
    v3 = (struct s_144522040_32 *)this->f0x18_64;
    *(double_u *)&local_70[24] = (double)v3->f0x14_f32;
    *(uint32_u *)&local_70[56] = v3->f0x18_8;
    if (v3->f0x1c_32 == 0) {
        sub_144522160(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_140057970_32 *)(local_70)));
        return v2 != 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v3)) + (v4 << 2) + 32))), &local_78);
        v6 = local_78;
        v7 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v6, 121)));
        if (v7 != 0) {
            v8 = v5 + 1;
            *(uint32_u *)&local_70[36] = v8;
            *(uint64_u *)(local_98 + ((uint64_t)(uint32_t)v5 << 3) + 80) = v7;
            v5 = v8;
        }
        v3 = (struct s_144522040_32 *)this->f0x18_64;
        v4 = v4 + 1;
    } while (v4 < v3->f0x1c_32);
    sub_144522160(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_140057970_32 *)(local_70)));
    return v2 != 0;
}

void sub_144522160(struct class_146627820 *a1, struct s_1457106f0_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_144522160_32 *v5;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x274c_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = ((struct s_140231120_60 *)(*(ptr_u *)(a1->f0x2750_64 + (v3 << 3))));
        if (__builtin_expect(!!(v5->f0x140_32 == 2), 0)) {
            sub_1457106f0(((struct class_146627e80 *)(v5)), a2);
            v4 = a1->f0x274c_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1445221d0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1445221d0_32 *v1, *v2, *v4;
    uint64_t v3;

    v1 = (struct s_1445221d0_32 *)a5;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1445221d0_32 *)v1->f0x18_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        if (v1->f0x458_32 - 2 <= 4) {
            if ((uint32_t)sub_1445222c0(*(uint8_t *)(v1->f0x8_64 + 123), 0) != 0) goto L_b13;
            a1 = (uint32_t)a1;
        }
    }
    if ((uint32_t)a1 == 0) {
        return;
    }
    v3 = 0;
    v1 = NULL;
    do {
        v4 = ((struct s_141905050_2 *)(*(ptr_u *)(((char *)(a2)) + (v3 << 3))));
        if (v4->f0x458_32 - 2 > 4) goto continue_b11;
        if ((uint32_t)sub_1445222c0(*(uint8_t *)(v4->f0x8_64 + 123), ((struct s_141905050_2 *)(v4->f0x18_64))) != 2) goto continue_b11;
        if (v1 != NULL) {
            if (!(v1->f0x468_f64 > v4->f0x468_f64)) goto continue_b11;
        }
        v1 = v4;
    continue_b11:
        v3 = v3 + 1;
    } while ((uint32_t)a1 != v3);
    if (v1 == NULL) {
        return;
    }
L_b13:
    *(uint64_u *)a3 = VCALL(v1, 11)(v1);
    *(uint64_u *)a4 = v1->f0x468_64;
    return;
}

uint32_t sub_1445222c0(uint8_t a1, struct s_1445222c0_1 *a2)
{
    uint32_t v1, v2;

    v1 = 0xffffffff;
    v2 = a1;
    for (; a2 != NULL; v1 = v1 >= v2 ? v2 : v1, v2 = *(uint8_t *)(a2->f0x8_64 + 123), a2 = ((struct s_141905050_2 *)(a2->f0x18_64))) {
    }
    return v1 < v2 ? v1 : v2;
}

struct s_1445222f0_0 *sub_1445222f0(struct s_1445222f0_0 *a1)
{
    for (;;) {
        a1 = (struct s_1445222f0_0 *)a1->f0x18_64;
        if (a1 == NULL) break;
        if (a1->f0x458_32 - 2 <= 4) {
            return a1;
        }
    }
    return NULL;
}

void sub_144522310(struct class_146627cd0 *a1)
{
    struct s_144522310_32 *v1, *v21;
    float v2, v4, v5, v6, v8, v9, v10, v11, v25;
    uint16_t v3, v7;
    uint32_t v12, v13, v15, v17, v18;
    uint64_t v14, v19;
    void *v16, *v20;
    uint128_t v22, v23, v24;

    v1 = (struct s_144522310_32 *)a1->f0x240_64;
    v2 = v1->f0x4_f32;
    a1->f0x200_32 = -(int32_t)(0.0f <= v2 + 99.0f) & (uint32_t)as_u128(exp2f(v2 * 0.1660964f));
    v3 = v1->f0xc_16;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = (float)(int32_t)(uint32_t)v3 * 5e-5f;
        v6 = as_f32((as_u32(v5) & 0x7fffff) | 0x3f800000);
        v4 = f32_fma(0.08685557f, f32_fma(-v6, f32_fma(v6, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v5) >> 23) - 127) + -1.6749035f), 1.0f);
    }
    a1->f0x204_f32 = v4;
    a1->f0x208_f32 = v4;
    a1->f0x20c_32 = v1->f0x10_32;
    a1->f0x1dc_16 = v1->f0x1a_16;
    a1->f0x1d4_32 = v1->f0x20_32;
    a1->f0x1d8_32 = v1->f0x28_32;
    a1->f0x1ec_16 = v1->f0x30_16;
    a1->f0x1e4_32 = v1->f0x34_32;
    a1->f0x1e8_32 = v1->f0x3c_32;
    v7 = v1->f0x44_16;
    if (v7 == 0) {
        v8 = 0.0f;
    } else {
        v9 = (float)(int32_t)(uint32_t)v7 * 5e-5f;
        v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
        v8 = f32_fma(f32_fma(-v10, f32_fma(v10, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f);
    }
    a1->f0x214_f32 = v8;
    a1->f0x218_f32 = v8;
    a1->f0x21c_32 = v1->f0x48_32;
    v11 = v1->f0x54_f32;
    a1->f0x22c_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 99.0f) & as_u128(exp2f(v11 * 0.1660964f));
    v12 = a1->f0x25c_32;
    if (v12 == -1) {
        return;
    }
    v13 = a1->f0x1f4_32;
    if (__builtin_expect(!!(v13 != a1->f0x1f0_32), 0)) {
        v14 = v13;
        v15 = v12;
        v16 = (void *)a1->f0x1f8_64;
    } else {
        v17 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 4);
        v18 = a1->f0x1f4_32;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            memcpy(v16, ((void *)(a1->f0x1f8_64)), (uint64_t)v18 << 4);
        }
        v19 = a1->f0x1f8_64;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_144d9c130(v19);
        }
        a1->f0x1f8_64 = (uint64_t)v16;
        a1->f0x1f0_32 = v17;
        v14 = a1->f0x1f4_32;
        v15 = a1->f0x25c_32;
    }
    a1->f0x1f4_32 = v14 + 1;
    v20 = ((char *)(v16)) + ((uint64_t)(uint32_t)v14 << 4);
    *(uint32_u *)v20 = v15;
    v21 = (struct s_144522310_32 *)a1->f0x240_64;
    v22 = v_shuffle32x4((uint128_t)v21->f0x5c_32, (uint128_t)v21->f0x64_32, 0, 4, 2, 3);
    v23 = v_fmul32x4(v22, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v24 = exp2f(v23);
    *(uint64_u *)(((char *)(v20)) + 4) = (uint64_t)v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x42c6000042c60000, 0x42c6000042c60000))) & (uint64_t)v_shuffle32x4(v24, as_u128(exp2f(v_shuffle32x4(v23, v23, 1, 1, 3, 3))), 0, 4, 2, 3);
    v25 = v21->f0x6c_f32;
    *(uint32_u *)(((char *)(v20)) + 12) = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 99.0f) & as_u128(exp2f(v25 * 0.1660964f));
    return;
}

void sub_144522670(struct class_146627cd0 *a1)
{
    struct s_144522670_32 *v1, *v13;
    float v2, v4, v5, v6, v8, v9, v10, v11, v17;
    uint16_t v3, v7;
    struct s_144522670_33 *v12;
    uint128_t v14, v15, v16;

    v1 = (struct s_144522670_32 *)a1->f0x240_64;
    v2 = v1->f0x8_f32;
    a1->f0x200_32 = -(int32_t)(0.0f <= v2 + 99.0f) & (uint32_t)as_u128(exp2f(v2 * 0.1660964f));
    v3 = v1->f0xe_16;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = (float)(int32_t)(uint32_t)v3 * 5e-5f;
        v6 = as_f32((as_u32(v5) & 0x7fffff) | 0x3f800000);
        v4 = f32_fma(0.08685557f, f32_fma(-v6, f32_fma(v6, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v5) >> 23) - 127) + -1.6749035f), 1.0f);
    }
    a1->f0x204_f32 = v4;
    a1->f0x208_f32 = v4;
    a1->f0x20c_32 = v1->f0x14_32;
    a1->f0x1dc_16 = v1->f0x1c_16;
    a1->f0x1d4_32 = v1->f0x24_32;
    a1->f0x1d8_32 = v1->f0x2c_32;
    a1->f0x1ec_16 = v1->f0x32_16;
    a1->f0x1e4_32 = v1->f0x38_32;
    a1->f0x1e8_32 = v1->f0x40_32;
    v7 = v1->f0x46_16;
    if (v7 == 0) {
        v8 = 0.0f;
    } else {
        v9 = (float)(int32_t)(uint32_t)v7 * 5e-5f;
        v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
        v8 = f32_fma(f32_fma(-v10, f32_fma(v10, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f);
    }
    a1->f0x214_f32 = v8;
    a1->f0x218_f32 = v8;
    a1->f0x21c_32 = v1->f0x4c_32;
    v11 = v1->f0x58_f32;
    a1->f0x22c_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 99.0f) & as_u128(exp2f(v11 * 0.1660964f));
    if (a1->f0x25c_32 != -1) {
        v12 = (struct s_144522670_33 *)sub_145f18630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 496)));
        v13 = (struct s_144522670_32 *)a1->f0x240_64;
        v12->f0x0_32 = a1->f0x25c_32;
        v14 = v_shuffle32x4((uint128_t)v13->f0x60_32, (uint128_t)v13->f0x68_32, 0, 4, 2, 3);
        v15 = v_fmul32x4(v14, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
        v16 = exp2f(v15);
        v12->f0x4_64 = (uint64_t)v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x42c6000042c60000, 0x42c6000042c60000))) & (uint64_t)v_shuffle32x4(v16, as_u128(exp2f(v_shuffle32x4(v15, v15, 1, 1, 3, 3))), 0, 4, 2, 3);
        v17 = v13->f0x70_f32;
        v12->f0xc_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 99.0f) & as_u128(exp2f(v17 * 0.1660964f));
    }
    return;
}

void sub_144522930(struct class_146627cd0 *a1)
{
    struct s_144522930_32 *v1, *v13, *v16, *v27;
    float v2, v4, v6, v7, v8, v9, v10, v17, v19, v20, v21, v22, v23, v24, v34;
    uint128_t v3, v25, v28, v29, v30, v31, v32, v33;
    uint16_t v5, v12, v15, v18;
    uint32_t v11, v14;
    struct s_144522930_33 *v26;

    v1 = (struct s_144522930_32 *)a1->f0x240_64;
    v2 = v1->f0x8_f32;
    v3 = exp2f(v2 * 0.1660964f);
    v4 = a1->f0x14_f32;
    a1->f0x200_f32 = f32_fma(v4, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 99.0f), insert128(v3, as_u32(as_f32((uint32_t)v3) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))), 1.0f) * a1->f0x200_f32;
    v5 = v1->f0xe_16;
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v7 = (float)(int32_t)(uint32_t)v5 * 5e-5f;
        v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
        v6 = f32_fma(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f);
    }
    v9 = v6 * v4;
    a1->f0x204_f32 = v9;
    a1->f0x208_f32 = v9;
    v10 = v1->f0x14_f32;
    if (v10 != 0.71f) {
        a1->f0x20c_f32 = f32_fma(v4, v10 + -0.71f, 0.71f);
    }
    v11 = v1->f0x2c_32;
    v12 = v1->f0x1c_16;
    sub_1416c5ed0(v4, ((struct s_1416c5ed0_1 *)(((char *)((void *)a1)) + 464)), v12, v12, 0, v1->f0x24_32, v11, v11);
    v13 = (struct s_144522930_32 *)a1->f0x240_64;
    v14 = v13->f0x40_32;
    v15 = v13->f0x32_16;
    sub_1416c5ed0(a1->f0x14_32, ((struct s_1416c5ed0_1 *)(((char *)((void *)a1)) + 480)), v15, v15, 0, v13->f0x38_32, v14, v14);
    v16 = (struct s_144522930_32 *)a1->f0x240_64;
    v17 = a1->f0x14_f32;
    v18 = v16->f0x46_16;
    if (v18 == 0) {
        v19 = -1.0f;
    } else {
        v20 = (float)(int32_t)(uint32_t)v18 * 5e-5f;
        v21 = as_f32((as_u32(v20) & 0x7fffff) | 0x3f800000);
        v19 = f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v20) >> 23) - 127) + -1.6749035f) * 0.08685557f;
    }
    v22 = f32_fma(v17, v19, 1.0f);
    a1->f0x214_f32 = v22;
    a1->f0x218_f32 = v22;
    v23 = v16->f0x4c_f32;
    if (v23 != 0.71f) {
        a1->f0x21c_f32 = f32_fma(v17, v23 + -0.71f, 0.71f);
    }
    v24 = v16->f0x58_f32;
    v25 = exp2f(v24 * 0.1660964f);
    a1->f0x22c_f32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24 + 99.0f), insert128(v25, as_u32(as_f32((uint32_t)v25) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, 1.0f);
    if (a1->f0x25c_32 != -1) {
        v26 = (struct s_144522930_33 *)sub_145f18630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 496)));
        v26->f0x0_32 = a1->f0x25c_32;
        v27 = (struct s_144522930_32 *)a1->f0x240_64;
        v28 = v_shuffle32x4((uint128_t)v27->f0x60_32, (uint128_t)v27->f0x68_32, 0, 4, 2, 3);
        v29 = v_fmul32x4(v28, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
        v30 = exp2f(v29);
        v31 = exp2f(v_shuffle32x4(v29, v29, 1, 1, 3, 3));
        v32 = a1->f0x14_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v26->f0x4_64 = v_fmul32x4(v_fcmp_ole32x4(0, v_fadd32x4(v28, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v30, v31, 0, 4, 2, 3), v33);
        v34 = v27->f0x70_f32;
        v26->f0xc_f32 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34 + 99.0f) & as_u128(exp2f(v34 * 0.1660964f)))) * as_f32((uint32_t)v33);
    }
    return;
}

struct class_146627ff0 *class_146627ff0::ctor()
{
    struct class_146627ff0 *self = this;
    void *v1;
    uint8_t v2;
    v256_t v3;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_146627d10 *)((struct class_146627d10 *)self))->ctor_2();
    v1 = ((char *)((void *)self)) + 1488;
    self->vt = ((struct class_146627ff0_vtbl *)((void *)&g_146627ff0));
    memset(v1, 0, 1044);
    sub_140bf2610(((struct s_140bf2610_0 *)(v1)));
    sub_140d2abc0(((struct s_140d2abc0_0 *)(((char *)((void *)self)) + 2560)));
    sub_144ddb0d0(((char *)((void *)self)) + 2752);
    local_188 = (uint64_t)&self->f0xafc_64;
    local_190 = (uint64_t)&self->f0xae0_64;
    local_1a0 = (uint64_t)&self->f0xac4_64;
    local_178 = (uint64_t)&self->f0xb18_64;
    local_168 = (uint64_t)&self->f0xb34_64;
    local_160 = (uint64_t)&self->f0xb50_64;
    local_150 = (uint64_t)&self->f0xb6c_64;
    local_148 = (uint64_t)&self->f0xb88_64;
    local_138 = (uint64_t)&self->f0xba4_64;
    local_128 = (uint64_t)&self->f0xbc0_64;
    local_120 = (uint64_t)&self->f0xbdc_64;
    local_110 = (uint64_t)&self->f0xbf8_64;
    local_108 = (uint64_t)&self->f0xc14_64;
    local_1a8 = (uint64_t)&self->f0xcf4_64;
    local_f8 = (uint64_t)&self->f0xc30_64;
    local_198 = (uint64_t)&self->f0xd10_64;
    local_180 = (uint64_t)&self->f0xd2c_64;
    self->f0xac4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2764) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2772) = 0xbf80000000000000;
    self->f0xadc_32 = 0;
    self->f0xae0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2792) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2800) = 0xbf80000000000000;
    self->f0xaf8_32 = 0;
    self->f0xafc_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2820) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2828) = 0xbf80000000000000;
    self->f0xb14_32 = 0;
    self->f0xb18_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2848) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2856) = 0xbf80000000000000;
    self->f0xb30_32 = 0;
    self->f0xb34_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2876) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2884) = 0xbf80000000000000;
    self->f0xb4c_32 = 0;
    self->f0xb50_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2904) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2912) = 0xbf80000000000000;
    self->f0xb68_32 = 0;
    self->f0xb6c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2932) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2940) = 0xbf80000000000000;
    self->f0xb84_32 = 0;
    self->f0xb88_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2960) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2968) = 0xbf80000000000000;
    self->f0xba0_32 = 0;
    self->f0xba4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2988) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2996) = 0xbf80000000000000;
    self->f0xbbc_32 = 0;
    self->f0xbc0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3016) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3024) = 0xbf80000000000000;
    self->f0xbd8_32 = 0;
    self->f0xbdc_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3044) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3052) = 0xbf80000000000000;
    self->f0xbf4_32 = 0;
    self->f0xbf8_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3072) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3080) = 0xbf80000000000000;
    self->f0xc10_32 = 0;
    self->f0xc14_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3100) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3108) = 0xbf80000000000000;
    self->f0xc2c_32 = 0;
    self->f0xc30_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3136) = 0xbf80000000000000;
    self->f0xc48_32 = 0;
    self->f0xc4c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3156) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3164) = 0xbf80000000000000;
    self->f0xc64_32 = 0;
    self->f0xc68_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3184) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3192) = 0xbf80000000000000;
    self->f0xc80_32 = 0;
    self->f0xc84_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3212) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3220) = 0xbf80000000000000;
    self->f0xc9c_32 = 0;
    self->f0xca0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3240) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3248) = 0xbf80000000000000;
    self->f0xcb8_32 = 0;
    self->f0xcbc_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3268) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3276) = 0xbf80000000000000;
    self->f0xcd4_32 = 0;
    self->f0xcd8_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3296) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3304) = 0xbf80000000000000;
    self->f0xcf0_32 = 0;
    self->f0xcf4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3324) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3332) = 0xbf80000000000000;
    self->f0xd0c_32 = 0;
    self->f0xd10_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3360) = 0xbf80000000000000;
    self->f0xd28_32 = 0;
    self->f0xd2c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3380) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3388) = 0xbf80000000000000;
    self->f0xd44_32 = 0;
    self->f0xd48_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3408) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3416) = 0xbf80000000000000;
    self->f0xd60_32 = 0;
    self->f0xd64_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3436) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3444) = 0xbf80000000000000;
    self->f0xd7c_32 = 0;
    self->f0xd80_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3464) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3472) = 0xbf80000000000000;
    self->f0xd98_32 = 0;
    self->f0xd9c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3492) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3500) = 0xbf80000000000000;
    self->f0xdb4_32 = 0;
    self->f0xdb8_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3520) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3528) = 0xbf80000000000000;
    self->f0xdd0_32 = 0;
    self->f0xdd4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3548) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3556) = 0xbf80000000000000;
    self->f0xdec_32 = 0;
    self->f0xdf0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3576) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3584) = 0xbf80000000000000;
    self->f0xe08_32 = 0;
    self->f0xe0c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3604) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3612) = 0xbf80000000000000;
    self->f0xe24_32 = 0;
    self->f0xe28_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3632) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3640) = 0xbf80000000000000;
    self->f0xe40_32 = 0;
    self->f0xe44_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3660) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3668) = 0xbf80000000000000;
    self->f0xe5c_32 = 0;
    self->f0xe60_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3688) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3696) = 0xbf80000000000000;
    self->f0xe78_32 = 0;
    self->f0xe7c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3716) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3724) = 0xbf80000000000000;
    self->f0xe94_32 = 0;
    self->f0xe98_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3744) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3752) = 0xbf80000000000000;
    self->f0xeb0_32 = 0;
    self->f0xeb4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3772) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3780) = 0xbf80000000000000;
    self->f0xecc_32 = 0;
    self->f0xed0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3800) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3808) = 0xbf80000000000000;
    self->f0xee8_32 = 0;
    self->f0xeec_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3828) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3836) = 0xbf80000000000000;
    self->f0xf04_32 = 0;
    self->f0xf08_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3856) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3864) = 0xbf80000000000000;
    self->f0xf20_32 = 0;
    self->f0xf24_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3884) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3892) = 0xbf80000000000000;
    self->f0xf3c_32 = 0;
    self->f0xf40_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3912) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3920) = 0xbf80000000000000;
    self->f0xf58_32 = 0;
    self->f0xf5c_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3940) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3948) = 0xbf80000000000000;
    self->f0xf74_32 = 0;
    self->f0xf78_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3968) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3976) = 0xbf80000000000000;
    self->f0xf90_32 = 0;
    self->f0xf94_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3996) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4004) = 0xbf80000000000000;
    self->f0xfac_32 = 0;
    self->f0xfb0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4024) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4032) = 0xbf80000000000000;
    self->f0xfc8_32 = 0;
    self->f0xfcc_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4052) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4060) = 0xbf80000000000000;
    self->f0xfe4_32 = 0;
    self->f0xfe8_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4080) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4088) = 0xbf80000000000000;
    self->f0x1000_32 = 0;
    self->f0x1008_64 = 0;
    self->f0x1010_32 = 0;
    self->f0x1014_16 = self->f0x1014_16 | 0x7ff;
    local_170 = (uint64_t)&self->f0xd48_64;
    local_158 = (uint64_t)&self->f0xd64_64;
    v2 = self->f0x1016_8;
    local_140 = (uint64_t)&self->f0xd80_64;
    local_130 = (uint64_t)&self->f0xd9c_64;
    local_118 = (uint64_t)&self->f0xdb8_64;
    local_100 = (uint64_t)&self->f0xdd4_64;
    local_f0 = (uint64_t)&self->f0xdf0_64;
    local_e8 = (uint64_t)&self->f0xe0c_64;
    local_e0 = (uint64_t)&self->f0xe28_64;
    local_d8 = (uint64_t)&self->f0xe44_64;
    local_d0 = (uint64_t)&self->f0xe60_64;
    local_c8 = (uint64_t)&self->f0xe7c_64;
    local_c0 = (uint64_t)&self->f0xe98_64;
    local_b8 = (uint64_t)&self->f0xeb4_64;
    self->f0x1016_8 = (v2 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)self)) + 4120) = 0;
    local_b0 = (uint64_t)&self->f0xed0_64;
    local_a8 = (uint64_t)&self->f0xeec_64;
    local_a0 = (uint64_t)&self->f0xf08_64;
    local_98 = (uint64_t)&self->f0xf24_64;
    local_90 = (uint64_t)&self->f0xf40_64;
    local_88 = (uint64_t)&self->f0xf5c_64;
    local_80 = (uint64_t)&self->f0xf78_64;
    local_78 = (uint64_t)&self->f0xf94_64;
    local_70 = (uint64_t)&self->f0xfb0_64;
    local_68 = (uint64_t)&self->f0xfcc_64;
    local_60 = (uint64_t)&self->f0xfe8_64;
    sub_140b85030(((struct s_140b84d70_1 *)(((char *)((void *)self)) + 4136)));
    v3 = *(v256_t *)&g_14617d7c0;
    self->f0x1040_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)self)) + 4168) = v3;
    self->f0x1068_64 = 0;
    self->f0x1070_16 = 0;
    self->f0x140_32 = 1;
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2756)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2784)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2812)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2840)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2868)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2896)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2924)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2952)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 2980)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3008)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3036)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3064)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3092)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3120)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3148)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3176)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3204)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3232)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3260)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3288)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3316)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3344)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3372)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3400)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3428)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3456)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3484)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3512)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3540)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3568)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3596)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3624)), 1.0004282f, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3652)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3680)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3708)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3736)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3764)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3792)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3820)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3848)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3876)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3904)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3932)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3960)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 3988)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 4016)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 4044)), 0.0, 0.0, 0, 0);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)self)) + 4072)), 0.0, 0.0, 0, 0);
    return self;
}

int32_t class_146627e80::vf10()
{
    uint32_t v1;

    v1 = (uint32_t)(f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_14abbef4c * 187.5f)) * 3) + *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    sub_141ad82f0(((struct s_141ac6aa0_32 *)(sub_1451d3c50(this->f0x5f4_16))), v1);
    sub_145b4d9a0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct class_146627d10 *)(this)));
    return 2;
}

int32_t class_146627e80::vf11(uint64_t a2, uint128_t a3)
{
    uint32_t v1, v5, v6, v8, v11, v13, v15, v16;
    uint64_t v2, v3, v9, v10, v12, v14, v18;
    struct s_145a4e1b0_0 *v4;
    void *v7, *v17;
    uint128_t local_38;
    uint64_t local_28;
    uint8_t local_20;

    v1 = this->f0x654_32;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = v2 << 3;
            if ((uint8_t)sub_1416c45e0(((struct s_1416c45e0_0 *)(*(uint64_u *)(this->f0x658_64 + v3 - 8))), a2, a3) != 0) goto continue_144523a0e;
            sub_145a09f90(((struct s_145a09f90_0 *)(*(uint64_u *)(this->f0x658_64 + v3 - 8))));
            v4 = ((struct s_145a4e1b0_0 *)(*(ptr_u *)(this->f0x658_64 + v3 - 8)));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_145a4e1b0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 192);
            }
            v5 = this->f0x654_32;
            if (v2 == v5) {
                v6 = v5;
            } else {
                v7 = (void *)this->f0x658_64;
                *(uint64_u *)(((char *)(v7)) + v3 - 8) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(v5 - 1) << 3));
                v6 = this->f0x654_32;
            }
            this->f0x654_32 = v6 - 1;
        continue_144523a0e:
            v2 = v2 - 1;
            a2 = __clobbered_rdx;
            a3 = __clobbered_xmm2;
        } while (v2 != 0);
    }
    sub_141d46870(this);
    local_38 = 0;
    local_28 = 0xffffffff00000000;
    local_20 = 0;
    v8 = this->f0x644_32;
    if (v8 != 0) {
        v9 = v8;
        do {
            v10 = v9 << 3;
            if (*(uint32_u *)(*(uint64_u *)(this->f0x648_64 + v10 - 8) + 1348) != 0) goto continue_b14;
            if (sub_1409d28c0(this) == 0) {
                sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(this->f0x648_64 + v10 - 8))));
            }
        continue_b14:
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if (this->f0x5c3_8 != 0) {
        if ((uint8_t)this->vf25() == 0) {
            v11 = this->f0x644_32;
            if (v11 == 0) goto L_b25;
            v12 = v11;
            do {
                sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(this->f0x648_64 + (v12 << 3) - 8))));
                v12 = v12 - 1;
            } while (v12 != 0);
        }
    }
    v13 = this->f0x644_32;
    v14 = v13 - 1;
    v15 = v13;
    while (v15 != 0) {
        if ((uint32_t)sub_1410898d0(((struct class_146627bd0 *)(*(uint64_u *)(this->f0x648_64 + (v14 << 3))))) - 1 >= 5) {
            sub_14181aaa0(this, (uint32_t)v14);
        }
        v14 = v14 - 1;
        v15 = v15 - 1;
    }
L_b25:
    sub_1420f6450(this);
    sub_144529e10(this);
    v16 = this->f0x644_32;
    if (v16 != 0) {
        v17 = (void *)this->f0x648_64;
        v18 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v17)) + (v18 << 3)) + 1348) != 0) {
                return 0;
            }
            v18 = v18 + 1;
        } while (v16 != v18);
    }
    return v16 != 0 ? (uint32_t)this->f0x5c3_8 : 1;
}

uint64_t class_146627e80::vf14(struct s_144523bc0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    uint8_t local_e0[36];
    uint8_t local_b0[8];
    uint8_t local_a8[32];

    v1 = a2->f0xc_32;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 96)));
    sub_140d2abc0(((struct s_140d2abc0_0 *)(local_e0)));
    *(uint64_u *)local_e0 = v2;
    *(uint32_u *)&local_e0[12] = a2->f0x40_32;
    *(uint64_u *)&local_e0[20] = a2->f0x48_64;
    *(uint32_u *)&local_e0[32] = a2->f0x54_32;
    *(uint64_u *)&local_a8[24] = a2->f0x38_64;
    if ((uint64_t)a2 + 24 != (uint64_t)local_b0) {
        v3 = a2->f0x1c_32;
        *(uint32_u *)&local_b0[4] = 0;
        if (v3 != 0) {
            v4 = ((char *)((void *)a2)) + 32;
            v5 = (uint64_t)v3 << 3;
            if (*(uint32_u *)local_b0 < v3) {
                *(uint32_u *)local_b0 = v3;
            }
            memcpy(local_a8, v4, v5);
            *(uint32_u *)&local_b0[4] = v3;
        }
    }
    *(uint64_u *)&local_a8[16] = a2->f0x30_64;
    return this->vf17(((struct s_140d2ac60_1 *)(local_e0)));
}

void class_146627e80::vf18(uint64_t a2)
{
    uint64_t local_d8;

    if (__builtin_expect(!!(this->f0x5c3_8 == 0), 0)) {
        sub_140d2abc0(((struct s_140d2abc0_0 *)(&local_d8)));
        local_d8 = a2;
        this->vf17(((struct s_140d2ac60_1 *)(&local_d8)));
    }
    return;
}

int32_t class_146627e80::vf19()
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144523ce0_32 *v4;

    v1 = this->f0x644_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_142ea5610_33 *)(*(ptr_u *)(this->f0x648_64 + (v2 << 3))));
        if (__builtin_expect(!!(v4->f0x632_8 == 1), 0)) {
            sub_145b4e5b0(this, ((struct class_146627d10 *)(v4)));
            v3 = this->f0x644_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

int8_t class_146627e80::vf22()
{
    uint64_t v1, v2, v5;
    struct s_144523d30_32 *v3;
    uint32_t v4;

    if (this->f0x644_32 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = ((struct s_144523d30_32 *)(*(ptr_u *)(this->f0x648_64 + v2)));
        if (v3 == NULL) goto continue_b8;
        v4 = v3->f0x54_32;
        if (v4 != 5) {
            if (v4 != 4) goto continue_b8;
            if ((uint8_t)sub_1451cca70(v3->f0x50_16) == 0) goto continue_b8;
            v3 = ((struct s_144523d30_32 *)(*(ptr_u *)(this->f0x648_64 + v2)));
        }
        if ((uint8_t)sub_144524b50(v3->f0x580_64, ((struct class_146627e80 *)(v3->f0x5b8_64))) == 0) {
            return 0;
        }
    continue_b8:
        v5 = this->f0x644_32;
        v1 = v1 + 1;
    } while (v1 < v5);
    return 1;
}

int8_t class_146627e80::vf23(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = this->f0x644_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x648_64;
    v3 = (uint64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + (v4 << 3)) + 1472) == a2;
        if (v5) break;
        if (v3 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return v5;
}

int8_t class_146627e80::vf25()
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = this->f0x644_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x648_64;
        if (*(uint8_t *)(*(uint64_u *)v3 + 1586) != 0) {
            return 1;
        }
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                v6 = v1;
                break;
            }
            v6 = v5 + 1;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + (v5 << 3) + 8) + 1586) != 1) {
                v5 = v6;
            } else {
                break;
            }
        }
        v2 = v6 < v1;
    }
    return v2;
}

int8_t class_146627e80::vf26()
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    v1 = this->f0x644_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x648_64;
        v4 = sub_144524b30(((struct s_1401cb630_33 *)(*(uint64_u *)(*(uint64_u *)v3 + 1472))));
        v2 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v2;
        }
        v5 = (uint64_t)v1 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                v6 = v1;
                break;
            }
            v2 = sub_144524b30(((struct s_1401cb630_33 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + (v6 << 3) + 8) + 1472))));
            v6 = v6 + 1;
            if ((uint8_t)v2 != 0) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < v1);
    }
    return v2;
}

int32_t class_146627e80::vf27()
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_144523eb0_32 *v4, *v5;
    double v6, v8;
    uint64_t v7, v9;

    v1 = this->f0x644_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = NULL;
        v2 = v1;
        do {
            v5 = ((struct class_146627bd0 *)(*(ptr_u *)(this->f0x648_64 + (v3 << 3))));
            if (v4 != NULL) {
                v6 = 48000.0 * v5->f0x5e8_f64;
                v7 = f64_to_i64_trunc(v6);
                v8 = 48000.0 * v4->f0x5e8_f64;
                v9 = f64_to_i64_trunc(v8);
                if (((f64_to_i64_trunc(v6 - 9.223372036854776e18) & (v7 >> 63)) | v7) <= ((f64_to_i64_trunc(v8 - 9.223372036854776e18) & (v9 >> 63)) | v9)) goto continue_b5;
            }
            sub_1409d2030(v5);
            v2 = this->f0x644_32;
            v4 = v5;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    return v2;
}

int32_t class_146627e80::vf28(void *a2, struct s_14007bb30_1 *a3, uint128_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    double v5, v6;
    uint32_t local_64;
    uint64_t local_60;

    *(uint64_u *)a2 = 0;
    if (a3->f0x5_8 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)a3)) + (v2 << 2) + 8))), &local_64);
            v3 = local_64;
            v4 = (void *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 104);
            if (v4 == NULL) goto continue_b7;
            local_60 = 0;
            if ((uint8_t)sub_1445246a0(this, &local_60, v4, a4) == 0) goto continue_b7;
            v5 = *(double_u *)a2;
            v6 = as_f64(local_60);
            if (__builtin_expect(!!(0.0 >= v5 || v5 > v6), 1)) {
                *(double_u *)a2 = v6;
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a3->f0x5_8);
        v1 = *(double_u *)a2 > 0.0;
    }
    return v1;
}

int32_t class_146627e80::vf30()
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;

    if (this->f0x644_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = (uint32_t)sub_144524620(((struct s_140ac4b10_0 *)(*(uint64_u *)(this->f0x648_64 + (v2 << 3)))));
            v1 = (int32_t)v1 > v3 ? v1 : (uint32_t)v3;
            v2 = v2 + 1;
        } while (v2 < this->f0x644_32);
    }
    return v1;
}

uint64_t class_146627e80::vf34()
{
    uint128_t v1;

    this->vf35((uint64_t)(&v1));
    return f64_to_i32_trunc(as_f64((uint64_t)v1) * 1000.0);
}

uint64_t class_146627e80::vf36()
{
    uint128_t v1;

    this->sub_1409d2080((uint64_t)(&v1));
    return f64_to_i32_trunc(as_f64((uint64_t)v1) * 1000.0);
}

int8_t class_146627e80::vf44(struct s_144524100_1 *a2)
{
    uint32_t v1, v3, v7, v13;
    struct s_144524100_33 *v2;
    uint64_t v4, v6, v9, v11, v15;
    uint16_t v5;
    void *v8, *v10, *v14;
    struct s_144524100_35 *v12;
    uint32_t local_fc;
    uint8_t local_f8[36];
    uint8_t local_c8[8];
    uint8_t local_c0[99];

    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x570_64 + 28))), &local_fc);
    v1 = local_fc;
    *(uint128_t *)local_f8 = 0;
    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v1, ((struct s_140194450_2 *)(local_f8))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_f8))) == 0) {
        return 0;
    }
    v2 = ((struct s_144524100_33 *)(*(ptr_u *)local_f8));
    if ((uint8_t)sub_144dd33e0(v2, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_f8[8])), 95, 2) == 0) {
        return 0;
    }
    if (v2 == NULL) {
        return 0;
    }
    if (!(v2->f0x8_f32 > 0.0f)) {
        return 0;
    }
    v3 = a2->f0xc_32;
    v4 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 96)));
    if (v4 == 0) {
        return 0;
    }
    sub_1417e1b60(((char *)((void *)this)) + 1524);
    v5 = this->f0x5f4_16;
    if ((uint8_t)sub_144ddb170(v5) == 0) {
        return 0;
    }
    sub_1417e1c50(((struct s_140219b80_32 *)(sub_1451d3c50(v5))), 3);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1488)), *(uint32_u *)(g_149e25da0 + ((uint64_t)*(uint8_t *)&g_149e25dac << 2)), *(uint32_u *)(g_149e25db0 + ((uint64_t)*(uint8_t *)&g_149e25dbc << 2)), 0.0f, 0x3f800000);
    if (v2->f0x18_16 != 0) {
        v6 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v2)) + (v6 << 2) + 28))), local_f8);
            sub_141505a70(this, *(uint32_u *)local_f8);
            v6 = v6 + 1;
        } while (v6 < v2->f0x18_16);
    }
    v7 = this->f0x664_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x668_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(*(uint64_u *)(((char *)(v8)) + (v9 << 3)) + 8);
            if (v10 == NULL) goto continue_b17;
            v11 = 0;
            do {
                v12 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v8)) + (v11 << 3))));
                if (v10 == v12) {
                    v12->f0x10_8 = 1;
                }
                v11 = v11 + 1;
            } while (v7 != v11);
        continue_b17:
            v9 = v9 + 1;
        } while (v9 != v7);
    }
    this->f0x670_32 = v2->f0x14_32;
    this->f0x678_f64 = (double)v2->f0x8_f32;
    sub_140d2abc0(((struct s_140d2abc0_0 *)(local_f8)));
    *(uint64_u *)local_f8 = v4;
    *(uint32_u *)&local_f8[12] = a2->f0x40_32;
    *(uint64_u *)&local_f8[20] = a2->f0x48_64;
    *(uint32_u *)&local_f8[32] = a2->f0x54_32;
    if ((uint64_t)a2 + 24 != (uint64_t)local_c8) {
        v13 = a2->f0x1c_32;
        *(uint32_u *)&local_c8[4] = 0;
        if (v13 != 0) {
            v14 = ((char *)((void *)a2)) + 32;
            v15 = (uint64_t)v13 << 3;
            if (*(uint32_u *)local_c8 < v13) {
                *(uint32_u *)local_c8 = v13;
            }
            memcpy(local_c0, v14, v15);
            *(uint32_u *)&local_c8[4] = v13;
        }
    }
    *(uint64_u *)&local_c0[16] = a2->f0x30_64;
    *(uint8_t *)&local_c0[98] = 1;
    this->vf17(((struct s_140d2ac60_1 *)(local_f8)));
    return 1;
}

int32_t class_146627e80::vf45()
{
    uint64_t rbx;
    uint64_t v1, v2, v3;

    v1 = (uint64_t)this->f0x644_32 - 1;
    for (;;) {
        if ((int32_t)v1 >= 0) goto continue_144524397;
        v2 = (uint64_t)this->f0x654_32 - 1;
        for (;;) {
            if ((int32_t)v2 < 0) break;
            if ((uint8_t)sub_144524510(((struct s_144524510_0 *)(*(uint64_u *)(this->f0x658_64 + ((uint64_t)((uint32_t)v2 & 0x7fffffff) << 3))))) != 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
            v2 = v2 - 1;
        }
        v3 = (uint64_t)this->f0x664_32 - 1;
        for (;;) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)v3 > -1);
            if ((int32_t)v3 < 0) {
                return rbx;
            }
            if (__builtin_expect(!!((uint8_t)sub_1445245a0(*(uint64_u *)*(uint64_u *)(this->f0x668_64 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 3))) == 0), 1)) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
        return rbx;
    continue_144524397:
        if ((uint8_t)sub_144524430(((struct s_144524430_0 *)(*(uint64_u *)(this->f0x648_64 + ((uint64_t)((uint32_t)v1 & 0x7fffffff) << 3))))) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v1 = v1 - 1;
    }
}

int32_t sub_144524430(struct s_144524430_0 *a1)
{
    uint64_t rbx;
    struct s_1425a8640_0 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_1425a8640_0 *)sub_144ddb100(2);
    v2 = sub_1425a8640(v1, a1->f0x5c0_64);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (uint64_t)a1->f0x544_32 - 1;
    for (;;) {
        if ((int32_t)v4 < 0) break;
        if ((uint8_t)sub_1445245a0(*(uint64_u *)(*(uint64_u *)(a1->f0x548_64 + ((uint64_t)((uint32_t)v4 & 0x7fffffff) << 3)) + 1184)) != 0) {
            return v3;
        }
        v4 = v4 - 1;
    }
    v5 = (uint64_t)a1->f0x554_32 - 1;
    for (;;) {
        if ((int32_t)v5 < 0) break;
        if ((uint8_t)sub_1445245d0(((struct s_1445245d0_0 *)(*(uint64_u *)(a1->f0x558_64 + ((uint64_t)((uint32_t)v5 & 0x7fffffff) << 3))))) != 0) {
            return v3;
        }
        v5 = v5 - 1;
    }
    v6 = (uint64_t)a1->f0x564_32 - 1;
    for (;;) {
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((int32_t)v6 > -1);
        if ((int32_t)v6 < 0) break;
        if ((uint8_t)sub_1445245a0(*(uint64_u *)(*(uint64_u *)(a1->f0x568_64 + ((uint64_t)((uint32_t)v6 & 0x7fffffff) << 3)) + 104)) == 0) {
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return v3;
}

int32_t sub_144524510(struct s_144524510_0 *a1)
{
    uint64_t v1, v3;
    struct s_1425a8640_0 *v2;
    struct s_1425a8640_0 *v4;
    struct s_1425a8640_0 *v5;

    if (a1->f0x18c_32 != 0) {
        v1 = 0;
        do {
            v2 = (struct s_1425a8640_0 *)sub_144ddb100(2);
            v3 = sub_1425a8640(v2, *(uint64_u *)(a1->f0x190_64 + (v1 << 3)));
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x18c_32);
    }
    v4 = (struct s_1425a8640_0 *)sub_144ddb100(2);
    v3 = sub_1425a8640(v4, a1->f0xd8_64);
    if ((uint8_t)v3 == 0) {
        v5 = (struct s_1425a8640_0 *)sub_144ddb100(2);
        return sub_1425a8640(v5, a1->f0xe8_64);
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

int32_t sub_1445245a0(uint64_t a1)
{
    return sub_1425a8640(((struct s_1425a8640_0 *)(sub_144ddb100(2))), a1);
}

int32_t sub_1445245d0(struct s_1445245d0_0 *a1)
{
    struct s_1425a8640_0 *v1;
    uint64_t v2;
    struct s_1425a8640_0 *v3;

    v1 = (struct s_1425a8640_0 *)sub_144ddb100(2);
    v2 = sub_1425a8640(v1, a1->f0x200_64);
    if ((uint8_t)v2 == 0) {
        v3 = (struct s_1425a8640_0 *)sub_144ddb100(2);
        return sub_1425a8640(v3, a1->f0x210_64);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_144524620(struct s_144524620_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_144524620_32 *v4;
    int32_t v6;

    if (a1->f0x544_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_144524620_32 *)(*(ptr_u *)(a1->f0x548_64 + v3)));
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 != 4) goto continue_b7;
                if ((uint8_t)sub_1451cca70(v4->f0x50_16) == 0) goto continue_b7;
                v4 = ((struct s_144524620_32 *)(*(ptr_u *)(a1->f0x548_64 + v3)));
            }
            v6 = *(uint8_t *)(v4->f0x4a0_64 + 28);
            v1 = (int32_t)v1 <= v6 ? (uint32_t)v6 : v1;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a1->f0x544_32);
    }
    return v1;
}

int32_t sub_1445246a0(struct class_146627e80 *a1, void *a2, void *a3, uint128_t a4)
{
    int64_t v1, v2;

    *(uint64_u *)a2 = 0;
    if (a1->f0x644_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v1 = sub_144524710(((struct s_140ac4b10_0 *)(*(uint64_u *)(a1->f0x648_64 + (v2 << 3)))), a2, a3, a4);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x644_32);
    }
    return v1;
}

int32_t sub_144524710(struct s_144524710_0 *a1, void *a2, void *a3, uint128_t a4)
{
    int64_t v1, v2;

    if (a1->f0x544_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v1 = sub_144524780(((struct s_144524780_0 *)(*(uint64_u *)(a1->f0x548_64 + (v2 << 3)))), a2, a3, a4);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x544_32);
    }
    return v1;
}

int8_t sub_144524780(struct s_144524780_0 *a1, void *a2, void *a3, double a4)
{
    struct s_144524850_2 *v1;
    uint64_t v2;
    double v3, v4;
    uint64_t local_30;
    uint8_t local_28[16];

    *(uint64_u *)a2 = 0xbff0000000000000;
    v1 = (struct s_144524850_2 *)a1->f0x4a0_64;
    if (v1 != a3 || a1->f0x63_8 != 1) {
        *(uint128_t *)local_28 = 0;
        local_30 = 0;
        if ((uint8_t)sub_144524850(&local_30, a3, v1, a1->f0x4b8_64, a4, ((uint64_t)(local_28))) != 0) {
            *(double_u *)a2 = as_f64(local_30) + a1->f0x4b8_f64;
        }
        v2 = *(uint64_u *)&local_28[8];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(double_u *)a2;
    } else {
        v4 = a1->f0x498_f64;
        if (v4 >= a4) {
            *(double_u *)a2 = v4;
            v3 = v4;
        } else {
            v3 = -1.0;
        }
    }
    return v3 >= 0.0;
}

int32_t sub_144524850(void *a1, void *a2, struct s_144524850_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v9, v13, v14, v29;
    struct s_144524850_32 *v2;
    struct s_144524850_33 *v3;
    void *v4, *v20, *v21;
    uint64_t v6, v7, v12, v15, v22, v25;
    double v8, v10, v11;
    float v16, v17, v23;
    bool v18, v24;
    int8_t v19;
    struct s_144524850_34 *v26, *v28;
    struct s_144dd33e0_1 *v27;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];

    if (a3 == NULL) {
        return 0;
    }
    if (!(a3->f0xc_f32 > 0.0f)) {
        return 0;
    }
    sub_144dd3330(((void *)(a3->f0x14_32)), &local_7c);
    v1 = local_7c;
    v2 = (struct s_144524850_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 109);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_144524850_33 *)a6;
    v5 = v3->f0x4_32;
    v4 = (void *)v3->f0x8_64;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            if (*(uint64_u *)(((char *)(v4)) + v7) == (uint64_t)v2) {
                return 0;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    v8 = as_f64(a5);
    v9 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v10 = (double)v2->f0x8_f32 * 60.0 / (double)a3->f0xc_f32 + *(double_u *)a1;
    *(double_u *)a1 = v10;
    v11 = v10 + as_f64((uint64_t)a4);
    if (a3 == a2 && v11 >= v8) {
        return v9;
    }
    if (v11 >= v8) {
        if (v5 != v3->f0x0_32) {
            v12 = v5;
        } else {
            v13 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
            v14 = v3->f0x4_32;
            if (v14 != 0) {
                memcpy(v4, ((void *)(v3->f0x8_64)), (uint64_t)v14 << 3);
            }
            v15 = v3->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v3->f0x8_64 = (uint64_t)v4;
            v3->f0x0_32 = v13;
            v12 = v3->f0x4_32;
        }
        v3->f0x4_32 = (uint32_t)v12 + 1;
        *(ptr_u *)(((char *)(v4)) + (v12 << 3)) = v2;
    }
    v16 = v2->f0x18_f32;
    if (v16 != 0.0f) {
        v17 = v2->f0x24_f32;
        v18 = f32_unordered(v17, 0.0f);
        if (f32_lessgreater(v17, 0.0f) || v18) {
            *(uint64_u *)a1 = 0;
            return 0;
        }
    }
    v19 = v2->f0xc_8;
    if (v19 != 0) {
        v20 = ((char *)((void *)v2)) + 16;
        v21 = ((char *)((void *)v2)) + 24;
        v22 = 0;
        for (;;) {
            v23 = *(float_u *)v21;
            v24 = f32_unordered(v23, 0.0f);
            if (f32_lessgreater(v23, 0.0f) || v24) break;
            v22 = v22 + 1;
            if (v19 == v22) {
                *(uint64_u *)a1 = 0;
                return 0;
            }
            v21 = ((char *)(v21)) + 12;
        }
        *(uint128_t *)local_78 = 0;
        v25 = ((uint64_t)(sub_144ddb100(2)));
        if ((uint8_t)sub_145171e80(v25, *(uint32_u *)(((char *)(v20)) + v22 * 12), ((struct s_1412df150_1 *)(local_78))) == 0) {
            *(uint64_u *)a1 = 0;
            return 0;
        }
        v26 = ((struct s_142de8f30_0 *)(*(ptr_u *)local_78));
        v27 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_78[8]));
        if ((uint8_t)sub_144dd33e0(v26, v27, 2, 2) == 0) {
            if ((uint8_t)sub_144dd33e0(v26, v27, 104, 2) == 0) {
                *(uint64_u *)a1 = 0;
                return 0;
            }
        } else {
            v28 = (uint8_t)sub_144dd33e0(v26, v27, 2, 2) != 0 ? v26 : NULL;
            if (v28->f0x8_32 != 1) {
                *(uint64_u *)a1 = 0;
                return 0;
            }
            sub_144dd3330(((void *)(v28->f0xc_32)), &local_80);
            v29 = local_80;
            v26 = (struct s_144524850_34 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v29, 104);
        }
        if (v26 != NULL) {
            if ((uint8_t)sub_144524850(a1, a2, v26, a4, v8, ((uint64_t)(v3)))   != 0) {
                return v9;
            }
        }
    }
    *(uint64_u *)a1 = 0;
    return 0;
}

int8_t sub_144524b30(struct s_144524b30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x1_32 & 0x3000) == 4096;
}

int8_t sub_144524b50(double a1, struct class_146627e80 *a2)
{
    uint8_t v1;
    uint128_t v2;

    if (!(a1 > 0.0)) {
        v1 = 0;
    } else {
        ((struct class_146627e80 *)(a2))->sub_1409d2080((uint64_t)(&v2));
        v1 = as_f64((uint64_t)v2) >= a1;
    }
    return v1;
}

void *sub_144524b90(struct s_144524b90_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v6;
    uint32_t v2, v3;
    uint64_t v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == a1->f0x0_32), 0)) {
        sub_145761eb0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = v2;
        v4 = v1;
    }
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    v6 = ((char *)(v4)) + (((uint64_t)a2 - (uint64_t)v1) & 0x7fffffff8);
    v7 = (uint64_t)v5 - (uint64_t)v6 - 8;
    *(uint64_u *)v5 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3));
    memmove(((char *)(v5)) - v7, v6, v7);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v6;
}

struct class_1466262b0 *class_1466262b0::ctor()
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->ctor();
    this->vt = ((struct class_1466262b0_vtbl *)((void *)&g_1466262b0));
    return this;
}

struct class_1466265e0 *class_1466265e0::ctor()
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->ctor();
    this->vt = ((struct class_1466265e0_vtbl *)((void *)&g_1466265e0));
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 0xffffffff;
    return this;
}

int32_t class_1466266f0::vf7()
{
    uint64_t rsi;
    struct s_144524c80_32 *v1;
    struct s_144524c80_33 *v2;

    v1 = (struct s_144524c80_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x4ac_8 != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
            return rsi;
        }
    }
    v2 = (struct s_144524c80_33 *)this->f0x4c0_64;
    if (v2 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2->f0x4ac_8 != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)   != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

void sub_144524ce0(struct s_144524ce0_0 *a1, void *a2, void *a3)
{
    struct s_144525070_0 *v1;

    v1 = (struct s_144525070_0 *)a1->f0x4b8_64;
    if (v1 != NULL) {
        sub_144525070(v1, a2, a3); return;
    }
    return;
}

void *sub_144524d00(struct s_144524d00_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x4b8_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        if ((uint32_t)sub_144e66270(*(uint32_u *)a2) != 0) {
            return a2;
        }
    }
    ((struct class_1466261a0 *)((struct class_1466261a0 *)a1))->vf14(a2);
    return a2;
}

void class_1466266f0::vf25(uint128_t a2)
{
    struct s_144524ef0_0 *v1;
    struct s_144524ef0_0 *v2;

    v1 = (struct s_144524ef0_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_144524ef0(v1, a2);
    }
    v2 = (struct s_144524ef0_0 *)this->f0x4c0_64;
    if (v2 == NULL) {
        return;
    }
    sub_144524ef0(v2, a2); return;
}

void class_1466266f0::vf26()
{
    struct s_144524e10_0 *v1;
    struct s_144524db0_32 *v2, *v3;

    v1 = (struct s_144524e10_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_144524e10(v1);
    }
    v2 = (struct s_144524db0_32 *)this->f0x4c0_64;
    if (v2 != NULL) {
        sub_140d2ae80(v2);
        sub_140d2acc0(((struct class_1466264d0 *)(this->f0x4c0_64)));
        v3 = (struct s_144524db0_32 *)this->f0x4c0_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0x4c0_64 = 0;
    }
    return;
}

uint128_t sub_144524e10(struct s_144524e10_0 *a1)
{
    VCALL(a1, 26)(a1);
    sub_140d2ad40(a1);
    sub_140d2ad80(a1, 0.0);
    a1->f0x480_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1128) = 0;
    a1->f0x458_32 = 1;
    return 0;
}

int8_t sub_144524e60(struct s_144524e60_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;

    if (*(uint8_t *)(a1->f0x8_64 + 122) == 0 && (int32_t)a1->f0x458_32 > 5) {
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 39)(v1);
    v3 = sub_14199c400(a1);
    if (__builtin_expect(!!(as_f64((uint64_t)v3) + a1->f0x468_f64 > as_f64((uint64_t)v2)), 1)) {
        return 0;
    }
    v4 = sub_141904a40(a1);
    if (a1->f0x480_8 != 1 || !(as_f64((uint64_t)v2) > as_f64((uint64_t)v4) + a1->f0x470_f64)) {
        if (__builtin_expect(!!(a1->f0x481_8 == 1), 1)) {
            if (as_f64((uint64_t)v2) > as_f64((uint64_t)v4) + a1->f0x478_f64) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_144524ef0(struct s_144524ef0_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    if (a1->f0x480_8 == 1) {
        if (!(a1->f0x470_f64 > as_f64((uint64_t)a2))) goto L_b3;
    }
    sub_140d2ad80(a1, a2);
    a1->f0x470_64 = a2;
    a1->f0x480_8 = 1;
    VCALL(a1, 25)(a1, a2);
L_b3:
    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 39)(v1,   &v3);
    if (__builtin_expect(!!(as_f64((uint64_t)v3) >= a1->f0x470_f64), 0)) {
        return sub_144524e10(a1);
    }
    return v2;
}

int8_t sub_144524f80(struct s_144524f80_0 *a1)
{
    uint128_t v1, v2, v3;

    if (a1->f0x458_32 == 6) {
        v1 = sub_144524ff0(a1);
        if (as_f64((uint64_t)v1) >= 0.0) {
            ((void (*)(FD_ANYARGS))sub_14199c3a0)(a1,   &v2);
            v3 = VCALL(a1, 12)(a1);
            if (__builtin_expect(!!(as_f64((uint64_t)v3) > as_f64((uint64_t)v2) + as_f64((uint64_t)v1)), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

double sub_144524ff0(struct s_144524ff0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144524ff0_32 *v3;
    int32_t v4;

    v1 = sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 62));
    if ((uint32_t)v1 == 0) {
        v2 = 0xbff0000000000000;
    } else {
        v3 = (struct s_144524ff0_32 *)a1->f0x8_64;
        v4 = v3->f0x4a_32;
        if (v4 >= 1) {
            return sub_140d2a5d0(a1, (uint32_t)v4);
        }
        v2 = as_u64((double)v3->f0x4e_f32);
    }
    return as_f64(v2);
}

void *class_1466261a0::vf14(void *a2)
{
    uint32_t v1;
    struct s_144525040_32 *v2;

    if (this->f0x458_32 != 6) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_144525040_32 *)this->f0x8_64;
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = v2->f0x81_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_144525070(struct s_144525070_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1445250e0_0 *v3;
    uint8_t v5;

    v1 = a1->f0x458_32 - 2;
    if (!(v1 > 4)) {
        v3 = (struct s_1445250e0_0 *)a1->f0x8_64;
        v4 = sub_1445250e0(v3);
        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v4;
        v2 = sub_144525100(v3);
        v5 = *(uint8_t *)a3 | (uint8_t)v2;
        *(uint8_t *)a3 = v5;
        if (__builtin_expect(!!(v5 == 0 || *(uint8_t *)a2 == 0), 0)) {
            return VCALL(a1, 9)(a1, a2, a3);
        }
    } else {
        v2 = v1;
    }
    return v2;
}

int8_t sub_1445250e0(struct s_1445250e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x1_32 & 0xc0) == 64;
}

int8_t sub_144525100(struct s_144525100_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x1_32 & 0x300) == 256;
}

struct class_1466265e0 *class_1466265e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_1466265e0::vf1()
{
    void *v1;

    v1 = (void *)this->f0x4b8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1); return;
}

int8_t class_1466265e0::vf2(struct s_1415816e0_1 *a2)
{
    void *v1, *v3;
    struct s_141581780_0 *v2;
    uint64_t v4;
    uint128_t v5;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
            v2 = (struct s_141581780_0 *)a2->f0x4a0_64;
            v3 = ((char *)((void *)this)) + 40;
            v4 = sub_141581780(v2);
            v5 = sub_141581790(((struct s_140006c10_32 *)(v2)));
            sub_1415817a0(((struct s_140bf2610_0 *)(v3)), a2->f0x4b8_f64 - this->f0x468_f64, insert128(v5, as_u64((double)as_f32((uint32_t)v5)), 0, 64), (uint32_t)v4);
            return 1;
        }
    }
    return 0;
}

uint64_t class_1466265e0::vf3()
{
    void *v1;

    v1 = (void *)this->f0x4b8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 3)(v1);
}

uint64_t class_1466265e0::vf4()
{
    void *v1;

    v1 = (void *)this->f0x4b8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 4)(v1);
}

uint64_t class_1466265e0::vf6()
{
    uint64_t v1;
    void *v2;

    ((struct class_1466261a0 *)(this))->sub_1419049b0((uint64_t)(&v1));
    v2 = (void *)this->f0x4b8_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 6)(v2);
    }
    return v1;
}

uint64_t class_1466265e0::vf7()
{
    uint64_t rax;
    struct s_144525270_32 *v1;
    uint64_t v2;

    v1 = (struct s_144525270_32 *)this->f0x4b8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1->f0x4ac_8 == 0), 1)) {
            return VCALL(v1, 7)(v1);
        }
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

uint64_t class_1466265e0::vf8()
{
    uint64_t rax;
    struct s_1445252a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1445252a0_32 *)this->f0x4b8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x4ac_8 == 1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
        if (this->f0x458_32 == 6) {
            return v2;
        }
    }
    return VCALL(v1, 8)(v1, this);
}

uint64_t class_1466265e0::vf13()
{
    void *v1;

    v1 = (void *)this->f0x4b8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 13)(v1);
}

void class_1466265e0::vf15(void *a2, void *a3)
{
    void *v1;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        VCALL(v1, 15)(v1);
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)a2) == 0) {
        ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->vf15(a2, a3); return;
    }
    return;
}

int8_t class_1466265e0::vf17(uint64_t a2, uint128_t a3)
{
    struct s_14042ad70_0 *v1;
    uint64_t v2;

    v1 = (struct s_14042ad70_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        v2 = sub_14042ad70(v1, a2, a3);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1466265e0::vf18(uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct class_1466264d0 *v1;
    uint64_t v2;

    v1 = (struct class_1466264d0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        v2 = sub_14522e900(v1, a2, a3, a4);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_1466265e0::vf19(void *a2)
{
    struct s_145828fb0_0 *v1;

    v1 = (struct s_145828fb0_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        return sub_145828fb0(v1, a2);
    }
    return 0;
}

int8_t class_1466265e0::vf21(struct s_1400668b0_32 *a2)
{
    struct s_144522000_0 *v1;
    uint8_t v2;
    void *v3, *v14;
    uint64_t v4, v6, v7, v8, v15, v20, v21;
    float v5, v9, v10;
    uint32_t v11, v13, v19;
    v256_t v12, v16, v17, v18;
    uint8_t local_125;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[56];
    uint8_t local_e0[136];

    v1 = (struct s_144522000_0 *)this->f0x8_64;
    local_120 = 0;
    local_125 = 0;
    sub_144522000(v1, &local_120, &local_125);
    v3 = (void *)local_120;
    v2 = local_125;
    if (__builtin_expect(!!(v3 != NULL && v2 != 0), 1)) {
        v4 = 0;
        v5 = 0.0f;
        do {
            if ((uint8_t)sub_144525800(v1, (uint32_t)v4) == 0) {
                v5 = v5 + *(float_u *)(((char *)(v3)) + (v4 << 3) + 4);
            }
            v4 = v4 + 1;
        } while (v2 != v4);
        v6 = *(uint64_u *)&g_14ab7ef38;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        v8 = 0;
        v9 = v5 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v7 & 0x7fffff);
        do {
            if ((uint8_t)sub_144525800(v1, (uint32_t)v8) != 0) goto continue_b9;
            v10 = v9 - *(float_u *)(((char *)(v3)) + (v8 << 3) + 4);
            if (0.0f >= v10) {
                this->f0x4c0_32 = v8;
                goto L_b12;
            }
            v9 = v10;
        continue_b9:
            v8 = v8 + 1;
        } while (v2 != v8);
    }
L_b12:
    v11 = this->f0x4c0_32;
    if (v11 >= v2) {
        return 0;
    }
    v12 = *(v256_u *)a2;
    *(v256_u *)&local_118[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)local_118 = v12;
    *(uint64_u *)&local_118[48] = 2;
    v13 = a2->f0x34_32;
    if (v13 != 0) {
        v14 = ((char *)((void *)a2)) + 56;
        v15 = (uint64_t)v13 << 3;
        if (v13 >= 3) {
            *(uint32_u *)&local_118[48] = v13;
        }
        memcpy(local_e0, v14, v15);
        *(uint32_u *)&local_118[52] = v13;
    }
    v16 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v17 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)&local_e0[104] = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_e0[80] = v18;
    *(v256_u *)&local_e0[48] = v17;
    *(v256_u *)&local_e0[16] = v16;
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v3)) + ((uint64_t)v11 << 3)))), &local_124);
    v19 = local_124;
    v20 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v19, 96)));
    *(uint64_u *)local_118 = v20;
    if (v20 != 0) {
        v21 = ((uint64_t)(((struct class_1466261a0 *)(this))->sub_140d2ac60(((struct s_140d2ac60_1 *)(local_118)))));
        this->f0x4b8_64 = v21;
        return v21 != 0;
    }
    return 0;
}

void class_1466265e0::vf22()
{
    struct s_1445255d0_32 *v1, *v2;

    v1 = (struct s_1445255d0_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2acc0(v1);
        v2 = (struct s_1445255d0_32 *)this->f0x4b8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x4b8_64 = 0;
    }
    return;
}

int8_t class_1466265e0::vf23(struct s_1400668b0_32 *a2)
{
    struct s_144525610_32 *v1, *v2;

    v1 = (struct s_144525610_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140d2b3a0(v1, a2) != 0) {
            if ((uint8_t)sub_141904670(((struct s_1407e9180_32 *)(this->f0x8_64)), ((struct class_146627e80 *)(this->f0x10_64)), __noarg, __noarg) != 0) {
                v2 = (struct s_144525610_32 *)this->f0x4b8_64;
                this->f0x468_64 = v2->f0x468_64;
                return 1;
            }
        }
    }
    return 0;
}

void class_1466265e0::vf25(uint128_t a2)
{
    struct s_144524ef0_0 *v1;

    v1 = (struct s_144524ef0_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_144524ef0(v1, a2); return;
    }
    return;
}

void class_1466265e0::vf26()
{
    struct s_144524e10_0 *v1;

    v1 = (struct s_144524e10_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_144524e10(v1); return;
    }
    return;
}

uint64_t class_1466265e0::vf27()
{
    struct s_140d2aee0_0 *v1;

    v1 = (struct s_140d2aee0_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        return sub_140d2aee0(v1);
    }
    return 2;
}

void *class_1466265e0::vf28(void *a2)
{
    struct s_140d2b020_0 *v1;
    uint16_t local_12;

    sub_144ddb0d0(a2);
    v1 = (struct s_140d2b020_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2b020(v1, &local_12);
        sub_144ddb0e0(a2, local_12);
        sub_144ddb0c0(local_12);
    }
    return a2;
}

uint64_t class_1466265e0::vf29()
{
    struct s_140d2ab50_0 *v1;
    uint64_t v2;
    void *v3, *v5;
    uint8_t v4, v6;

    v1 = (struct s_140d2ab50_0 *)this->f0x4b8_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v2 = sub_140d2ab50(v1);
        if ((uint32_t)v2 == 1) {
            v3 = (void *)this->f0x8_64;
            if (v3 == NULL) {
                v2 = 1;
            } else {
                v4 = *(uint8_t *)(((char *)(v3)) + 134);
                if (v4 == 0) {
                    v2 = 1;
                } else {
                    v5 = ((char *)(v3)) + 133;
                    v6 = *(uint8_t *)v5;
                    *(uint8_t *)(((char *)(v3)) + v6 + 135) = this->f0x4c0_8;
                    *(uint8_t *)v5 = ((uint32_t)v6 + 1) % v4;
                    v2 = 1;
                }
            }
        }
    }
    return v2;
}

int32_t class_1466265e0::vf30()
{
    struct s_140d2a200_0 *v1;
    uint32_t v2;

    v1 = (struct s_140d2a200_0 *)this->f0x4b8_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint32_t)sub_140d2a200(v1) == 7;
    }
    return v2;
}

void class_1466265e0::vf31(uint128_t a2)
{
    struct s_1410c5a00_0 *v1;

    v1 = (struct s_1410c5a00_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_1410c5a00(v1, a2); return;
    }
    return;
}

void class_1466265e0::vf32()
{
    struct s_140d2ae80_0 *v1;

    v1 = (struct s_140d2ae80_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2ae80(v1); return;
    }
    return;
}

int8_t sub_144525800(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + 134);
    if (v1 != 0) {
        if ((uint32_t)*(int8_t *)(((char *)(a1)) + 135) == a2) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if ((uint32_t)*(int8_t *)(((char *)(a1)) + v3 + 136) == a2) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}

void class_1466265e0::dtor()
{
    struct s_144525850_32 *v1, *v2;

    this->vt = ((struct class_1466265e0_vtbl *)((void *)&g_1466265e0));
    v1 = (struct s_144525850_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2acc0(v1);
        v2 = (struct s_144525850_32 *)this->f0x4b8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x4b8_64 = 0;
    }
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->dtor(); return;
}

int32_t class_1466264d0::vf7()
{
    uint64_t rsi;
    struct s_1445258b0_32 *v1;
    struct s_1445258b0_33 *v2;

    v1 = (struct s_1445258b0_32 *)this->f0x578_64;
    if (v1 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x4ac_8 != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
            return rsi;
        }
    }
    v2 = (struct s_1445258b0_33 *)this->f0x580_64;
    if (v2 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2->f0x4ac_8 != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)   != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

void class_1466264d0::vf9(void *a2, void *a3)
{
    struct s_144525070_0 *v1;

    v1 = (struct s_144525070_0 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_144525070(v1, a2, a3); return;
    }
    return;
}

void *class_1466264d0::vf14(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x578_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        if ((uint32_t)sub_144e66270(*(uint32_u *)a2) != 0) {
            return a2;
        }
    }
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->vf14(a2);
    return a2;
}
