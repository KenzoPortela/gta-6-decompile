#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b820.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16330.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d70.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_141046c50.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141112df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d4de0.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141fe4e70.h"
#include "americas/src/sub_story/game/scene/scene_141fe50c0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba510.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9df0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_145416590.h"
#include "americas/src/sub_story/game/streaming/streaming_1454165d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455bdfe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456e02d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"

void class_1463947e0::vf23()
{
    sub_1408f9870(this); return;
}

uint64_t class_146393d50::vf23()
{
    void *v1, *v2, *v3;
    uint32_t local_24;

    v1 = ((char *)((void *)this)) + 8;
    v2 = ((char *)((void *)this)) + 824;
    v3 = ((char *)((void *)this)) + 336;
    sub_1408f8e20(((struct s_1408f87b0_0 *)(v3)), ((struct s_1408f8e20_1 *)(v2)), ((struct s_140001550_33 *)(v1)), ((char *)((void *)this)) + 2796);
    if (__builtin_expect(!!(this->f0x336_8 == 1), 0)) {
        if ((int8_t)this->f0x14c_8 < 0) {
            return sub_142eb5c70(((struct s_1408f87b0_0 *)(v3)), ((struct s_140609c80_0 *)(v1)));
        }
        return ((uint64_t)(sub_142eb5cd0(((struct s_1408f87b0_0 *)(v3)), ((struct s_140609c80_0 *)(v1)))).reg[0]);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1408f71f0(((struct s_140072420_39 *)(v2)), ((struct s_1408f71f0_1 *)(v1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 7;
    return sub_1408f7330(((struct s_140072420_39 *)(v2)), ((struct s_140609c80_0 *)(v1)), &local_24);
}

void sub_1408f71f0(struct s_1408f71f0_0 *a1, struct s_1408f71f0_1 *a2)
{
    uint64_t v1, v2;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1408f7240(((struct s_1408f7240_0 *)(a1->f0x8_64 + v1)), ((struct class_146393b60 *)(a2->f0x48_64)));
            v2 = v2 + 1;
            v1 = v1 + 488;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_1408f7240(struct s_1408f7240_0 *a1, struct s_142eb7eb0_0 *a2)
{
    bool v1;
    struct s_1408f7240_32 *v2, *v7;
    struct s_1408f7240_33 *v3, *v5;
    void *v4, *v6;
    uint32_t v8, v9, v10;
    int64_t v11;
    uint8_t local_28[24];

    v1 = a1->f0x64_32 == 0;
    if (!v1) {
        v2 = (struct s_1408f7240_32 *)a1->f0x68_64;
        if (v2->f0x14_32 != 0) {
            v3 = (struct s_1408f7240_33 *)v2->f0x18_64;
            if (v3->f0x0_64 == 0 || v3->f0x8_64 == 0) goto L_1408f731f;
            v4 = ((char *)((void *)v3)) + 16;
            goto L_b5;
        }
    }
    if (*(uint64_u *)&g_14abb6900 != 0 && *(uint64_u *)&g_14abb6908 != 0) {
        v4 = (void *)&g_14671a200;
    L_b5:
        if (*(uint32_u *)v4 != 0xa1212100) goto L_1408f728d;
    }
L_1408f731f:
    if (a1->f0x1e5_8 != 1) {
        return;
    }
L_1408f728d:
    if (v1) {
        v5 = (struct s_1408f7240_33 *)&g_14abb6900;
        v6 = (void *)&g_14671a200;
    } else {
        v7 = (struct s_1408f7240_32 *)a1->f0x68_64;
        if (v7->f0x14_32 == 0) {
            v5 = (struct s_1408f7240_33 *)&g_14abb6900;
            v6 = (void *)&g_14671a200;
        } else {
            v5 = (struct s_1408f7240_33 *)v7->f0x18_64;
            v6 = ((char *)((void *)v5)) + 16;
        }
    }
    v8 = *(uint32_u *)v6;
    v9 = a1->f0x30_32;
    v10 = *(uint32_u *)&g_1498f70b0;
    *(uint128_t *)local_28 = *(uint128_u *)v5;
    *(uint32_u *)&local_28[16] = v9;
    *(uint32_u *)&local_28[20] = v8;
    v11 = sub_1408f7750(a2, ((struct s_1401eb240_34 *)(local_28)), a1->f0x18_64, v10);
    if (v11 < 1) {
        v11 = 0;
    } else if (v11 >= (int64_t)a1->f0x18_64) {
        return;
    }
    sub_1456e02d0(a1, v11);
    return;
}

uint64_t sub_1408f7330(struct s_1408f7330_0 *a1, struct s_1408f7330_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5;
    struct s_144fa9920_0 *v4, *v6, *v8;
    uint64_t v7, v9, v10, v11, v12;
    void *v13;
    uint8_t local_5c[28];

    v1 = a1->f0x4_32;
    v2 = a2->f0xc_32 + v1;
    if (a2->f0x8_32 >= v2) {
        v3 = v1;
    } else {
        v4 = (struct s_144fa9920_0 *)sub_144d9c140(8, (uint64_t)v2 * 216);
        v5 = a2->f0xc_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (struct s_144fa9920_0 *)a2->f0x10_64;
            *(ptr_u *)&local_5c[12] = a1;
            v7 = (uint64_t)v5 * 216;
            *(ptr_u *)&local_5c[20] = a3;
            *(ptr_u *)&local_5c[4] = v4;
            v8 = v6;
            v9 = v7;
            do {
                if (__builtin_expect(!!(v4 != NULL), 1)) {
                    sub_145416590(((struct s_14006a130_0 *)(v4)), ((struct s_14006a130_0 *)(v8)));
                }
                v4 = ((struct s_1408fa190_0 *)(((char *)((void *)v4)) + 216));
                v8 = ((struct s_1408fa190_0 *)(((char *)((void *)v8)) + 216));
                v9 = v9 - 216;
            } while (v9 != 0);
            a3 = *(ptr_u *)&local_5c[20];
            a1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_5c[12]));
            v4 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_5c[4]));
            do {
                sub_144fa98f0(v6);
                v6 = ((struct s_1408fa190_0 *)(((char *)((void *)v6)) + 216));
                v7 = v7 - 216;
            } while (v7 != 0);
        }
        v10 = a2->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a2->f0x10_64 = (uint64_t)v4;
        a2->f0x8_32 = v2;
        v3 = a1->f0x4_32;
    }
    if (v3 != 0) {
        v11 = 0;
        v12 = 1;
        while (a2->f0x4_32 == 0) {
            v13 = (void *)(a1->f0x8_64 + v11);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_5c = *(uint32_u *)a3;
            sub_1408f87b0(((struct s_1408f87b0_0 *)(v13)), a2, local_5c);
            if (v12 >= a1->f0x4_32) break;
            v11 = v11 + 488;
            v12 = v12 + 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_1408f74d0(a2, *(uint32_u *)a3);
}

uint64_t sub_1408f74d0(struct s_1408f74d0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        sub_1408f8460(a1, (uint8_t)a2 & 1, (uint8_t)((a2 & 4) >> 2));
    }
    v1 = sub_1408f7520(a1);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        return sub_145ececb0(a1);
    }
    return v1;
}

uint64_t sub_1408f7520(struct s_1408f7520_0 *a1)
{
    struct s_1408f7520_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v11;
    uint64_t v7, v8, v10, v16;
    struct s_145416470_1 *v9;
    struct s_1408fa300_1 *v12;
    struct s_1408f7520_33 *v13;
    bool v14;
    uint32_t local_184;
    uint8_t local_180[40];
    uint8_t local_118[216];

    v1 = (struct s_1408f7520_32 *)a1->f0x48_64;
    v2 = v1->f0x148_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x150_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 400;
    v8 = v7 + (v5 & 0xf) * 24;
    if (__builtin_expect(!!(v8 == (uint64_t)(v2 & 0xfffffff) * 400), 1)) {
        return v7;
    }
    v9 = ((struct s_1401eb240_34 *)(((char *)(v3)) + (v8 + 16)));
    v10 = v2;
    v11 = v3;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_1410a1ad0(v10, v11, v9) != 0), 1)) {
            v12 = (struct s_1408fa300_1 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x48_64 + 16))), v9);
            if (v12 != NULL) {
                v13 = (struct s_1408f7520_33 *)sub_1408f8440(v9, a1);
                if (__builtin_expect(!!(v13->f0x38_32 == *(uint32_u *)&g_1498f78f0 && v13->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v13->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v13->f0x3c_32 == *(uint32_u *)&g_1498f78f4), 0)) {
                    local_184 = a1->f0x0_32;
                    sub_1408fa080(((struct s_14006a130_0 *)(local_118)), &local_184, 1);
                    sub_1408fa300(((struct s_1408fa300_0 *)(local_180)), v12, ((void *)(a1->f0x48_64)), 0x553e3deb, 2);
                    *(uint64_u *)&local_180[32] = 0;
                    sub_140ce0d30(((struct s_1408f87b0_35 *)(local_118)), ((struct s_1408f87b0_35 *)(local_180)), 0);
                    sub_1408f9d20(a1, ((struct s_14006a130_0 *)(local_118)));
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_180)));
                    sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                }
            }
        }
        if (__builtin_expect(!!(v5 != v4), 0)) {
            v7 = v5 + 1;
            for (;;) {
                v14 = (uint32_t)v7 == v4;
                if ((uint32_t)v7 >= v4) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) goto L_b12;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v4;
        } else {
            v7 = v4;
        }
    L_b12:
        v15 = v1->f0x148_32;
        v16 = (uint64_t)((uint32_t)v7 >> 4) * 400 + (uint64_t)v3 + (uint64_t)((uint32_t)v7 & 0xf) * 24;
        v9 = (struct s_145416470_1 *)(v16 + 16);
        v11 = (void *)v1->f0x150_64;
        if (v16 == (uint64_t)(v15 & 0xfffffff) * 400 + (uint64_t)v11) break;
        v10 = v15;
        v5 = v7;
    }
    return v7;
}

uint64_t sub_1408f7750(struct s_142eb7eb0_0 *a1, struct s_1408f7750_1 *a2, int64_t a3, uint32_t a4)
{
    uint64_t v1, v5, v6, v8, v10, v11;
    void *v2, *v7;
    uint32_t v3;
    int64_t v4, v9, v12, v13, v14;
    bool v15, v16;
    uint8_t local_18f;
    uint8_t local_18e;
    uint8_t local_18d;
    uint32_t local_18c;
    uint8_t local_188[8];
    uint8_t local_180[96];
    uint8_t local_120[16];
    uint8_t local_110[224];

    local_18c = a4;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_180)), ((struct s_1405334e0_37 *)(a1)), &local_18c, 0);
    if (__builtin_expect(!!(a2->f0x14_32 == 0xa1212100 || a2->f0x0_64 == 0 || a2->f0x8_64 == 0), 0)) {
        *(ptr_u *)&local_120[8] = local_110;
        *(uint64_u *)local_120 = 4;
        v1 = sub_1408f8c70(a1, a2->f0x10_32, a3, ((struct s_1408f8c70_3 *)(local_120)), 0, ((uint64_t)(local_180)));
        v2 = *(ptr_u *)&local_120[8];
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            a3 = 0;
        } else {
            v3 = *(uint32_u *)&local_120[4];
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v4 = 0;
            } else {
                v5 = (uint64_t)v3 * 56;
                v6 = 0;
                v4 = 0;
                do {
                    v7 = ((char *)(v2)) + v6;
                    if (*(uint32_u *)(((char *)(v7)) + 48) == 0) {
                        v8 = 0;
                    } else {
                        v9 = *(uint64_u *)(((char *)(v7)) + 32);
                        v10 = *(uint64_u *)(((char *)(v7)) + 8);
                        v11 = *(uint64_u *)v7;
                        v8 = v11 == 0 ? v11 : (v10 == 0 ? v10 : (uint64_t)(~(v9 >> 63) & v9));
                    }
                    v4 = v4 + v8;
                    v6 = v6 + 56;
                } while (v5 != v6);
            }
            a3 = v4 < a3 ? v4 : a3;
        }
        *(uint32_u *)&local_120[4] = 0;
        if (__builtin_expect(!!((void *)local_110 != v2 && v2 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    } else {
        local_18d = 0;
        v12 = sub_1408f7c00(((struct s_1408f7fa0_0 *)(&g_14abb6900)), a2, ((struct s_140609c80_0 *)(local_180)), &local_18d);
        local_18e = 0;
        v13 = sub_1408f79a0(a2, ((struct s_140609c80_0 *)(local_180)), &local_18e, local_120);
        local_18f = 0;
        v14 = sub_1408f8140(a2, ((struct s_140609c80_0 *)(local_180)), &local_18f, local_188);
        if (v12 <= 0 && local_18d != 1) {
            a3 = 0;
            sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
            return a3;
        }
        v15 = v13 < 1;
        if (v15 && local_18e != 1) {
            a3 = 0;
            sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
            return a3;
        }
        v16 = v14 > 0;
        if (__builtin_expect(!!(!v16 && local_18f != 1), 1)) {
            a3 = 0;
            sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
            return a3;
        }
        if (__builtin_expect(!!(local_18e == 1), 0)) {
            if (local_18f != 0) {
                sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
                return a3;
            }
            if (v14 >= 1) {
                a3 = v14 < a3 ? v14 : a3;
                sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
                return a3;
            }
            if (!v15) {
                a3 = v13 < a3 ? v13 : a3;
                sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
                return a3;
            }
        } else if (!v15) {
            a3 = v13 < a3 ? v13 : a3;
            if (__builtin_expect(!!(v16), 0)) {
                a3 = a3 >= v14 ? v14 : a3;
            }
            sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
            return a3;
        }
        a3 = 0;
    }
    sub_144fa9760(((struct s_140609c80_0 *)(local_180)));
    return a3;
}

uint64_t sub_1408f79a0(struct s_1408f79a0_0 *a1, struct s_1408f79a0_1 *a2, void *a3, void *a4)
{
    struct s_1408f79a0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    int64_t v6, v17;
    uint8_t v7;
    uint64_t v8, v12, v15, v16, v18, v19;
    struct s_1408f79a0_33 *v9;
    struct s_1408f79a0_35 *v10;
    struct s_1408f79a0_36 *v11;
    struct s_1408f79a0_37 *v13;
    uint128_t v14;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[104];

    *(uint8_t *)a3 = 0;
    v1 = (struct s_1408f79a0_32 *)a2->f0x48_64;
    v2 = a1->f0x10_32;
    v4 = v1->f0x178_32;
    v3 = a1->f0x14_32;
    v5 = (void *)v1->f0x180_64;
    local_b8 = *(uint128_u *)a1;
    v6 = sub_142eb6bb0(v4, v5, v2, &local_b8, v3);
    v7 = (a1->f0x8_64 != 0) & (a1->f0x0_64 != 0);
    *(uint64_u *)a4 = v6;
    if (((v2 == 0) | v7) == 0) {
        v8 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x10_32)));
        if (v8 != 0) {
            v9 = ((struct s_1400682f0_32 *)(*(ptr_u *)v8));
            if (v9 != NULL && v9->f0x30_16 == 0) {
                if (*(uint64_u *)(v1->f0x10_64 + 112) == 0) {
                    v6 = 1;
                    goto L_b5;
                }
                return 0;
            }
        }
    }
    if (v6 == -1) {
        *(uint8_t *)a3 = 1;
        return 0xffffffffffffffff;
    }
L_b5:
    local_e0 = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    if (v7 == 1) {
        v10 = (struct s_1408f79a0_35 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), a1);
        if (v10 != NULL) {
            v11 = (struct s_1408f79a0_36 *)sub_142eb6ca0(((void *)(v10->f0x8_64)), v10->f0x10_16, a1->f0x10_32, a1->f0x14_32);
            if (v11 != NULL) {
                v12 = v11->f0x18_64;
                local_e0 = v12;
                if (v11->f0x20_64 != 0 && v11->f0x28_64 != 0) {
                    *(uint128_t *)local_a8 = *(uint128_u *)&v11->f0x20_64;
                    v13 = (struct s_1408f79a0_37 *)sub_144d9c140(8, 32);
                    v14 = *(uint128_t *)local_a8;
                    *(ptr_u *)&local_d8[8] = v13;
                    *(uint64_u *)local_d8 = 0x100000001;
                    *(uint128_u *)v13 = v14;
                    v13->f0x10_64 = v12;
                    v13->f0x18_8 = 1;
                }
            }
        }
    }
    v15 = (uint64_t)&local_a8[15] & 0xfffffffffffffff0;
    if (v15 != 0) {
        *(ptr_u *)v15 = a1;
        *(ptr_u *)(v15 + 8) = &local_e0;
        *(ptr_u *)(v15 + 16) = a2;
        *(ptr_u *)(v15 + 24) = local_d8;
    }
    *(ptr_u *)&local_a8[80] = (void *)sub_142eb6d20;
    *(ptr_u *)&local_a8[88] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_a8[96] = (void *)sub_140004380;
    sub_1408f7f20(a2, ((struct s_14005bce0_47 *)(local_a8)), 0);
    v16 = *(uint64_u *)&local_a8[96];
    if (v16 != 0) {
        ((fn_t)v16)(v15);
    }
    if (v6 >= 1) {
        v17 = local_e0;
        if (v17 <= -1) {
            local_e0 = 0;
            v17 = 0;
        }
        v6 = v6 - v17;
    }
    *(uint32_u *)&local_d8[20] = 0;
    v18 = *(uint64_u *)&local_d8[24];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[4] = 0;
    v19 = *(uint64_u *)&local_d8[8];
    if (v19 == 0) {
        return v6;
    }
    sub_144d9c130(v19);
    return v6;
}

uint64_t sub_1408f7c00(struct s_1408f7fa0_0 *a1, struct s_1408f7c00_1 *a2, struct s_1408f7c00_2 *a3, void *a4)
{
    uint32_t v1, v9;
    uint64_t v2, v5, v6, v7, v13, v14, v16, v17;
    struct s_1408f7c00_33 *v3;
    int32_t v4;
    uint64_t v8, v15;
    struct s_1408f7c00_32 *v10;
    uint16_t v11;
    void *v12;
    uint8_t local_1da;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint8_t local_1b8[144];
    uint8_t local_128[128];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    *(uint8_t *)a4 = 0;
    if (__builtin_expect(!!(a2->f0x0_64 == 0 || a2->f0x8_64 == 0), 0)) {
        v1 = a2->f0x10_32;
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v1)));
            if (v2 != 0) {
                v3 = ((struct s_1400682f0_32 *)(*(ptr_u *)v2));
                if (v3 != NULL && v3->f0x30_16 == 0 && *(uint64_u *)(*(uint64_u *)(a3->f0x48_64 + 16) + 112) != 0) {
                    return 0;
                }
            }
        }
    }
    *(ptr_u *)&local_1c8[8] = local_1b8;
    *(uint64_u *)local_1c8 = 8;
    *(ptr_u *)&local_1b8[136] = local_128;
    *(uint64_u *)&local_1b8[128] = 8;
    local_1d9 = 0;
    local_1cc = 0;
    local_1d8 = sub_1408f7fa0(a1, a2, a3, &local_1cc, ((uint64_t)(&local_1d9)), ((uint64_t)(local_1c8)));
    v4 = (uint32_t)sub_1408f7ec0(((struct s_140500000_0 *)(&g_14abb6920)), local_1cc, a2->f0x14_32, 0);
    if (__builtin_expect(!!(v4 != -1), 0)) {
        local_1da = 0;
        v5 = (uint64_t)local_99 & 0xfffffffffffffff0;
        if (v5 != 0) {
            *(ptr_u *)v5 = a2;
            *(ptr_u *)(v5 + 8) = &local_1d8;
            *(ptr_u *)(v5 + 16) = a3;
            *(ptr_u *)(v5 + 24) = local_1c8;
            *(ptr_u *)(v5 + 32) = &local_1da;
            *(ptr_u *)(v5 + 40) = a1;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_142eb6f90;
        *(ptr_u *)&local_99[73] = (void *)sub_1405591b0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        sub_1408f7f20(a3, ((struct s_14005bce0_47 *)(local_a8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v6 = *(uint64_u *)&local_99[81];
        if (v6 != 0) {
            ((fn_t)v6)(v5);
        }
        if (v4 < 1) {
            v7 = v4;
        } else {
            v8 = local_1d8;
            if (v8 < 0) {
                local_1d8 = 0;
                v8 = 0;
            }
            if (local_1d9 != 0 || local_1da == 1) {
                v9 = a2->f0x10_32;
                if (v9 != 0) {
                    v10 = (struct s_1408f7c00_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v9);
                    if (v10 != NULL) {
                        v11 = v10->f0x48_16;
                        if (v11 != 0) {
                            v12 = (void *)v10->f0x40_64;
                            v13 = (uint32_t)v11 << 4;
                            v14 = 0;
                            for (;;) {
                                v15 = *(uint64_u *)(((char *)(v12)) + v14);
                                if (v15 == -1 || v15 > 1) {
                                    v7 = v4 - v8 + 1;
                                    goto L_b4;
                                }
                                v14 = v14 + 16;
                                if (v13 == v14) break;
                            }
                        }
                    }
                }
            }
            v7 = v4 - v8;
        }
    } else {
        v7 = -((uint64_t)local_1d9 ^ 1);
        *(uint8_t *)a4 = 1;
    }
L_b4:
    *(uint32_u *)&local_1b8[132] = 0;
    v16 = *(uint64_u *)&local_1b8[136];
    if (__builtin_expect(!!((uint64_t)local_128 != v16 && v16 != 0), 1)) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_1b8[128] = 8;
    *(uint64_u *)&local_1b8[136] = 0;
    *(uint32_u *)&local_1c8[4] = 0;
    v17 = *(uint64_u *)&local_1c8[8];
    if (__builtin_expect(!!((uint64_t)local_1b8 != v17 && v17 != 0), 1)) {
        sub_144d9c130(v17);
    }
    return v7;
}

int32_t sub_1408f7ec0(struct s_1408f7ec0_0 *a1, uint32_t a2, uint32_t a3, struct s_1408f7ec0_3 *a4)
{
    if ((uint8_t)sub_1452d3cd0(a1) == 0) {
        return 0;
    }
    if (a4 == NULL || a4->f0x8_32 != a2) {
        a4 = (struct s_1408f7ec0_3 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(a1->f0xc80_64)), a2);
        if (a4 == NULL) {
            return 0;
        }
    }
    return sub_14333a3b0(((struct s_140067900_33 *)(a4->f0x0_64)), a3);
}

void sub_1408f7f20(struct s_1408f7f20_0 *a1, struct s_144fa9b80_2 *a2, uint8_t a3)
{
    struct s_144fa9ad0_0 *v1;
    uint64_t v2;
    uint8_t local_80[15];
    uint8_t local_71[89];

    if ((uint8_t)sub_144fa9b80(a1, a1, a2, a3) != 0) {
        v1 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = a1;
            *(ptr_u *)(v2 + 8) = a2;
            *(uint8_t *)(v2 + 16) = a3;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_142eb6380;
        *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        sub_144fa9ad0(v1, ((struct s_1402432d0_32 *)(local_80)), 128, ((uint64_t)(sub_141b7b630)));
    }
    return;
}

uint64_t sub_1408f7fa0(struct s_1408f7fa0_0 *a1, struct s_1408f7fa0_1 *a2, struct s_1408f7fa0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v6, *v10, *v13, *v14;
    struct s_1414d5130_0 *v2;
    struct s_1408f7fa0_33 *v3;
    uint16_t v5;
    uint64_t v7, v8, v9;
    struct s_1408f7fa0_34 *v11;
    struct s_1408f7fa0_35 *v12;
    struct s_1408f7fa0_36 *v15;
    uint32_t v16;

    v1 = (void *)a5;
    v2 = (struct s_1414d5130_0 *)a6;
    v3 = (struct s_1408f7fa0_33 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a3->f0x48_64 + 16))), a2);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x38_64;
        *(uint32_u *)a4 = *(uint32_u *)(v4 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v4 + 8);
        v5 = v3->f0x10_16;
        if (v5 == 0) {
            return *(uint32_u *)a4 != 0 ? (uint64_t)0 : 0;
        }
        v6 = (void *)v3->f0x8_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v8;
            v11 = ((struct s_1400df830_33 *)(*(ptr_u *)v10));
            if (v11->f0x40_32 != a2->f0x14_32) goto continue_b10;
            v9 = v9 + 1;
            sub_1414d5130(v2, ((struct s_1414d4de0_0 *)(((char *)((void *)v11)) + 32)));
            if ((uint8_t)sub_141fe50c0(a3, *(uint64_u *)v10 + 32, a2) != 0) goto continue_b10;
            v12 = ((struct s_1408f7fa0_35 *)(*(ptr_u *)v10));
            v13 = (void *)v12->f0x38_64;
            if (*(uint32_u *)(v13 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v13 + 8) != a2->f0x10_32 || (v12->f0x28_64 == a1->f0x8_64 && v12->f0x20_64 == a1->f0x0_64)) goto continue_b10;
            v14 = (void *)v12->f0x30_64;
            if (*(uint128_u *)a2 == *(uint128_u *)(v14 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v14 + 32)) {
                *(uint8_t *)v1 = 1;
            }
        continue_b10:
            v8 = v8 + 8;
        } while (v7 != v8);
        return *(uint32_u *)a4 != 0 ? v9 : 0;
    }
    v15 = (struct s_1408f7fa0_36 *)sub_1408f8440(a2, a3);
    v16 = v15->f0x38_32;
    if (v16 != *(uint32_u *)&g_1498f78f0 || v15->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v15->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
        if (v15->f0x20_64 == 0) {
            return *(uint32_u *)a4 != 0 ? (uint64_t)0 : 0;
        }
    } else {
        if (v15->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return *(uint32_u *)a4 != 0 ? (uint64_t)0 : 0;
        }
        if (v15->f0x20_64 == 0) {
            return *(uint32_u *)a4 != 0 ? (uint64_t)0 : 0;
        }
    }
    *(uint32_u *)a4 = v16;
    return *(uint32_u *)a4 != 0 ? (uint64_t)0 : 0;
}

uint64_t sub_1408f8140(struct s_1408f8140_0 *a1, struct s_1408f8140_1 *a2, void *a3, void *a4)
{
    struct s_1408f8140_33 *v1;
    void *v2, *v7, *v14;
    struct s_1408f8140_36 *v3;
    uint32_t v4, v16;
    int64_t v5, v19;
    uint16_t v6;
    uint64_t v8, v9, v10, v12, v17, v18, v20, v21;
    struct s_1408f8140_37 *v11;
    struct s_1408f8140_34 *v13;
    struct s_1408f8140_35 *v15;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    *(uint8_t *)a3 = 0;
    if (a1->f0x0_64 == 0) {
        *(uint8_t *)a3 = 1;
        return 0xffffffffffffffff;
    }
    if (a1->f0x8_64 == 0) {
        *(uint8_t *)a3 = 1;
        return 0xffffffffffffffff;
    }
    local_d0 = 0;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v1 = (struct s_1408f8140_33 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        if (v2 == NULL) goto L_b33;
        v3 = ((struct s_140067900_33 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto L_b33;
        v4 = (uint32_t)sub_1408f8420(((void *)(v3->f0x18_64)), v3->f0x20_16, a1->f0x14_32);
        *(uint64_u *)a4 = v4;
        if (v4 == -1) {
            *(uint8_t *)a3 = 1;
            v5 = 0xffffffffffffffff;
            goto L_b8;
        }
        if (v4 < 1) {
            v5 = v4;
            goto L_b8;
        }
        v6 = v1->f0x10_16;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v5 = v4;
        } else {
            v7 = (void *)v1->f0x8_64;
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            v10 = 0;
            do {
                v11 = ((struct s_1408f8140_37 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v11->f0x40_32 == a1->f0x14_32) {
                    v12 = v11->f0x18_64;
                    v10 = v10 + v12;
                    local_d0 = v10;
                    sub_140bb7880(((struct s_140bb7880_0 *)(local_c8)), ((struct s_140bb7880_1 *)(((char *)((void *)v11)) + 32)), v12, 1);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            v5 = v4;
        }
    } else {
        v13 = (struct s_1408f8140_34 *)sub_1408f8440(a1, a2);
        if (v13->f0x38_32 == *(uint32_u *)&g_1498f78f0 && v13->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v13->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v13->f0x3c_32 == *(uint32_u *)&g_1498f78f4) goto L_b33;
        v14 = (void *)v13->f0x60_64;
        if (v14 == NULL) goto L_b33;
        v15 = ((struct s_140067900_33 *)(*(ptr_u *)v14));
        if (v15 == NULL) goto L_b33;
        v16 = (uint32_t)sub_1408f8420(((void *)(v15->f0x18_64)), v15->f0x20_16, a1->f0x14_32);
        *(uint64_u *)a4 = v16;
        if (__builtin_expect(!!(v16 == -1), 0)) {
            *(uint8_t *)a3 = 1;
            v5 = 0xffffffffffffffff;
            goto L_b8;
        }
        if (v16 <= 0) {
            v5 = v16;
            goto L_b8;
        }
        v5 = v16;
    }
    v17 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v17 != 0) {
        *(ptr_u *)v17 = &local_d0;
        *(ptr_u *)(v17 + 8) = a1;
        *(ptr_u *)(v17 + 16) = a2;
        *(ptr_u *)(v17 + 24) = local_c8;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_142eb69c0;
    *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_1408f7f20(a2, ((struct s_14005bce0_47 *)(local_a8)), 0);
    v18 = *(uint64_u *)&local_99[81];
    if (v18 != 0) {
        ((fn_t)v18)(v17);
    }
    if (v5 == -1) {
        *(uint8_t *)a3 = 1;
        v5 = 0xffffffffffffffff;
        goto L_b8;
    }
    if (v5 >= 1) {
        v19 = local_d0;
        if (__builtin_expect(!!(v19 < 0), 0)) {
            local_d0 = 0;
            v19 = 0;
        }
        v5 = v5 - v19;
        goto L_b8;
    L_b33:
        *(uint8_t *)a3 = 0;
        *(uint64_u *)a4 = 0;
        v5 = 0;
    }
L_b8:
    *(uint32_u *)&local_c8[20] = 0;
    v20 = *(uint64_u *)&local_c8[24];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[4] = 0;
    v21 = *(uint64_u *)&local_c8[8];
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    return v5;
}

int32_t sub_1408f8420(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_1408f8420_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408f8420_32 *)sub_1455bdfe0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    return v2;
}

void *sub_1408f8440(void *a1, struct s_144fa99d0_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144fa99d0(a1, a2, 0)));
    return (void *)(v1 == 0 ? (uint64_t)&g_1498f78b8 : v1);
}

void sub_1408f8460(struct s_1408f8460_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v7, v10, v14;
    uint64_t v2, v6, v8, v9, v11, v12, v13, v18, v19, v20, v21, v22;
    void *v3, *v15, *v16;
    uint8_t v4, v5;
    struct s_1408f8460_32 *v17;
    uint8_t local_be[6];
    uint8_t local_b8[16];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    if (a1->f0x4_32 != 0) {
        return;
    }
    if (a2 == 0 && a1->f0xc_32 == 0) {
        sub_142eb5c00(a1, 0xb94dd120);
    }
    v1 = a1->f0x0_32;
    if ((uint8_t)sub_144fa9750(v1) == 0) {
        if ((((uint8_t)(v1 >> 8) == 0) | (uint8_t)sub_144fc2ca0(v1)) == 0) {
            return;
        }
    } else if ((a1->f0x58_8 & 0x40) != 0) {
        v2 = sub_144fa9750(v1);
        if ((uint8_t)v2 != 0) {
            return;
        }
        if (((~(uint8_t)sub_144fc2ca0(v1) & ((uint8_t)(v1 >> 8) != 0)) | (uint8_t)v2) != 0) {
            return;
        }
        rbp = (uint32_t)v2;
    }
    v3 = (void *)a1->f0x50_64;
    *(uint8_t *)&local_be[1] = a3;
    if (v3 == NULL) {
        v4 = 0;
        *(uint32_u *)&local_be[2] = 0;
        v5 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, 0x8acfdfca)   == 0) {
        v6 = VCALL(v3, 18)(v3, 0x46ec9cb9);
        v5 = 1;
        if ((uint8_t)v6 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, 0xc2ed5a52)   == 0) {
                *(uint32_u *)&local_be[2] = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, 0xa9cc1a47);
                v4 = 0;
                v5 = 0;
                goto L_b20;
            }
        }
        *(uint32_u *)&local_be[2] = 0;
        v4 = 0;
    } else {
        v4 = 1;
        *(uint32_u *)&local_be[2] = 0;
        v5 = 0;
    }
L_b20:
    v7 = a1->f0xc_32;
    if (__builtin_expect(!!(v7 != 0 && a1->f0x4_32 == 0), 1)) {
        v8 = (uint64_t)local_99 & 0xfffffffffffffff0;
        v9 = 0;
        v10 = v7;
        v11 = 1;
        for (;;) {
            v12 = a1->f0x10_64 + v9;
            v13 = *(uint64_u *)(v12 + 32);
            if (v13 == 0) {
                v14 = 0;
            } else {
                if (v4 != 0) {
                    if (*(uint128_u *)(v12 + 120) == *(uint128_u *)(v12 + 16) && *(uint32_u *)(v12 + 60) == *(uint32_u *)(v12 + 164)) {
                        v14 = 0;
                        goto L_b55;
                    }
                }
                if (v5 != 0) {
                    if (*(uint128_u *)(v12 + 104) == *(uint128_u *)v12) {
                        v14 = 0;
                        goto L_b55;
                    }
                }
                if (*(uint8_t *)&local_be[2] != 0 && *(uint128_u *)(v12 + 104) == *(uint128_u *)v12) {
                    if (*(uint128_u *)(v12 + 120) == *(uint128_u *)(v12 + 16) && *(uint32_u *)(v12 + 60) == *(uint32_u *)(v12 + 164) && v13 != *(uint64_u *)(v12 + 136)) {
                        v14 = 0;
                        goto L_b55;
                    }
                }
                *(uint8_t *)local_be = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_b8)), 0);
                v15 = (void *)(v12 + 16);
                v16 = (void *)(v12 + 60);
                v17 = (struct s_1408f8460_32 *)sub_140d302c0(((struct class_146393b60 *)(a1->f0x48_64)), *(uint32_u *)(v12 + 56), v15, *(uint32_u *)v16);
                if (v17 == NULL || (v17->f0x28_64 == *(uint64_u *)(v12 + 8) && v17->f0x20_64 == *(uint64_u *)v12)) {
                    if (*(uint32_u *)(v12 + 164) != *(uint32_u *)v16) {
                        *(uint8_t *)local_be = 1;
                    } else {
                        v18 = *(uint64_u *)(v12 + 128);
                        v19 = *(uint64_u *)v15;
                        v20 = *(uint64_u *)(v12 + 24);
                        v21 = *(uint64_u *)(v12 + 120);
                        if ((v18 != v20 || v21 != v19) && v18 != 0 && v21 != 0 && v20 != 0 && v19 != 0) {
                            *(uint8_t *)local_be = 1;
                        }
                    }
                } else {
                    *(uint8_t *)local_be = 1;
                    *(uint128_t *)local_b8 = *(uint128_u *)&v17->f0x20_64;
                }
                if (v8 != 0) {
                    *(ptr_u *)v8 = local_be;
                    *(uint64_u *)(v8 + 8) = v12;
                    *(ptr_u *)(v8 + 16) = local_b8;
                }
                *(ptr_u *)&local_99[65] = (void *)sub_142eb7d70;
                *(ptr_u *)&local_99[73] = (void *)sub_141b7b630;
                *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                sub_1408f7f20(a1, ((struct s_14005bce0_47 *)(local_a8)), 0);
                v22 = *(uint64_u *)&local_99[81];
                if (v22 != 0) {
                    ((fn_t)v22)(v8);
                }
                if (*(uint8_t *)local_be != 1) {
                    v10 = a1->f0xc_32;
                    v14 = a1->f0x4_32;
                } else if (*(uint64_u *)local_b8 == 0) {
                    v10 = a1->f0xc_32;
                    v14 = a1->f0x4_32;
                } else {
                    if (*(uint64_u *)&local_b8[8] != 0) {
                        sub_142eb5c00(a1, 0xd99ba4c6);
                        break;
                    }
                    v10 = a1->f0xc_32;
                    v14 = a1->f0x4_32;
                }
            }
        L_b55:
            if (v11 >= v10) break;
            if (v14 != 0) break;
            v9 = v9 + 216;
            v11 = v11 + 1;
        }
    }
    if (*(uint8_t *)&local_be[1] != 0) {
        sub_140b9b820(a1);
    }
    return;
}

__regs_t sub_1408f87b0(struct s_1408f87b0_0 *a1, struct s_1408f87b0_1 *a2, void *a3)
{
    uint32_t v1, v4, v12, v13, v21, v35, v36, v37;
    uint64_t v2, v3, v7, v16, v17, v22, v25, v26, v27, v28, v29, v32;
    struct s_142eb65c0_1 *v5;
    void *v6, *v9, *v10;
    uint128_t v8;
    struct s_1408f87b0_34 *v11;
    struct s_1408f87b0_35 *v14;
    struct s_1408f87b0_36 *v15;
    uint8_t v18, v19, v20, v23, v24, v31;
    bool v30;
    struct s_1408f87b0_37 *v33;
    struct s_1408fa300_1 *v34;
    uint8_t local_1b8[40];
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[64];
    uint8_t local_a8[104];

    v1 = *(uint32_u *)sub_142eb5e80(a1);
    if (v1 == 0) {
        if ((uint8_t)sub_142eb5f20(a1->f0x14_8, a1->f0x10_32) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_184 = *(uint32_u *)a3;
            if ((uint8_t)sub_141046c50(a1, a2, &local_184) == 0) {
                v2 = 0x2d22f797;
            } else {
                v3 = sub_14093e910();
                v4 = a1->f0x30_32;
                if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                    if ((uint8_t)sub_1433397d0(v4) != 0) {
                        v2 = 0x5962e546;
                        return __tailcall(sub_142eb5c00(a2, v2));
                    }
                }
                v5 = (struct s_142eb65c0_1 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v4);
                if (v5 != NULL) {
                    v6 = (void *)a1->f0x1d8_64;
                    if (v6 != NULL) {
                        v7 = ((int32_t (*)(FD_ANYARGS))sub_142eb60d0)(v4, v6, a2,   &v8);
                        if ((uint8_t)v7 == 0) {
                            return __regs(  v7,   v8);
                        }
                    }
                    if (a1->f0x64_32 == 0) {
                        v9 = (void *)&g_14abb6900;
                        v10 = (void *)&g_14671a200;
                    } else {
                        v11 = (struct s_1408f87b0_34 *)a1->f0x68_64;
                        if (v11->f0x14_32 == 0) {
                            v9 = (void *)&g_14abb6900;
                            v10 = (void *)&g_14671a200;
                        } else {
                            v9 = (void *)v11->f0x18_64;
                            v10 = ((char *)(v9)) + 16;
                        }
                    }
                    v12 = *(uint32_u *)v10;
                    v13 = a1->f0x30_32;
                    *(uint128_t *)local_1b8 = *(uint128_u *)v9;
                    *(uint32_u *)&local_1b8[16] = v13;
                    *(uint32_u *)&local_1b8[20] = v12;
                    if (!(a1->f0x20_64 == 0 || a1->f0x28_64 == 0)) {
                        v14 = (struct s_1408f87b0_35 *)sub_1408f8440(((char *)((void *)a1)) + 32, a2);
                    } else {
                        v14 = (struct s_1408f87b0_35 *)sub_144fa9df0(local_1b8, a2, 0);
                    }
                    local_188 = a2->f0x0_32;
                    v15 = (struct s_1408f87b0_36 *)sub_144fa9df0(local_1b8, a2, ((uint64_t)(&local_188)));
                    v16 = a1->f0x20_64;
                    v17 = a1->f0x28_64;
                    v18 = a2->f0x58_8;
                    *(ptr_u *)&local_1b8[32] = ((char *)((void *)a1)) + 32;
                    v19 = v16 != 0;
                    if (((v17 != 0) & v19) != 1) {
                    } else {
                        if (sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 32))) != 0) {
                            v20 = 1;
                            goto L_b32;
                        }
                        v16 = a1->f0x20_64;
                        v17 = a1->f0x28_64;
                    }
                    if (((v16 != 0) & (v17 != 0)) != 0 || *(uint32_u *)&local_1b8[16] == 0 || *(uint64_u *)local_1b8 == 0 || *(uint64_u *)&local_1b8[8] == 0 || *(uint32_u *)&local_1b8[20] == 0xa1212100) {
                        v20 = 0;
                    } else {
                        v20 = sub_140c16330(((struct class_146393b60 *)(a2->f0x48_64)), ((struct s_1407e6d50_0 *)(local_1b8))) != 0;
                    }
                L_b32:
                    v21 = v15->f0x38_32;
                    if (v21 != *(uint32_u *)&g_1498f78f0) {
                        v22 = v15->f0x20_64;
                        v23 = v22 != 0;
                        v24 = (v22 != 0) | ((v18 & 0x40) >> 6);
                    } else {
                        v25 = v15->f0x18_64;
                        if (v25 != *(uint64_u *)&g_1498f78d0) {
                            v26 = v15->f0x20_64;
                            v23 = v26 != 0;
                            v24 = (v26 != 0) | ((v18 & 0x40) >> 6);
                        } else {
                            v27 = *(uint64_u *)&g_1498f78c8;
                            if (v15->f0x10_64 != v27) {
                                v28 = v15->f0x20_64;
                                v23 = v28 != 0;
                                v24 = (v28 != 0) | ((v18 & 0x40) >> 6);
                            } else {
                                v29 = v15->f0x20_64;
                                v30 = v15->f0x3c_32 != *(uint32_u *)&g_1498f78f4;
                                v23 = (v29 != 0) & v30;
                                v24 = 1;
                                if (v30) {
                                    v24 = (v29 != 0) | ((v18 & 0x40) >> 6);
                                }
                            }
                        }
                    }
                    v31 = (v20 & v24) | v23;
                    local_18c = a2->f0x0_32;
                    sub_1408fa080(((struct s_14006a130_0 *)(local_180)), &local_18c, (uint8_t)((v31 & 1) + 1));
                    if (v14->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v14->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v14->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v14->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                        if (v14->f0x20_64 == 0) {
                            v32 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        } else {
                            v32 = 0;
                        }
                        sub_140ce0d30(((struct s_1408f87b0_35 *)(local_180)), v14, v32);
                    } else if (*(uint32_u *)&local_1b8[16] != 0 && *(uint64_u *)local_1b8 != 0 && *(uint64_u *)&local_1b8[8] != 0 && *(uint32_u *)&local_1b8[20] != 0xa1212100) {
                        v33 = (struct s_1408f87b0_37 *)a2->f0x48_64;
                        if (a1->f0x20_64 == 0 || a1->f0x28_64 == 0) {
                            v34 = (struct s_1408fa300_1 *)sub_140c16330(v33, ((struct s_1407e6d50_0 *)(local_1b8)));
                        } else {
                            v34 = (struct s_1408fa300_1 *)sub_145416470(((struct s_1404dd080_0 *)(v33->f0x10_64)), ((struct s_1401eb240_34 *)(*(uint64_u *)&local_1b8[32])));
                        }
                        if (v34 != NULL) {
                            sub_1408fa300(((struct s_1408fa300_0 *)(local_a8)), v34, ((void *)(a2->f0x48_64)), a1->f0x10_32, 2);
                            sub_140ce0d30(((struct s_1408f87b0_35 *)(local_180)), ((struct s_1408f87b0_35 *)(local_a8)), 0);
                            sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
                        }
                    }
                    v35 = a2->f0xc_32;
                    if (*(uint32_u *)&local_180[56] != *(uint32_u *)&g_1498f78f0 || *(uint64_u *)&local_180[24] != *(uint64_u *)&g_1498f78d0 || *(uint64_u *)&local_180[16] != *(uint64_u *)&g_1498f78c8) {
                        if (*(uint64_u *)&local_180[32] == 0) {
                            sub_141112df0(((struct s_1408f87b0_35 *)(local_180)), a1, v5, a2);
                            goto L_b66;
                        }
                    } else {
                        v36 = *(uint32_u *)&local_180[60];
                        v37 = *(uint32_u *)&g_1498f78f4;
                        if (v36 == v37 || *(uint64_u *)&local_180[32] == 0) {
                            if (((~v31 | (v36 != v37)) & 1) != 0) {
                                sub_141112df0(((struct s_1408f87b0_35 *)(local_180)), a1, v5, a2);
                                goto L_b66;
                            }
                            sub_1408fa050(((struct s_1408f87b0_35 *)(local_180)), ((struct s_1408f87b0_35 *)(&g_1498f78b8)), ((struct s_1408f87b0_35 *)(&g_1498f78b8)), 1);
                            sub_141112df0(((struct s_1408f87b0_35 *)(local_180)), a1, v5, a2);
                            goto L_b66;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_190 = *(uint32_u *)a3;
                    sub_142eb6130(((struct s_1408f87b0_35 *)(local_180)), a1, v5, a2, ((uint64_t)(&local_190)));
                L_b66:
                    if (a2->f0x4_32 == 0 && v35 < a2->f0xc_32) {
                        sub_141fe4e70(((struct s_1408f87b0_35 *)((uint64_t)v35 * 216 + a2->f0x10_64)), a2);
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_180,   &v8,   &v7);
                    return __regs(  v7,   v8);
                }
                v2 = 0x78b6ea4a;
            }
        } else {
            v2 = 0x954a950f;
        }
    } else {
        v2 = v1;
    }
    return __tailcall(sub_142eb5c00(a2, v2));
}

int32_t sub_1408f8c70(struct s_142eb7eb0_0 *a1, uint32_t a2, uint64_t a3, struct s_1408f8c70_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v8, v9, v10;
    struct s_142eb7690_1 *v2;
    void *v3, *v4;
    uint32_t v7, v11;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[96];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = a6;
    v2 = (struct s_142eb7690_1 *)a5;
    local_11c = a2;
    if (v2 == NULL) {
        v2 = (struct s_142eb7690_1 *)sub_143339ed0(a2, 0);
    }
    a4->f0x4_32 = 0;
    v3 = ((char *)((void *)a4)) + 16;
    v4 = (void *)a4->f0x8_64;
    if (((v4 == NULL) | (v3 == v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a4->f0x8_64 = (uint64_t)v3;
    a4->f0x0_32 = 4;
    if (v2 != NULL) {
        v5 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2)));
        if (v5 == 0) {
            return 0;
        }
        v6 = *(uint64_u *)v5;
        local_110 = v6;
        if (v6 == 0) {
            return 0;
        }
        v7 = *(uint32_u *)&g_1498f70b0;
        local_118 = a3;
        local_108 = v7;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_100)), ((struct s_1405334e0_37 *)(a1)), &local_108, 0);
        v8 = v1 == 0 ? (uint64_t)local_100 : v1;
        v9 = (uint64_t)local_91 & 0xfffffffffffffff0;
        if (v9 != 0) {
            *(ptr_u *)v9 = a1;
            *(ptr_u *)(v9 + 8) = &local_118;
            *(uint64_u *)(v9 + 16) = v8;
            *(ptr_u *)(v9 + 24) = &local_110;
            *(ptr_u *)(v9 + 32) = &local_11c;
            *(ptr_u *)(v9 + 40) = a4;
            *(ptr_u *)(v9 + 48) = &a6;
        }
        *(ptr_u *)&local_91[65] = (void *)sub_142eb8120;
        *(ptr_u *)&local_91[73] = (void *)sub_1422f5220;
        *(ptr_u *)&local_91[81] = (void *)sub_140004380;
        sub_142eb7690(((struct s_140609c80_0 *)(v8)), v2, ((uint64_t)(local_a0)));
        v10 = *(uint64_u *)&local_91[81];
        if (v10 != 0) {
            ((fn_t)v10)(v9);
        }
        v11 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(a4->f0x4_32 != 0);
        sub_144fa9760(((struct s_140609c80_0 *)(local_100)));
        return v11;
    }
    local_104 = *(uint32_u *)(v1 != 0 ? v1 : (uint64_t)&g_1498f70b0);
    v11 = (uint32_t)sub_142eb7eb0(a1, a2, a3, a4, ((uint64_t)(&local_104)));
    return v11;
}

void sub_1408f8e20(struct s_1408f8e20_0 *a1, struct s_1408f8e20_1 *a2, struct s_1408f8e20_2 *a3, void *a4)
{
    struct s_1408f8e20_32 *v1;
    struct s_1408f8e20_33 *v2;
    void *v3, *v10, *v12, *v13, *v17, *v22, *v29, *v38, *v40, *v43, *v46, *v67, *v70, *v71, *v77;
    uint32_t v4, v7, v19, v25, v27, v30, v31, v36, v41, v44, v45, v54, v57, v61, v68, v75, v76;
    struct s_142eb7eb0_0 *v5;
    uint64_t v6, v8, v9, v11, v16, v23, v24, v26, v28, v33, v35, v37, v42, v47, v48, v49, v50, v51, v55,
        v59, v60, v65, v66, v69, v72, v73, v74, v78, v79;
    int64_t v14;
    struct s_1408f8e20_35 *v15;
    struct s_1409ef500_1 *v18;
    uint128_t v20, v21;
    bool v32;
    struct s_1408f8e20_36 *v34;
    struct s_1408f8e20_40 *v39;
    struct s_1408f8e20_37 *v52;
    struct s_1408f8e20_38 *v53, *v56, *v58, *v63;
    struct s_1415a5040_1 *v62;
    struct s_1408f8e20_41 *v64;
    uint32_t local_c5c;
    uint64_t local_c58;
    uint64_t local_c50;
    uint64_t local_c48;
    uint64_t local_c40;
    uint64_t local_c38;
    uint64_t local_c30;
    uint64_t local_c28;
    uint64_t local_c20;
    uint64_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint32_t local_c00;
    uint8_t local_bf8[8];
    uint64_t local_bf0;
    uint8_t local_be8[24];
    uint8_t local_bd0[68];
    uint8_t local_b88[40];
    uint8_t local_b60[32];
    uint8_t local_b40[208];
    uint8_t local_a70[96];
    uint8_t local_a10[40];
    uint8_t local_9e8[40];
    uint8_t local_9c0[32];
    uint8_t local_9a0[24];
    uint8_t local_8e0[16];
    uint8_t local_8d0[224];
    uint8_t local_7f0[16];
    uint8_t local_7e0[1952];

    if (a1->f0x1e6_8 != 1) {
        if (a1->f0x64_32 != 0) {
            v1 = (struct s_1408f8e20_32 *)a1->f0x68_64;
            if (v1->f0x14_32 != 0) {
                v2 = (struct s_1408f8e20_33 *)v1->f0x18_64;
                if (v2->f0x0_64 == 0 || v2->f0x8_64 == 0) goto L_b16;
                v3 = ((char *)((void *)v2)) + 16;
                goto L_b15;
            }
        }
        if (*(uint64_u *)&g_14abb6900 != 0 && *(uint64_u *)&g_14abb6908 != 0) {
            v3 = (void *)&g_14671a200;
        L_b15:
            if (__builtin_expect(!!(*(uint32_u *)v3 != 0xa1212100), 0)) {
                return;
            }
        }
    L_b16:
        if (a1->f0x1e5_8 != 0) {
            return;
        }
        local_c58 = (uint64_t)a2;
        *(ptr_u *)&local_7f0[8] = local_7e0;
        *(ptr_u *)&local_8e0[8] = local_8d0;
        *(uint64_u *)local_7f0 = 4;
        *(uint64_u *)local_8e0 = 4;
        v4 = a1->f0x30_32;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            local_c50 = (uint64_t)a3;
            v5 = ((struct class_146393b60 *)(*(ptr_u *)(local_c50 + 72)));
            v6 = sub_142eba510(a1->f0x1e0_32);
            a3 = (struct s_1408f8e20_2 *)local_c50;
            if ((uint8_t)sub_1408f8c70(v5, v4, a1->f0x18_64, ((struct s_1408f8c70_3 *)(local_8e0)), v6, local_c50) != 0) {
                v7 = *(uint32_u *)&local_8e0[4];
                local_c48 = (uint64_t)a4;
                if (v7 == 0) {
                    local_c5c = *(uint32_u *)sub_142eb5e80(a1);
                    v8 = 0;
                } else {
                    v9 = (uint64_t)v7 * 56;
                    v10 = *(ptr_u *)&local_8e0[8];
                    local_c5c = 0;
                    local_c20 = (uint64_t)a1 + 32;
                    local_c18 = (uint64_t)a1 + 8;
                    local_c28 = (uint64_t)a1 + 72;
                    local_c40 = (uint64_t)a1 + 448;
                    local_c30 = (uint64_t)local_a10;
                    local_c38 = v9;
                    v11 = 0;
                    v8 = 0;
                    do {
                        v12 = ((char *)(v10)) + v11;
                        v13 = ((char *)(v12)) + 48;
                        if (*(uint32_u *)v13 == 0 || *(uint64_u *)v12 == 0 || *(uint64_u *)(((char *)(v12)) + 8) == 0) goto continue_b33;
                        v14 = *(uint64_u *)(((char *)(v12)) + 32);
                        if (v14 < 1) goto continue_b33;
                        v15 = (struct s_1408f8e20_35 *)local_c18;
                        local_c10 = v8;
                        v16 = v15->f0x0_64;
                        *(uint64_u *)&local_bd0[13] = v15->f0x5_64;
                        *(uint64_u *)&local_bd0[8] = v16;
                        v17 = (void *)local_c20;
                        *(ptr_u *)local_bd0 = (void *)&g_14671a1e0;
                        *(uint64_u *)&local_bd0[24] = v14;
                        *(uint128_u *)&local_bd0[32] = *(uint128_u *)v17;
                        v18 = (struct s_1409ef500_1 *)local_c28;
                        *(uint32_u *)&local_bd0[48] = a1->f0x30_32;
                        *(uint32_u *)&local_bd0[52] = a1->f0x34_32;
                        *(uint32_u *)&local_bd0[64] = a1->f0x40_32;
                        *(ptr_u *)&local_bd0[56] = (void *)&g_14671a1f8;
                        sub_1409ef500(((struct s_140058f30_0 *)(local_b88)), v18);
                        local_c00 = 0;
                        local_c08 = (uint64_t)&g_14671a208;
                        *(uint128_u *)local_be8 = *(uint128_u *)v12;
                        v19 = *(uint32_u *)v13;
                        local_bf0 = (uint64_t)local_be8;
                        *(uint64_u *)local_bf8 = 0x100000001;
                        *(uint32_u *)&local_b88[16] = 0;
                        *(ptr_u *)&local_9e8[32] = local_9c0;
                        *(uint32_u *)&local_9e8[24] = 4;
                        *(uint32_u *)&local_9c0[8] = 0;
                        *(ptr_u *)&local_9c0[24] = local_9a0;
                        *(ptr_u *)local_9c0 = (void *)&g_14671a208;
                        *(uint32_u *)&local_9c0[16] = 1;
                        *(uint32_u *)&local_be8[16] = v19;
                        v20 = *(uint128_u *)local_be8;
                        *(uint64_u *)&local_9a0[16] = *(uint64_u *)&local_be8[16];
                        *(ptr_u *)&local_b88[32] = local_b60;
                        *(uint64_u *)&local_b88[24] = 4;
                        *(uint32_u *)&local_b60[8] = 0;
                        *(ptr_u *)local_b60 = (void *)&g_14671a208;
                        *(ptr_u *)&local_b60[24] = local_b40;
                        *(uint64_u *)&local_b60[16] = 1;
                        *(uint128_u *)local_9a0 = v20;
                        *(uint32_u *)&local_9c0[20] = 1;
                        *(uint32_u *)&local_9e8[28] = 1;
                        v21 = *(uint128_u *)local_9a0;
                        *(uint64_u *)&local_b40[16] = *(uint64_u *)&local_9a0[16];
                        *(uint128_u *)local_b40 = v21;
                        *(uint32_u *)&local_b60[20] = 1;
                        *(uint32_u *)&local_b88[28] = 1;
                        *(ptr_u *)&local_b40[200] = local_a70;
                        v22 = *(ptr_u *)local_9c0;
                        *(uint64_u *)&local_b40[192] = 4;
                        ((struct class_14671a208 *)(local_9c0))->deleting_dtor(0, (uint64_t)(1), (uint64_t)(4));
                        v23 = *(uint64_u *)&local_9e8[32];
                        *(uint32_u *)&local_9e8[28] = 0;
                        if (__builtin_expect(!!((uint64_t)local_9c0 != v23 && v23 != 0), 1)) {
                            sub_144d9c130(v23);
                        }
                        local_c08 = (uint64_t)&g_14671a208;
                        *(uint32_u *)&local_bf8[4] = 0;
                        *(uint32_u *)&local_9e8[24] = 4;
                        *(uint64_u *)&local_9e8[32] = 0;
                        v24 = local_bf0;
                        if ((uint64_t)local_be8 != v24 && v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_c30))->ctor(((struct s_1409ef5e0_1 *)(local_c40)));
                        *(uint8_t *)&local_a10[36] = a1->f0x1e4_8;
                        *(uint32_u *)&local_a10[32] = a1->f0x1e0_32;
                        *(uint8_t *)&local_a10[37] = a1->f0x1e5_8;
                        *(uint8_t *)&local_a10[38] = a1->f0x1e6_8;
                        *(uint8_t *)&local_a10[39] = a1->f0x1e7_8;
                        v25 = *(uint32_u *)sub_142eb5e80(((struct s_1408f87b0_0 *)(local_bd0)));
                        v26 = local_c10;
                        if (v25 == 0) {
                            v27 = *(uint32_u *)&local_7f0[4];
                            if (__builtin_expect(!!(v27 == *(uint32_u *)local_7f0), 0)) {
                                sub_142eb9db0(((struct s_1408f8e20_1 *)(local_7f0)), (v27 < 2 ? 1 : v27 >> 1) + v27);
                                v28 = *(uint32_u *)&local_7f0[4];
                            } else {
                                v28 = v27;
                            }
                            v29 = *(ptr_u *)&local_7f0[8];
                            *(uint32_u *)&local_7f0[4] = v28 + 1;
                            if (v29 != NULL) {
                                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v29 + (uint64_t)(uint32_t)v28 * 488)))->ctor(((struct s_1408f87b0_0 *)(local_bd0)));
                            }
                        } else {
                            v30 = local_c5c;
                            local_c5c = v30 == 0 ? v25 : v30;
                        }
                        v8 = v26 + v14;
                        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_bd0))->dtor();
                        v9 = local_c38;
                    continue_b33:
                        v11 = v11 + 56;
                    } while (v9 != v11);
                }
                a4 = (void *)local_c48;
                v31 = local_c5c;
                v32 = *(uint32_u *)&local_7f0[4] != 0;
                if (!v32 && v31 != 0) {
                    sub_142eb5c00(((struct s_140609c80_0 *)(local_c50)), v31);
                    goto L_b89;
                }
                a3 = (struct s_1408f8e20_2 *)local_c50;
                if (!v32) {
                    if (v8 == 0) {
                        v33 = a1->f0x18_64;
                        if (v33 != 0 && *(uint32_u *)&local_8e0[4] != 0) {
                            v34 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_8e0[8]));
                            v35 = a1->f0x1d8_64;
                            *(uint128_t *)local_9e8 = *(uint128_u *)(((char *)((void *)a1)) + 32);
                            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_bd0))->ctor_4(a1->f0x30_32, v33, v34, v34->f0x30_32, a1->f0x1d0_8, a1->f0x10_32, ((uint64_t)(local_9e8)), v35, 1);
                            *(uint8_t *)&local_a10[36] = a1->f0x1e4_8;
                            v36 = *(uint32_u *)&local_7f0[4];
                            if (__builtin_expect(!!(v36 == *(uint32_u *)local_7f0), 0)) {
                                sub_142eb9db0(((struct s_1408f8e20_1 *)(local_7f0)), (v36 > 1 ? v36 >> 1 : 1) + v36);
                                v37 = *(uint32_u *)&local_7f0[4];
                            } else {
                                v37 = v36;
                            }
                            v38 = *(ptr_u *)&local_7f0[8];
                            a3 = (struct s_1408f8e20_2 *)local_c50;
                            *(uint32_u *)&local_7f0[4] = v37 + 1;
                            if (v38 != NULL) {
                                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v38 + (uint64_t)(uint32_t)v37 * 488)))->ctor(((struct s_1408f87b0_0 *)(local_bd0)));
                            }
                            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_bd0))->dtor();
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)&local_7f0[4] == 0 || a3->f0x4_32 != 0), 0)) {
            v39 = (struct s_1408f8e20_40 *)local_c58;
            if (a4 == NULL) goto L_b89;
            if (__builtin_expect(!!(*(uint8_t *)a4 != 1), 1)) {
                *(uint8_t *)a4 = 1;
                goto L_b89;
            }
            v40 = (void *)v39->f0x8_64;
            v41 = v39->f0x4_32;
            if (v41 != 0) {
                v42 = (uint64_t)v41 * 488;
                do {
                    VCALL(v40, 0)(v40, 0);
                    v40 = ((char *)(v40)) + 488;
                    v42 = v42 - 488;
                } while (v42 != 0);
                v40 = (void *)v39->f0x8_64;
            }
            v43 = ((char *)((void *)v39)) + 16;
            v39->f0x4_32 = 0;
            if (((v40 == NULL) | (v43 == v40)) == 0) {
                sub_144d9c130(((uint64_t)(v40)));
                v44 = v39->f0x4_32;
                v39->f0x8_64 = (uint64_t)v43;
                v39->f0x0_32 = 4;
                if (__builtin_expect(!!(v44 == 4), 0)) {
                    sub_142eb9db0(v39, 6);
                    v45 = v39->f0x4_32;
                    v46 = (void *)v39->f0x8_64;
                    v39->f0x4_32 = v45 + 1;
                    if (v46 != NULL) {
                        v47 = v45;
                        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v46 + v47 * 488)))->ctor(a1);
                    }
                } else {
                    v48 = v44;
                    v39->f0x4_32 = v48 + 1;
                    v49 = (uint32_t)v48;
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v43 + v49 * 488)))->ctor(a1);
                }
            } else {
                v39->f0x8_64 = (uint64_t)v43;
                v39->f0x0_32 = 4;
                v50 = 0;
                v39->f0x4_32 = v50 + 1;
                v51 = (uint32_t)v50;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v43 + v51 * 488)))->ctor(a1);
            }
        } else {
            v52 = (struct s_1408f8e20_37 *)local_c58;
            v53 = (struct s_1408f8e20_38 *)v52->f0x8_64;
            v54 = v52->f0x4_32;
            if (v54 != 0) {
                v55 = (uint64_t)v54 * 488;
                do {
                    VCALL(v53, 0)(v53, 0);
                    v53 = ((struct s_1400535c0_34 *)(((char *)((void *)v53)) + 488));
                    v55 = v55 - 488;
                } while (v55 != 0);
                v53 = (struct s_1408f8e20_38 *)v52->f0x8_64;
            }
            v56 = ((struct s_1400535c0_34 *)(((char *)((void *)v52)) + 16));
            v52->f0x4_32 = 0;
            if (((v53 == NULL) | (v56 == v53)) == 0) {
                sub_144d9c130(((uint64_t)(v53)));
            }
            v52->f0x8_64 = (uint64_t)v56;
            v52->f0x0_32 = 4;
            if ((void *)local_7f0 != v52) {
                v57 = v52->f0x4_32;
                if (v57 != 0) {
                    v58 = v56;
                    v59 = (uint64_t)v57 * 488;
                    for (;;) {
                        VCALL(v58, 0)(v58, 0);
                        v58 = ((struct s_1400535c0_34 *)(((char *)((void *)v58)) + 488));
                        v60 = v59 - 488;
                        if (v59 == 488) break;
                        v59 = v60;
                    }
                }
                v52->f0x4_32 = 0;
                v61 = *(uint32_u *)&local_7f0[4];
                if (v61 != 0) {
                    v62 = ((struct s_1408f87b0_0 *)(*(ptr_u *)&local_7f0[8]));
                    v63 = (struct s_1408f8e20_38 *)v52->f0x8_64;
                    if (v52->f0x0_32 < v61) {
                        if (((v63 == NULL) | (v56 == v63)) == 0) {
                            sub_144d9c130(((uint64_t)(v63)));
                        }
                        v64 = (struct s_1408f8e20_41 *)local_c58;
                        v64->f0x8_64 = (uint64_t)v56;
                        v64->f0x0_32 = 4;
                        if (__builtin_expect(!!(v61 < 5), 1)) {
                            *(uint32_u *)local_c58 = v61;
                            v63 = v56;
                        } else {
                            v63 = (struct s_1408f8e20_38 *)sub_144d9c140(8, (uint64_t)v61 * 488);
                            *(ptr_u *)(local_c58 + 8) = v63;
                            if (v63 == NULL) {
                                *(ptr_u *)(local_c58 + 8) = v56;
                                v63 = v56;
                            }
                            *(uint32_u *)local_c58 = v61;
                        }
                    }
                    v65 = (uint64_t)v61 * 488;
                    do {
                        if (v63 != NULL) {
                            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)v63))->ctor(v62);
                        }
                        v63 = ((struct s_1400535c0_34 *)(((char *)((void *)v63)) + 488));
                        v62 = ((struct s_1408f87b0_0 *)(((char *)((void *)v62)) + 488));
                        v65 = v65 - 488;
                    } while (v65 != 0);
                    *(uint32_u *)(local_c58 + 4) = v61;
                }
            }
        }
        if (a4 != NULL) {
            *(uint8_t *)a4 = 1;
        }
    L_b89:
        *(uint32_u *)&local_8e0[4] = 0;
        v66 = *(uint64_u *)&local_8e0[8];
        if ((uint64_t)local_8d0 != v66 && v66 != 0) {
            sub_144d9c130(v66);
        }
        v67 = *(ptr_u *)&local_7f0[8];
        v68 = *(uint32_u *)&local_7f0[4];
        if (v68 != 0) {
            v69 = (uint64_t)v68 * 488;
            do {
                VCALL(v67, 0)(v67, 0);
                v67 = ((char *)(v67)) + 488;
                v69 = v69 - 488;
            } while (v69 != 0);
            v67 = *(ptr_u *)&local_7f0[8];
        }
        *(uint32_u *)&local_7f0[4] = 0;
        if ((void *)local_7e0 != v67 && v67 != NULL) {
            sub_144d9c130(((uint64_t)(v67)));
        }
    } else {
        if (a2->f0x4_32 == 0) {
            v70 = (void *)a2->f0x8_64;
            v71 = ((char *)((void *)a2)) + 16;
            if (v71 == v70) {
                a2->f0x0_32 = 4;
                v72 = 0;
                a2->f0x4_32 = v72 + 1;
                v73 = (uint32_t)v72;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v71 + v73 * 488)))->ctor(a1);
            } else {
                if (v70 == NULL) {
                    a2->f0x8_64 = (uint64_t)v71;
                    a2->f0x0_32 = 4;
                    v74 = 0;
                } else {
                    sub_144d9c130(((uint64_t)(v70)));
                    v75 = a2->f0x4_32;
                    a2->f0x8_64 = (uint64_t)v71;
                    a2->f0x0_32 = 4;
                    if (v75 == 4) {
                        sub_142eb9db0(a2, 6);
                        v76 = a2->f0x4_32;
                        a2->f0x4_32 = v76 + 1;
                        v77 = (void *)a2->f0x8_64;
                        if (v77 != NULL) {
                            v78 = v76;
                            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v77 + v78 * 488)))->ctor(a1);
                            goto L_b44;
                        }
                        goto L_b44;
                    }
                    v74 = v75;
                }
                a2->f0x4_32 = v74 + 1;
                v79 = (uint32_t)v74;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v71 + v79 * 488)))->ctor(a1);
            }
        }
    L_b44:
        if (a4 != NULL) {
            *(uint8_t *)a4 = 1;
        }
    }
    return;
}

void sub_1408f9870(struct class_1463947e0 *a1)
{
    uint64_t v1, v2, v3, v6, v13, v14, v16, v20, v21, v22;
    uint32_t v4, v10, v15, v18, v19;
    struct s_145416470_1 *v5;
    struct s_1408f7f20_0 *v7;
    struct s_1408f9870_33 *v8;
    struct s_1408f9870_34 *v9;
    uint128_t v11;
    void *v12, *v17;
    uint8_t local_274[12];
    uint8_t local_268[16];
    uint8_t local_249[97];
    uint8_t local_1e8[40];
    uint8_t local_180[104];
    uint8_t local_118[15];
    uint8_t local_109[89];

    sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)a1)) + 8)), ((char *)((void *)a1)) + 332);
    a1->f0x224_32 = 0;
    *(uint128_t *)local_268 = 0;
    v1 = a1->f0x1a8_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_249 & 0xfffffffffffffff0, ((uint64_t)a1 + 351) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_249[65] = a1->f0x1a0_64;
    *(uint64_u *)&local_249[73] = v1;
    *(uint64_u *)&local_249[81] = a1->f0x1b0_64;
    *(uint64_u *)&local_249[89] = 0;
    if (a1->f0x208_64 != 0) {
        v2 = (uint64_t)local_109 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = a1;
        }
        *(ptr_u *)&local_109[65] = (void *)sub_142ec9d40;
        *(ptr_u *)&local_109[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_109[81] = (void *)sub_140004380;
        sub_1408f7f20(((struct s_140609c80_0 *)(((char *)((void *)a1)) + 8)), ((struct s_14005bce0_47 *)(local_118)), 0);
        v3 = *(uint64_u *)&local_109[81];
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
    }
    sub_1408f9c10(((struct s_1405334e0_37 *)(a1->f0x50_64)), ((struct s_1408fa620_1 *)(local_268)));
    v4 = *(uint32_u *)&local_268[4];
    if (v4 != 0) {
        v5 = ((struct s_1401eb240_34 *)(*(ptr_u *)&local_268[8]));
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        v7 = ((struct s_140609c80_0 *)(((char *)((void *)a1)) + 8));
        for (;;) {
            v8 = (struct s_1408f9870_33 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x50_64 + 16))), v5);
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, a1->f0x50_64, a1->f0x240_32)   == 0) {
                    v9 = (struct s_1408f9870_34 *)sub_1408f8440(v5, v7);
                    if ((v9->f0x38_32 == *(uint32_u *)&g_1498f78f0 && v9->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v9->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v9->f0x3c_32 == *(uint32_u *)&g_1498f78f4) || v9->f0x20_64 != 0) {
                        v10 = a1->f0x14_32;
                        if (v10 != 0) {
                            v11 = *(uint128_u *)(((char *)((void *)v8)) + 32);
                            v12 = (void *)a1->f0x18_64;
                            v13 = (uint64_t)v10 * 216;
                            v14 = 0;
                            do {
                                if (v11 == *(uint128_u *)(((char *)(v12)) + v14)) goto L_b27;
                                v14 = v14 + 216;
                            } while (v13 != v14);
                        }
                        *(uint32_u *)local_274 = a1->f0x8_32;
                        sub_1408fa080(((struct s_14006a130_0 *)(local_118)), local_274, 1);
                        sub_1408fa300(((struct s_1408fa300_0 *)(local_1e8)), v8, ((void *)(a1->f0x50_64)), a1->f0x240_32, 2);
                        sub_1454165d0(((struct s_1454165d0_0 *)(local_180)), ((struct s_1408f87b0_35 *)(local_1e8)), 0);
                        *(uint64_u *)&local_1e8[32] = 0;
                        sub_1408fa050(((struct s_1408f87b0_35 *)(local_118)), ((struct s_1408f87b0_35 *)(local_1e8)), ((struct s_1408f87b0_35 *)(local_180)), 2);
                        sub_1408f9d20(v7, ((struct s_14006a130_0 *)(local_118)));
                        sub_1408f9c20(a1, ((struct s_1400682f0_33 *)(v8)));
                        v15 = a1->f0x224_32;
                        if (v15 != a1->f0x220_32) {
                            v16 = v15;
                            v17 = (void *)a1->f0x228_64;
                        } else {
                            v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                            *(ptr_u *)&local_274[4] = v7;
                            v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 4);
                            v19 = a1->f0x224_32;
                            if (v19 != 0) {
                                memcpy(v17, ((void *)(a1->f0x228_64)), (uint64_t)v19 << 4);
                            }
                            v20 = a1->f0x228_64;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                            a1->f0x228_64 = (uint64_t)v17;
                            a1->f0x220_32 = v18;
                            v16 = a1->f0x224_32;
                            v7 = ((struct s_140609c80_0 *)(*(ptr_u *)&local_274[4]));
                        }
                        a1->f0x224_32 = v16 + 1;
                        *(uint128_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 4)) = *(uint128_u *)(((char *)((void *)v8)) + 32);
                        sub_144fa9910(((struct s_1408fa190_0 *)(local_180)));
                        sub_144fa9910(((struct s_1408fa190_0 *)(local_1e8)));
                        sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                    }
                }
            }
        L_b27:
            v5 = ((struct s_1401eb240_34 *)(((char *)((void *)v5)) + 16));
            if ((uint64_t)v5 == v6) break;
        }
    }
    v21 = *(uint64_u *)&local_249[81];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)local_249 & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_268[4] = 0;
    v22 = *(uint64_u *)&local_268[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}

void sub_1408f9c10(struct s_1408f9c10_0 *a1, struct s_1408fa620_1 *a2)
{
    sub_1408fa620(((struct s_1404dd080_0 *)(a1->f0x10_64)), a2, ((char *)((void *)a1)) + 12); return;
}

void sub_1408f9c20(struct class_1463947e0 *a1, struct s_1408f9c20_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t local_1ec;
    uint8_t local_1e8[40];
    uint8_t local_180[104];
    uint8_t local_118[216];

    v1 = a2->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            local_1ec = a1->f0x8_32;
            sub_1408fa080(((struct s_14006a130_0 *)(local_118)), &local_1ec, 1);
            v5 = ((char *)(v2)) + v4;
            sub_1408fa300(((struct s_1408fa300_0 *)(local_1e8)), ((struct s_1407bab10_1 *)(*(uint64_u *)v5)), ((void *)(a1->f0x50_64)), a1->f0x240_32, 2);
            sub_1454165d0(((struct s_1454165d0_0 *)(local_180)), ((struct s_1408f87b0_35 *)(local_1e8)), 0);
            *(uint64_u *)&local_1e8[32] = 0;
            sub_1408fa050(((struct s_1408f87b0_35 *)(local_118)), ((struct s_1408f87b0_35 *)(local_1e8)), ((struct s_1408f87b0_35 *)(local_180)), 2);
            sub_1408f9d20(((struct s_140609c80_0 *)(((char *)((void *)a1)) + 8)), ((struct s_14006a130_0 *)(local_118)));
            sub_1408f9c20(a1, ((struct s_1400682f0_33 *)(*(uint64_u *)v5)));
            sub_144fa9910(((struct s_1408fa190_0 *)(local_180)));
            sub_144fa9910(((struct s_1408fa190_0 *)(local_1e8)));
            sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t sub_1408f9d20(struct s_1408f9d20_0 *a1, struct s_145416590_1 *a2)
{
    a1->f0x59_8 = 1;
    return sub_1408f9d30(((struct s_1408f9d30_0 *)(((char *)((void *)a1)) + 8)), a2);
}

uint64_t sub_1408f9d30(struct s_1408f9d30_0 *a1, struct s_145416590_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_144fa9920_0 *v3, *v5, *v7, *v8;
    uint64_t v6, v9, v10, v11;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_144fa9920_0 *)sub_144d9c140(8, (uint64_t)v2 * 216);
        v4 = a1->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (struct s_144fa9920_0 *)a1->f0x8_64;
            v6 = (uint64_t)v4 * 216;
            v7 = v3;
            v8 = v5;
            v9 = v6;
            do {
                if (v7 != NULL) {
                    sub_145416590(((struct s_14006a130_0 *)(v7)), ((struct s_14006a130_0 *)(v8)));
                }
                v7 = ((struct s_1408fa190_0 *)(((char *)((void *)v7)) + 216));
                v8 = ((struct s_1408fa190_0 *)(((char *)((void *)v8)) + 216));
                v9 = v9 - 216;
            } while (v9 != 0);
            do {
                sub_144fa98f0(v5);
                v5 = ((struct s_1408fa190_0 *)(((char *)((void *)v5)) + 216));
                v6 = v6 - 216;
            } while (v6 != 0);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v11 = a1->f0x4_32;
    } else {
        v11 = v1;
        v3 = (struct s_144fa9920_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v11 + 1;
    if (v3 == NULL) {
        return v11;
    }
    return ((uint64_t)(sub_145416590(((struct s_14006a130_0 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v11 * 216)), a2)));
}

int8_t sub_1408f9e50(int32_t a1)
{
    if (a1 > -427144553) {
        if (a1 == -427144552 || a1 == 1328661203) {
            return 1;
        }
    } else if (a1 == -1037537535 || a1 == -584819812) {
        return 1;
    }
    return 0;
}

uint64_t class_146396a20::vf1()
{
    struct class_146396a20 *v1;

    v1 = (struct class_146396a20 *)sub_144f97130(32);
    ((struct class_146396a20 *)(v1))->ctor();
    return ((uint64_t)(((struct class_146396a20 *)(v1))->sub_1408f9eb0(this)));
}

struct class_146396a20 *class_146396a20::sub_1408f9eb0(struct class_146396a20 *a2, uint64_t x1)
{
    uint8_t v1, v2;

    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v1 = (this->f0x1d_8 & 0xfe) | (a2->f0x1d_8 & 1);
    v2 = (v1 & 0xfd) | (a2->f0x1d_8 & 2);
    this->f0x1d_8 = v1;
    this->f0x1d_8 = v2;
    this->f0x1c_8 = a2->f0x1c_8;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1d_8 = (v2 & 0xfb) | (a2->f0x1d_8 & 4);
    return this;
}

struct class_146396a20 *class_146396a20::ctor()
{
    this->vt = ((struct class_146396a20_vtbl *)((void *)&g_146396a20));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_8 = 0;
    this->f0x1d_8 = (this->f0x1d_8 & 0xf8) | 5;
    return this;
}

uint64_t class_14655d070::vf1()
{
    struct class_14655d070 *v1;

    v1 = (struct class_14655d070 *)sub_144f97130(72);
    v1->vt = ((struct class_14655d070_vtbl *)((void *)&g_14655d070));
    sub_1408fa010(v1, ((void *)("UNNAMED_CHARACTER")));
    return ((uint64_t)(((struct class_14655d070 *)(v1))->sub_1408f9fd0(this)));
}

struct class_14655d070 *class_14655d070::sub_1408f9fd0(void *a2)
{
    void *v1;

    v1 = ((char *)(a2)) + 8;
    if ((uint8_t)sub_144f136c0(v1) == 0) {
        sub_1408fa010(this, v1);
    }
    return this;
}

uint64_t sub_1408fa010(void *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    v1 = sub_144f136c0(a2);
    if ((uint8_t)v1 == 0) {
        v1 = ((uint64_t)(sub_144dac8f0(((char *)(a1)) + 8, &local_10, 64)));
    }
    return v1;
}

void sub_1408fa050(struct s_1408fa050_0 *a1, struct s_140ce0d70_1 *a2, struct s_140ce0d70_1 *a3, uint8_t a4)
{
    sub_140ce0d70(a1, a2);
    sub_140ce0d70(((struct s_1408f87b0_35 *)(((char *)((void *)a1)) + 104)), a3);
    if (a4 != 0) {
        a1->f0x47_8 = a4;
    }
    return;
}

struct s_1408fa080_0 *sub_1408fa080(struct s_1408fa080_0 *a1, void *a2, uint8_t a3)
{
    uint32_t local_1c;

    sub_1408fa190(((struct s_1408fa190_0 *)(a1)), 1, a3);
    sub_1408fa190(((struct s_1408fa190_0 *)(((char *)((void *)a1)) + 104)), 1, a3);
    a1->f0xd0_32 = 0;
    local_1c = *(uint32_u *)a2;
    sub_1408fa0d0(a1, &local_1c);
    return a1;
}

void sub_1408fa0d0(struct s_1408fa0d0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    v1 = *(uint32_u *)a2;
    if ((uint8_t)sub_144fc2ca0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144fa9750(v1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (__builtin_expect(!!((v1 & 0xff00) != 0), 1)) {
            local_1c = v1;
            v2 = a1->f0xd0_32;
            if ((uint8_t)sub_1408fa140(v2, &local_1c) == 0) {
                a1->f0xd0_32 = v2 | ((uint32_t)1 << ((uint32_t)(((uint64_t)(v1 >> 8) & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v1 >> 8) - 1)) & 0x1f));
            }
        }
    }
    return;
}

int32_t sub_1408fa140(uint32_t a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)a2;
    v2 = sub_144fc2ca0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144fa9750(v1) == 0 && (uint8_t)v1 == 0 && (v1 & 0xff00) != 0) {
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((a1 >> ((uint32_t)(uint8_t)((uint8_t)(v1 >> 8) - 1) & 0x1f)) & 1);
    }
    return v3;
}

struct s_1408fa190_0 *sub_1408fa190(struct s_1408fa190_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_t *)&g_14abb6900;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3afff4417f;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0xa121210000000000;
    a1->f0x40_32 = 0xa1212100;
    a1->f0x44_8 = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x45_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a3 = (uint32_t)a3;
    }
    if (v2 == 0) {
        a1->f0x46_8 = 0;
    }
    a1->f0x47_8 = a3;
    a1->f0x60_64 = 0;
    a1->f0x58_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    return a1;
}

struct class_146396800 *class_146396800::vf1()
{
    struct class_146396800 *v1;
    uint128_t local_28;

    v1 = (struct class_146396800 *)sub_144f97130(16);
    ((struct class_146396800 *)(v1))->ctor();
    local_28 = this->f0x8_64;
    ((struct class_146396800 *)(v1))->sub_1408fa2d0(&local_28);
    return v1;
}

struct class_146396800 *class_146396800::sub_1408fa2d0(void *a2)
{
    this->f0x8_64 = *(uint64_u *)a2;
    return this;
}

struct class_146396800 *class_146396800::ctor()
{
    this->vt = ((struct class_146396800_vtbl *)((void *)&g_146396800));
    this->f0x8_64 = 0;
    return this;
}

struct s_1408fa300_0 *sub_1408fa300(struct s_1408fa300_0 *a1, struct s_1408fa300_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v4, *v5;
    uint64_t v6, v7;
    struct s_1408fa300_35 *v8;
    struct s_142eb63f0_2 *v9;

    v1 = a5;
    v2 = ((char *)((void *)a2)) + 32;
    *(uint128_u *)a1 = *(uint128_u *)v2;
    v3 = (void *)a2->f0x30_64;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)(v3 != NULL ? (uint64_t)v3 + 32 : (uint64_t)&g_14abb6900);
    a1->f0x20_64 = a2->f0x18_64;
    a1->f0x28_64 = 0x3afff4417f;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_32 = a4;
    v4 = (void *)a2->f0x38_64;
    a1->f0x38_32 = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
    a1->f0x3c_32 = a2->f0x40_32;
    sub_1408fa480(a2, ((char *)((void *)a1)) + 64);
    a1->f0x44_8 = 1;
    a1->f0x45_8 = a2->f0x44_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x46_8 = 0;
    }
    a1->f0x47_8 = v1;
    if (__builtin_expect(!!(VCALL(a2, 7)(a2)   != 0), 0)) {
        v5 = (void *)VCALL(a2, 7)(a2);
        v6 = VCALL(v5, 1)(v5);
    } else {
        v6 = 0;
    }
    a1->f0x48_64 = v6;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = 0;
    v7 = a2->f0x38_64;
    a1->f0x60_64 = v7;
    if (v7 != 0) {
        v8 = ((struct s_1402ca680_32 *)(*(ptr_u *)&g_14abb75a0));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = (struct s_142eb63f0_2 *)sub_1408fa4d0(((void *)(v8->f0x80_64)), v8->f0x88_16, a1->f0x38_32);
            a1->f0x50_64 = (uint64_t)v9;
            if (v9 != NULL) {
                sub_142eb63f0(((struct class_146396c50 *)(((char *)(a3)) + 312)), v2, v9, ((char *)((void *)a1)) + 40);
            }
        }
    }
    return a1;
}

void sub_1408fa480(struct s_1408fa480_0 *a1, void *a2)
{
    struct s_1408fa480_0 *v1;
    void *v2;

    for (;;) {
        v1 = (struct s_1408fa480_0 *)a1->f0x30_64;
        if (v1 == NULL) {
            v2 = (void *)&g_14671a200;
            break;
        }
        if ((uint8_t)sub_141046e70(((void *)(v1->f0x38_64))) != 0) {
            v2 = ((char *)((void *)a1)) + 64;
            break;
        }
        a1 = v1;
    }
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return;
}

void *sub_1408fa4d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (__builtin_expect(!!(((a2 == 0) | (a3 == 0)) != 0), 1)) {
        return NULL;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = ((char *)(a1)) + (uint64_t)v3 * 40;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if (__builtin_expect(!!((int32_t)v2 > (int32_t)v1), 1)) {
            return NULL;
        }
    }
    return v4;
}

int8_t class_1463968e0::vf8()
{
    struct s_1408fa530_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1408fa530_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1408fa550((uint8_t)v1->f0x18_32);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_1408fa550(uint8_t a1)
{
    return (a1 & 9) == 0;
}

int8_t class_146396a60::vf8(struct class_146393b60 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf8();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 1;
    }
    if (a3 == 0x644afcbe || a3 == 0x673b6580) {
        return 0;
    }
    v2 = (void *)this->f0x78_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v2, 225) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fd5ee0)(a2, 225)   == 0) {
        return 0;
    }
    v3 = VCALL(a2, 1)(a2);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e2ee0(this->f0x40_32) == 0) {
        if ((uint8_t)sub_1404e2f30(((struct s_14095c9d0_1 *)(this->f0x38_64))) == 0) {
            return 0;
        }
    }
    v4 = (void *)this->f0x78_64;
    if ((uint8_t)sub_1450e1330(v4, 204) == 0) {
        v5 = sub_1450e1330(v4, 263);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1408fa620(struct s_142eb75f0_0 *a1, struct s_1408fa620_1 *a2, void *a3)
{
    uint64_t v1, v9, v10, v11, v13, v14, v15, v18, v22, v27, v29, v33, v37;
    struct s_1408fa620_32 *v2;
    struct s_1408fa620_33 *v3;
    uint32_t v4, v6, v7, v8, v17, v20, v21, v23, v32, v35, v36;
    void *v5, *v12, *v16, *v19, *v26, *v28, *v30, *v31, *v34;
    bool v24;
    uint16_t v25;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v2 = (struct s_1408fa620_32 *)a2->f0x78_64;
    if (v2 == NULL) {
        v3 = (struct s_1408fa620_33 *)sub_142eb75f0(a1, *(uint32_u *)a3);
        v4 = v3->f0x0_32;
        v5 = (void *)v3->f0x8_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 400;
        v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
        if (v10 == v9) {
            return;
        }
        v11 = v9 + 16;
        v12 = (void *)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        v13 = v10 + 16;
        do {
            v14 = (uint64_t)v5 + v13 + 16;
            v15 = *(uint64_u *)v14;
            if (__builtin_expect(!!(v15 != 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x60_64))(v12, v15)   != 0) {
                    v16 = *(ptr_u *)v14;
                    v17 = a2->f0x4_32;
                    if (v17 != a2->f0x0_32) {
                        v18 = v17;
                        v19 = (void *)a2->f0x8_64;
                    } else {
                        v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                        v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 4);
                        v21 = a2->f0x4_32;
                        if (v21 != 0) {
                            memcpy(v19, ((void *)(a2->f0x8_64)), (uint64_t)v21 << 4);
                        }
                        v22 = a2->f0x8_64;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        a2->f0x8_64 = (uint64_t)v19;
                        a2->f0x0_32 = v20;
                        v18 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v18 + 1;
                    *(uint128_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 4)) = *(uint128_u *)(((char *)(v16)) + 32);
                }
            }
            if (v7 == v6) {
                v23 = v6;
                goto continue_b42;
            }
            v23 = v7 + 1;
            for (;;) {
                v24 = v23 == v6;
                if (v23 >= v6) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) goto continue_b42;
                v23 = v23 + 1;
            }
            v23 = v6;
        continue_b42:
            v13 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24 + 16;
            v7 = v23;
        } while (v13 != v11);
    } else {
        v25 = v2->f0x10_16;
        if (v25 == 0) {
            return;
        }
        v26 = (void *)v2->f0x8_64;
        v27 = (uint32_t)v25 << 3;
        v28 = (void *)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        v29 = 0;
        do {
            v30 = ((char *)(v26)) + v29;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x60_64))(v28, *(uint64_u *)v30)   == 0) goto continue_b14;
            v31 = *(ptr_u *)v30;
            v32 = a2->f0x4_32;
            if (v32 != a2->f0x0_32) {
                v33 = v32;
                v34 = (void *)a2->f0x8_64;
            } else {
                v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 4);
                v36 = a2->f0x4_32;
                if (v36 != 0) {
                    memcpy(v34, ((void *)(a2->f0x8_64)), (uint64_t)v36 << 4);
                }
                v37 = a2->f0x8_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                a2->f0x8_64 = (uint64_t)v34;
                a2->f0x0_32 = v35;
                v33 = a2->f0x4_32;
            }
            a2->f0x4_32 = v33 + 1;
            *(uint128_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 4)) = *(uint128_u *)(((char *)(v31)) + 32);
        continue_b14:
            v29 = v29 + 8;
        } while (v27 != v29);
    }
    return;
}
