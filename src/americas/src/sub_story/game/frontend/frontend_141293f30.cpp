#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/task/ai_1414f3860.h"
#include "americas/src/sub_story/game/physics/physics_1420617f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c43b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/renderer/renderer_145140740.h"
#include "americas/src/sub_story/game/streaming/streaming_145509850.h"

int8_t class_1465152f0::vf1(struct s_14004cb50_0 *a2, struct s_141293f30_2 *a3)
{
    uint64_t r9;
    struct s_141293f30_32 *v1;
    struct s_141293f30_33 *v2;
    uint64_t v3, v4, v10, v13;
    float v5, v7;
    uint128_t v6;
    uint32_t v8;
    uint16_t v9;
    void *v11;
    struct s_1412942b0_1 *v12;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[40];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    if (a3->f0x848_64 == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_146514a70 *)((struct class_146514a70 *)this))->vf1(a2, (uint64_t)(a3), (uint64_t)(r9))   == 0) {
        return 0;
    }
    if (this->f0x18_64 == 0 || this->f0x3c_8 == 2) {
        return 0;
    }
    v1 = (struct s_141293f30_32 *)a3->f0x848_64;
    if (v1->f0x30_8 == 4) {
        return 1;
    }
    v2 = (struct s_141293f30_33 *)sub_144e681d0(v1->f0x9c_32);
    this->f0x13c_32 = v2->f0x1e4_32;
    sub_144e523e0(&local_b0, v2->f0x2c_32);
    v3 = local_b0;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_b0 = v4;
    v5 = (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 7.490141e-7f;
    v6 = cosf(v5);
    v7 = as_f32((uint32_t)as_u128(sinf(v5)));
    v8 = f32_to_i64_trunc(as_f32((uint32_t)v6) * 255.0f);
    v9 = (uint32_t)f32_to_i64_trunc(v7 * 255.0f) << 8;
    this->f0x138_32 = (v8 << 24) | (v8 & 0xff) | v9 | (((uint32_t)f32_to_i64_trunc(v7 * -255.0f) & 0xff) << 16);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_110((uint64_t)((uint8_t)v9));
    v10 = sub_144e68240(((struct s_140300240_0 *)(v2)), ((struct s_144e68240_1 *)(local_90)));
    v11 = ((char *)((void *)this)) + 296;
    if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
        sub_14047eb00(((struct s_140008d40_0 *)(v11)), ((struct s_140008d40_0 *)(sub_141294420(((void *)(*(uint64_u *)&local_90[32]))))));
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_a8)), ((char *)((void *)v2)) + 1288, 8);
        sub_1403c9020(((struct s_140008d40_0 *)(v11)));
        *(uint128_u *)v11 = local_a8;
        local_a8 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(&local_a8)));
    }
    v12 = (struct s_1412942b0_1 *)sub_145140740(((struct s_1438a62e0_0 *)(((char *)((void *)this)) + 24)));
    if (v12 != NULL) {
        if ((uint8_t)sub_1412942b0(((struct s_1411c2f00_0 *)(((char *)((void *)this)) + 328)), v12, ((struct s_1407b64d0_32 *)(a3->f0x848_64)), this->f0x120_32, ((uint64_t)(v11))) == 0) {
            return 0;
        }
    }
    if ((~(uint8_t)v10 & (v2->f0x508_8 != 0)) == 0) {
        v13 = sub_1412941f0(((struct s_1411c2f00_0 *)(((char *)((void *)this)) + 328)));
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v2->f0x508_64 = 0;
            *(uint32_u *)_errno() = 22;
            _invalid_parameter_noinfo();
        } else {
            v2->f0x508_64 = *(uint64_u *)v13;
        }
    }
    v1 = (struct s_141293f30_32 *)sub_14037d8b0(a3->f0x854_32, a3->f0x858_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_1435c43b0)(a3->f0x854_32, a3->f0x858_64, v1,   &v1);
    }
    v2->f0x510_8 = v2->f0x510_8 & 0xfe;
    return 1;
}

uint64_t sub_1412941f0(struct s_1412941f0_0 *a1)
{
    return sub_141294210(((struct s_1411c2f00_32 *)(a1->f0x88_64)), ((char *)((void *)a1)) + 128);
}

uint64_t sub_141294210(struct s_141294210_0 *a1, void *a2)
{
    uint64_t r10;
    uint64_t r9;
    void *v1, *v5;
    uint64_t v2, v6;
    int32_t v3;
    uint8_t v4, v7, v8, v9, v10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2602);
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(((char *)(a2)) + v2);
            r10 = (r10 & 0xffffffffffffff00) | v4;
            v5 = (void *)a1->f0x10_64;
            if (v4 >= *(uint8_t *)(((char *)(v5)) + 87)) {
                r9 = (r9 & 0xffffffffffffff00) | 32;
            } else {
                v6 = (uint32_t)r10;
                v7 = *(uint8_t *)(((char *)(v5)) + 85);
                v8 = v4 - v7;
                if (__builtin_expect(!!(v4 >= v7), 0)) {
                    r9 = (v6 & 0xffffffffffffff00) | (uint8_t)(v8 + 65);
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 84);
                    v10 = v4 - v9;
                    r9 = (v6 & 0xffffffffffffff00) | v10;
                    if (__builtin_expect(!!(v4 < v9), 0)) {
                        if (v4 != 0) goto continue_b7;
                        *(uint8_t *)(((char *)(v1)) + v3) = 0;
                        v3 = v3 + 1;
                        break;
                    }
                    r9 = (v6 & 0xffffffffffffff00) | (uint8_t)(v10 + 48);
                }
            }
            r10 = v3;
            *(uint8_t *)(((char *)(v1)) + r10) = r9;
            v3 = v3 + 1;
        continue_b7:
            if (v2 == 7) break;
            v2 = v2 + 1;
        }
        if (v3 <= 8) {
            memset(((char *)(v1)) + v3, 0, (uint64_t)(uint32_t)(8 - v3) + 1);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1412942b0(struct s_1412942b0_0 *a1, struct s_1412942b0_1 *a2, struct s_1412942b0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14047eb00_1 *v1;
    struct s_1412942b0_32 *v2;
    uint32_t v3, v8, v15, v16, v17, v19;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14, v18;
    struct s_1412942b0_33 *v9;
    uint32_t v10;

    v1 = (struct s_14047eb00_1 *)a5;
    if (a4 == 0) {
        return 0;
    }
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 144)), v1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f0));
    if (v2 == NULL) {
        a1->f0x88_64 = 0;
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            a1->f0x88_64 = 0;
            return 0;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1411c2f00_32 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a4) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                a1->f0x88_64 = 0;
                return 0;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            a1->f0x88_64 = 0;
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_1411c2f00_32 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a4) break;
            if (v17 > a4) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                a1->f0x88_64 = 0;
                return 0;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 == 0) {
        a1->f0x88_64 = 0;
        return 0;
    }
    a1->f0x88_64 = (uint64_t)v9;
    if (a1->f0x68_64 == 0) {
        v18 = sub_1420617f0(((struct s_1420617f0_0 *)(a1)), ((struct s_140073030_34 *)(a2->f0x10_64)));
        a1->f0x68_64 = v18;
        if (v18 == 0) {
            return 0;
        }
    }
    a1->f0xa0_64 = 0x3f3f3f3f3f3f3f3f;
    a1->f0xa8_32 = 0xffffffff;
    if (a3->f0x30_8 != 2) {
        v19 = 0;
    } else {
        v19 = a3->f0xf8_16;
    }
    sub_1411c2ee0(a1, a3);
    sub_1414f3860(a1, v19);
    a1->f0x60_8 = 1;
    return 1;
}

void *sub_141294420(void *a1)
{
    return (void *)(sub_1432ea7d0(a1) + 16);
}
