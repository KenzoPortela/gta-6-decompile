#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14006aed0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_140305cc0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/camera/camera_140604130.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_1407a4730.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140bb47e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/stats/stats_140c387b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/animation/animation_1410a42f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/stats/stats_1413c3cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/audio/audio_14161c480.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/scene/scene_141db1d50.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe6f0.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/animation/animation_14313f2b0.h"
#include "americas/src/sub_story/game/animation/animation_14313ffe0.h"
#include "americas/src/sub_story/game/animation/animation_143140310.h"
#include "americas/src/sub_story/game/animation/animation_14314cf30.h"
#include "americas/src/sub_story/game/animation/animation_14314d060.h"
#include "americas/src/sub_story/game/animation/animation_14314d120.h"
#include "americas/src/sub_story/game/animation/animation_14314dab0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143996500.h"
#include "americas/src/sub_story/game/scene/scene_1439c2010.h"
#include "americas/src/sub_story/game/scene/scene_1439c2050.h"
#include "americas/src/sub_story/game/task/ai_143c3e3c0.h"
#include "americas/src/sub_story/game/task/ai_143c40bd0.h"
#include "americas/src/sub_story/game/task/ai_143c46930.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/task/ai_143c48e60.h"
#include "americas/src/sub_story/game/task/ai_143c49910.h"
#include "americas/src/sub_story/game/task/ai_143c4b280.h"
#include "americas/src/sub_story/game/network/network_1440423a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9f5b0.h"
#include "americas/src/sub_story/game/network/network_144c9f6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_145376570.h"
#include "americas/src/sub_story/game/audio/audio_1453cd6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d250.h"
#include "americas/src/sub_story/game/audio/audio_1455a7560.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/system/system_145ba85f0.h"
#include "americas/src/sub_story/game/animation/animation_145be0270.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4a20.h"

void sub_143153db0(void)
{
    struct s_143153db0_32 *v1;
    uint32_t v2, v4, v7, v10, v12, v15;
    void *v3, *v5, *v11, *v13;
    uint64_t v6, v8, v9, v14, v16, v17;

    v1 = ((struct s_143153db0_32 *)(*(ptr_u *)&g_14ab56d68));
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab56d68 = 0;
        return;
    }
    v2 = v1->f0x44_32;
    v3 = (void *)(v1->f0x48_64 + 16);
    v4 = v2;
    while (v4 != 0) {
        v5 = ((char *)(v3)) - 16;
        if (*(uint32_u *)v5 == 0) goto continue_b7;
        *(uint32_u *)v5 = 0;
        *(uint32_u *)(((char *)(v3)) - 4) = 0;
        v6 = *(uint64_u *)v3;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(((char *)(v3)) - 8) = 0;
        *(uint64_u *)v3 = 0;
        v7 = v1->f0x44_32 - 1;
        v1->f0x44_32 = v7;
        v4 = v7;
    continue_b7:
        v3 = ((char *)(v3)) + 32;
    }
    v8 = v1->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v1->f0x2c_32 = 0;
    v9 = v1->f0x30_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v1->f0x28_32 = 0;
    v1->f0x30_64 = 0;
    v10 = v1->f0x14_32;
    v11 = (void *)(v1->f0x18_64 + 16);
    v12 = v10;
    while (v12 != 0) {
        v13 = ((char *)(v11)) - 16;
        if (*(uint32_u *)v13 == 0) goto continue_b18;
        *(uint32_u *)v13 = 0;
        *(uint32_u *)(((char *)(v11)) - 4) = 0;
        v14 = *(uint64_u *)v11;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint32_u *)(((char *)(v11)) - 8) = 0;
        *(uint64_u *)v11 = 0;
        v15 = v1->f0x14_32 - 1;
        v1->f0x14_32 = v15;
        v12 = v15;
    continue_b18:
        v11 = ((char *)(v11)) + 24;
    }
    v16 = v1->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x4_32 = 0;
    v17 = v1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    *(uint64_u *)&g_14ab56d68 = 0;
    return;
}

void sub_143153ee0(uint32_t a1, void *a2, struct s_143153ee0_2 *a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140329f40(a3, 0x10b07abf) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(sub_144e59150(a3->f0x9c_32) + 43) & 8) == 0 ? 0 : a1;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_143153f40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4, v8;
    uint8_t v5;
    void *v6;

    if (a3 != 0) {
        if (a1 == 0) {
            v1 = 0;
            return (void *)(v1 == 0 ? v1 : v1 + 8);
        }
        v2 = a1 - 1;
        v3 = v2 & a3;
        v1 = (uint64_t)a2 + (v3 << 5);
        v4 = *(uint32_u *)v1;
        v5 = v4 != 0;
        if (((v4 == a3) | (v4 == 0)) == 0) {
            v6 = ((char *)(a2)) + 32;
            do {
                v3 = (uint32_t)(((v3 << 5) + (uint64_t)v6 - (uint64_t)a2) >> 5) & v2;
                v7 = v3 << 5;
                v1 = (uint64_t)a2 + v7;
                v8 = *(uint32_u *)v1;
                v5 = v8 != 0;
                if (v8 == 0) {
                    if (v5 != 0) {
                        return (void *)(v1 == 0 ? v1 : v1 + 8);
                    }
                    v1 = 0;
                    return (void *)(v1 == 0 ? v1 : v1 + 8);
                }
            } while (v8 != a3);
        }
        if (__builtin_expect(!!(v5 != 0), 0)) {
            return (void *)(v1 == 0 ? v1 : v1 + 8);
        }
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    return NULL;
}

uint64_t class_1463cd890::sub_143153fd0()
{
    struct s_145100c20_0 *v1;
    struct s_143153fd0_32 *v2;
    uint64_t v3, v6, v9, v10, v15;
    struct s_143153fd0_33 *v4;
    struct s_143153fd0_34 *v5;
    uint32_t v7, v8, v19, v21, v22, v23;
    void *v11, *v12, *v14, *v16, *v20;
    uint8_t v13, v25;
    float v17, v24;
    uint128_t v18;
    uint8_t local_a2;
    uint8_t local_a1;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145100c20(v1, &local_98);
    v2 = (struct s_143153fd0_32 *)local_98;
    if (v2 == NULL) {
        v3 = sub_1453588a0(v1, &local_a0);
    } else {
        v4 = (struct s_143153fd0_33 *)v2->f0x18_64;
        v3 = sub_1453588a0(v1, &local_a0);
        if (v4 == NULL) {
            return v3;
        }
        v5 = (struct s_143153fd0_34 *)local_a0;
        local_a1 = 0;
        local_a2 = 1;
        v6 = v4->f0x68_64;
        if (v5->f0x43c_32 != 8) {
            if (((uint8_t)v6 & 1) != 0) goto L_b29;
        } else {
            if (((uint8_t)v6 & 1) != 0) {
                v3 = sub_1450fdf70(v6);
                if ((uint8_t)v3 != 0) goto L_b29;
                v7 = v4->f0x120_32;
                if (v7 == 0) goto L_b29;
                v8 = v7 - 1;
                v9 = (((uint64_t)this >> 33) ^ (uint64_t)this) * 0xff51afd7ed558ccd;
                v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
                v11 = (void *)v4->f0x130_64;
                v3 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v8;
                v12 = *(ptr_u *)(((char *)(v11)) + (v3 << 7));
                if (!(((v12 == this) | (v12 == NULL)) != 0)) {
                    v14 = ((char *)(v11)) + 128;
                    do {
                        v3 = (uint32_t)(((v3 << 7) + (uint64_t)v14 - (uint64_t)v11) >> 7) & v8;
                        v15 = v3 << 7;
                        v16 = *(ptr_u *)(((char *)(v11)) + v15);
                        v13 = v16 != NULL;
                    } while (v16 != NULL && v16 != this);
                } else {
                    v13 = v12 != NULL;
                }
                if (v13 == 0) goto L_b29;
                *(ptr_u *)local_90 = this;
                *(ptr_u *)&local_90[8] = v5;
                *(ptr_u *)&local_90[16] = &local_a1;
                *(ptr_u *)&local_90[24] = &local_a2;
                *(ptr_u *)local_48 = local_90;
                *(ptr_u *)&local_48[8] = (void *)sub_1431542e0;
                *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                v3 = sub_143154360(v7, v11, ((uint64_t)(this)), ((struct s_140007b80_0 *)(local_48)), ((uint64_t)(&local_a1)));
                goto L_b29;
            }
            if ((v5->f0x497_8 & 0x10) != 0) {
                v17 = v4->f0x54_f32;
                if (v17 >= 0.0f) {
                    v18 = sub_140a22eb0(((struct class_146707380 *)(this)));
                    v3 = this->vt->vf23(this, v5, v17 - as_f32((uint32_t)v18), 0);
                    local_a2 = 0;
                    goto L_b29;
                }
            }
        }
        v3 = sub_1450fdf70(v6);
        if ((uint8_t)v3 == 0) {
            v19 = v4->f0x244_32;
            if (v19 <= 1) {
                if (v19 != 1) goto L_b29;
                v20 = (void *)v4->f0x250_64;
                v21 = v4->f0x240_32 << 4;
                if (v21 == 0) {
                    v22 = 0;
                } else {
                    v22 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) break;
                        v23 = v22 + 1;
                        if (v21 == v23) {
                            v22 = v21;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v3 = (uint64_t)v20 + (uint64_t)(v22 >> 4) * 80;
                v24 = *(float_u *)(v3 + ((uint64_t)(v22 & 0xf) << 2) + 16);
                if (v24 == 0.0f) goto L_b29;
            }
            v25 = v5->f0x802_8;
            *(ptr_u *)local_90 = this;
            *(ptr_u *)&local_90[8] = v5;
            *(uint8_t *)&local_90[16] = v25;
            *(ptr_u *)&local_90[24] = &local_a1;
            *(ptr_u *)&local_90[32] = &local_a2;
            *(ptr_u *)local_68 = local_90;
            *(ptr_u *)&local_68[8] = (void *)sub_143154610;
            *(ptr_u *)&local_68[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v3 = sub_1431546b0(v4, ((struct s_140007b80_0 *)(local_68)), &local_a1);
        }
    L_b29:
        if (local_a2 == 1) {
            v3 = this->vt->vf23(this, v5, this->f0x40_32, 0);
        }
    }
    return v3;
}

uint64_t sub_1431542e0(struct s_1431542e0_0 *a1, float a2, uint32_t a3)
{
    struct s_1431542e0_32 *v1;
    void *v2;
    float v3;
    uint64_t v4;
    uint8_t v5;
    uint32_t local_24;

    local_24 = as_u32(a2);
    v1 = (struct s_1431542e0_32 *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 35)(v1, &local_24);
    v3 = as_f32(local_24);
    if (!(v1->f0x40_f32 > v3)) {
        return (uint64_t)v2;
    }
    if (a3 == 0) {
        VCALL(v1, 23)(v1, a1->f0x8_64, v3, 0);
        v4 = 24;
        v5 = 0;
    } else {
        v4 = 16;
        v5 = 1;
    }
    v2 = *(ptr_u *)(((char *)((void *)a1)) + v4);
    *(uint8_t *)v2 = v5;
    return (uint64_t)v2;
}

uint64_t sub_143154360(uint32_t a1, void *a2, uint64_t a3, struct s_143154360_3 *a4, uint64_t a5)
{
    uint64_t rax;
    void *v1, *v9, *v12, *v13, *v14, *v15, *v19;
    uint8_t v2, v8;
    int32_t v3, v16, v17, v18, v23, v28;
    uint64_t v4, v5, v6, v7, v10, v11, v20, v21, v22, v25, v26, v30, v31;
    uint128_t v24, v29;
    bool v27, v32;

    v1 = (void *)a5;
    v2 = a1 == 0;
    if (__builtin_expect(!!(((a3 == 0) | v2) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = a1 - 1;
    v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
    v7 = *(uint64_u *)(((char *)(a2)) + (v6 << 7));
    if (((v7 == a3) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        v9 = ((char *)(a2)) + 128;
        do {
            v6 = (uint32_t)(((v6 << 7) + (uint64_t)v9 - (uint64_t)a2) >> 7) & v3;
            v10 = v6 << 7;
            v11 = *(uint64_u *)(((char *)(a2)) + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != a3);
    }
    if (v8 == 0) {
        return v6;
    }
    v6 = v6 << 7;
    v12 = ((char *)(a2)) + v6;
    v13 = ((char *)(v12)) + 16;
    v14 = ((char *)(v12)) + 32;
    v16 = *(uint32_u *)v13 << 4;
    v15 = *(ptr_u *)v14;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    }
    v19 = (void *)(uint64_t)(v17 & 0xf);
    v20 = (uint64_t)(v17 >> 4) * 80;
    v21 = v20 + ((uint64_t)v19 << 2);
    if (__builtin_expect(!!(v21 == (uint64_t)v16 * 5), 0)) {
        return v6;
    }
    v22 = v21 + 16 + (uint64_t)v15;
    if (v1 == NULL) {
        v23 = 0;
        for (;;) {
            v24 = *(uint32_u *)v22;
            v25 = a4->f0x0_64;
            v26 = a4->f0x8_64;
            if (v25 == 0) {
                ((fn_t)v26)(v25, v23, v20, v19);
            } else {
                ((fn_t)v26)(v25, v24, v23, v19);
            }
            if (v17 == v16) {
                v6 = v16;
                goto continue_b41;
            }
            v6 = v17 + 1;
            for (;;) {
                v27 = (uint32_t)v6 == v16;
                if ((uint32_t)v6 >= v16) {
                    if (v27) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)((uint32_t)v6 >> 4) * 80 + ((uint32_t)v6 & 0xf)))) goto continue_b41;
                v6 = (uint32_t)v6 + 1;
            }
            v6 = v16;
        continue_b41:
            v19 = ((char *)(v15)) + (uint64_t)((uint32_t)v6 >> 4) * 80;
            v20 = (uint64_t)v19 + ((uint64_t)((uint32_t)v6 & 0xf) << 2);
            if (v20 == (uint64_t)(*(uint32_u *)v13 & 0xfffffff) * 80 + *(uint64_u *)v14) {
                return v6;
            }
            v22 = v20 + 16;
            v23 = v23 + 1;
            v17 = v6;
        }
    }
    v28 = 0;
    do {
        if (*(uint8_t *)v1 != 0) {
            return v6;
        }
        v29 = *(uint32_u *)v22;
        v30 = a4->f0x0_64;
        v31 = a4->f0x8_64;
        if (v30 == 0) {
            ((fn_t)v31)(v30, v28, v20, v19);
        } else {
            ((fn_t)v31)(v30, v29, v28, v19);
        }
        if (v17 == v16) {
            v6 = v16;
            goto continue_b27;
        }
        v6 = v17 + 1;
        for (;;) {
            v32 = (uint32_t)v6 == v16;
            if ((uint32_t)v6 >= v16) {
                if (v32) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)((uint32_t)v6 >> 4) * 80 + ((uint32_t)v6 & 0xf)))) goto continue_b27;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v16;
    continue_b27:
        v19 = ((char *)(v15)) + (uint64_t)((uint32_t)v6 >> 4) * 80;
        v20 = (uint64_t)v19 + ((uint64_t)((uint32_t)v6 & 0xf) << 2);
        v22 = v20 + 16;
        v28 = v28 + 1;
        v17 = v6;
    } while (v20 != (uint64_t)(*(uint32_u *)v13 & 0xfffffff) * 80 + *(uint64_u *)v14);
    return v6;
}

uint64_t sub_143154610(struct s_143154610_0 *a1, struct s_143154610_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_143154610_32 *v1;
    double v2;
    uint128_t v3;
    void *v4;
    uint64_t local_40;

    if (a4 == 0) {
        v1 = (struct s_143154610_32 *)a1->f0x0_64;
        sub_145100c20(((struct class_1463cda20 *)(v1->f0x48_64)), &local_40);
        v2 = *(double_u *)(local_40 + 40);
        v3 = sub_1431548d0(a2->f0x50_32, a3, v1->f0x40_32, insert128((uint128_t)as_u64(v2), as_u32((float)v2), 0, 32), a1->f0x10_8);
        VCALL(v1, 23)(v1, a1->f0x8_64, v3, 0);
        v4 = (void *)a1->f0x20_64;
        *(uint8_t *)v4 = 0;
    } else {
        v4 = (void *)a1->f0x18_64;
        *(uint8_t *)v4 = 1;
    }
    return (uint64_t)v4;
}

uint64_t sub_1431546b0(struct s_1431546b0_0 *a1, struct s_1431546b0_1 *a2, void *a3)
{
    void *v1;
    int32_t v2, v3, v4, v8, v12;
    uint64_t v5, v6, v7, v9, v10, v13, v14;
    bool v11, v15;

    v2 = a1->f0x240_32 << 4;
    v1 = (void *)a1->f0x250_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = v3 & 0xf;
    v6 = (uint64_t)v2 * 5;
    v7 = (uint64_t)(v3 >> 4) * 80 + (v5 << 2);
    if (v7 == v6) {
        return v6;
    }
    if (a3 == NULL) {
        v8 = 0;
        for (;;) {
            v9 = a2->f0x0_64;
            v10 = a2->f0x8_64;
            if (v9 == 0) {
                ((fn_t)v10)(a1, v5, v8);
            } else {
                ((fn_t)v10)(v9, a1, v7, v8);
            }
            if (v3 == v2) {
                v6 = v2;
                goto continue_b35;
            }
            v6 = v3 + 1;
            for (;;) {
                v11 = (uint32_t)v6 == v2;
                if ((uint32_t)v6 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)((uint32_t)v6 >> 4) * 80 + ((uint32_t)v6 & 0xf)))) goto continue_b35;
                v6 = (uint32_t)v6 + 1;
            }
            v6 = v2;
        continue_b35:
            v7 = (uint64_t)((uint32_t)v6 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)((uint32_t)v6 & 0xf) << 2);
            v5 = (uint64_t)(a1->f0x240_32 & 0xfffffff) * 80 + a1->f0x250_64;
            if (__builtin_expect(!!(v7 == v5), 0)) {
                return v6;
            }
            v8 = v8 + 1;
            v3 = v6;
        }
    }
    v12 = 0;
    do {
        if (*(uint8_t *)a3 == 1) {
            return v6;
        }
        v13 = a2->f0x0_64;
        v14 = a2->f0x8_64;
        if (v13 == 0) {
            ((fn_t)v14)(a1, v5, v12);
        } else {
            ((fn_t)v14)(v13, a1, v7, v12);
        }
        if (v3 == v2) {
            v6 = v2;
            goto continue_b21;
        }
        v6 = v3 + 1;
        for (;;) {
            v15 = (uint32_t)v6 == v2;
            if ((uint32_t)v6 >= v2) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)((uint32_t)v6 >> 4) * 80 + ((uint32_t)v6 & 0xf)))) goto continue_b21;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v2;
    continue_b21:
        v7 = (uint64_t)((uint32_t)v6 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)((uint32_t)v6 & 0xf) << 2);
        v5 = (uint64_t)(a1->f0x240_32 & 0xfffffff) * 80 + a1->f0x250_64;
        v12 = v12 + 1;
        v3 = v6;
    } while (v7 != v5);
    return v6;
}

float sub_1431548d0(float a1, float a2, float a3, uint128_t a4, uint8_t a5)
{
    float v1, v2;

    v1 = as_f32((uint32_t)a4) + a3;
    if (a5 == 0) {
        if (!(0.0f > v1)) {
            v2 = f32_max_x86(v1, a2);
        } else {
            v2 = v1 + a2;
        }
    } else if (!(v1 > a1)) {
        v2 = f32_min_x86(v1, a1 - a2);
    } else {
        v2 = v1 + a2 - a1;
    }
    return v2 - as_f32((uint32_t)a4);
}

uint128_t sub_143154910(struct class_1463cd890 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v3);
        v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
        if (!(v4 > 0.0f)) {
            v1 = 0;
        } else {
            v5 = a1->f0x40_f32 / v4;
            v1 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return v1;
}

void sub_143154980(struct class_1463cd890 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_143154980_32 *v1;
    struct s_143154980_33 *v2, *v4;
    uint64_t v3, v7, v8, v9, v11, v13;
    struct s_143154980_35 *v5, *v12, *v14;
    bool v6;
    struct s_143154980_34 *v10;

    v1 = (struct s_143154980_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return;
    }
    if (v1->f0x1c_32 == 0) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_143154980_33 *)(*(ptr_u *)(v1->f0x20_64 + (v3 << 3))));
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 71), 0)) {
            v5 = (struct s_143154980_35 *)v4->f0x98_64;
            if (v5 != NULL) {
                v6 = v5->f0x78_32 != (uint32_t)a3;
                if ((v6 | (uint8_t)a4) == 0) {
                    if ((v4->f0x88_32 & 0x400004) == 0) goto L_1431549dd;
                } else if (v6) goto L_1431549dd;
                v2 = v4;
                *(ptr_u *)a2 = v2;
                return;
            }
        }
    L_1431549dd:
        v7 = VCALL(v4, 6)(v4);
        v8 = (uint32_t)a4;
        v9 = (uint32_t)a3;
        if ((uint32_t)v7 != 80) goto continue_b20;
        v10 = (struct s_143154980_34 *)v4->f0x38_64;
        if (v10 == NULL || v10->f0x1c_32 == 0) goto continue_b20;
        if ((uint8_t)a4 == 0) {
            v11 = 0;
            do {
                v2 = ((struct s_143154980_33 *)(*(ptr_u *)(v10->f0x20_64 + (v11 << 3))));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, a2, v9, v8)   != 71) goto continue_143154aa8;
                v12 = (struct s_143154980_35 *)v2->f0x98_64;
                if (v12 != NULL && v12->f0x78_32 == (uint32_t)a3 && (v2->f0x88_32 & 0x400004) != 0) {
                    *(ptr_u *)a2 = v2;
                    return;
                }
            continue_143154aa8:
                v10 = (struct s_143154980_34 *)v4->f0x38_64;
                v11 = v11 + 1;
            } while (v11 < v10->f0x1c_32);
        } else {
            v13 = 0;
            do {
                v2 = ((struct s_143154980_33 *)(*(ptr_u *)(v10->f0x20_64 + (v13 << 3))));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, a2, v9, v8)   != 71) goto continue_143154a52;
                v14 = (struct s_143154980_35 *)v2->f0x98_64;
                if (v14 != NULL && v14->f0x78_32 == (uint32_t)a3) {
                    *(ptr_u *)a2 = v2;
                    return;
                }
            continue_143154a52:
                v10 = (struct s_143154980_34 *)v4->f0x38_64;
                v13 = v13 + 1;
            } while (v13 < v10->f0x1c_32);
        }
    continue_b20:
        v1 = (struct s_143154980_32 *)a1->f0x38_64;
        v3 = v3 + 1;
        a3 = v9;
        a4 = v8;
    } while (v3 < v1->f0x1c_32);
    v2 = NULL;
    *(ptr_u *)a2 = v2;
    return;
}

void class_1463cdea8::sub_143154b20(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v8;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v10;
    int64_t v11, v12;
    bool v13;
    uint64_t local_50;

    if (__builtin_expect(!!(a2 > 2), 0)) {
        return;
    }
    v1 = a6;
    v2 = a5;
    v3 = ((char *)((void *)this)) + (uint64_t)a2 * 432;
    v4 = ((char *)(v3)) + 392;
    sub_144e9b640(((struct s_140c75480_0 *)(v4)));
    v5 = ((char *)(v3)) + 424;
    if (*(uint32_u *)v5 == 16) {
        sub_144e9b630(((struct s_140c75480_0 *)(v4))); return;
    }
    v6 = ((char *)(v3)) + 8;
    v7 = ((char *)(v3)) + 416;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 + 1;
    if (__builtin_expect(!!(v8 == 15), 0)) {
        *(uint32_u *)v7 = 0;
    }
    v9 = ((char *)(v6)) + (int64_t)*(int32_u *)v7 * 24;
    *(uint64_u *)v9 = a3;
    *(uint32_u *)(((char *)(v9)) + 8) = a4;
    *(uint32_u *)(((char *)(v9)) + 12) = v2;
    *(uint32_u *)(((char *)(v9)) + 16) = 2;
    *(uint32_u *)(((char *)(v9)) + 20) = v1;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v4)));
    v10 = ((char *)(v3)) + 432;
    v11 = *(uint64_u *)v10;
    local_50 = v11;
    for (;;) {
        if (v11 < 0) {
            if ((uint8_t)sub_1400062d0(v10, 1, &local_50) != 0) break;
            v11 = local_50;
        } else {
            v12 = atomic_cas64((uint64_t)v10, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (local_50 == (uint64_t)v11) break;
            local_50 = v11;
        }
    }
    return;
}

void class_1463cdea8::sub_143154c60()
{
    void *v1;
    uint32_t v2;
    struct s_14102d700_0 *v3;
    uint128_t local_68;
    uint8_t local_50[20];

    if (__builtin_expect(!!(this->f0x1a8_32 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 8;
        for (;;) {
            sub_143154cf0(((struct s_143154cf0_0 *)(v1)), ((struct s_140001830_35 *)(local_50)));
            v2 = *(uint32_u *)&local_50[16];
            v3 = ((struct class_146568900 *)(*(ptr_u *)local_50));
            local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_143154e10(v3, 0.0, 0.0, &local_68, v2);
            if (this->f0x1a8_32 == 0) break;
        }
    }
    return;
}

void sub_143154cf0(struct s_143154cf0_0 *a1, struct s_143154cf0_1 *a2)
{
    uint32_t v1, v3, v11;
    int64_t v2, v4, v6, v7, v8;
    bool v5, v9;
    void *v10, *v12;
    uint64_t local_38;

    v1 = ((uint32_t)a1->f0x1a8_64 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = a1->f0x1a8_64;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = a1->f0x1a8_64;
            } else {
                v4 = atomic_cas64((uint64_t)&a1->f0x1a8_64, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = a1->f0x1a8_64;
    local_38 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&a1->f0x1a8_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_38 == (uint64_t)v7) break;
            local_38 = v7;
        } else {
            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 424, 1, &local_38) != 0) break;
            v7 = local_38;
        }
    }
L_b12:
    v10 = ((char *)((void *)a1)) + 384;
    sub_144e9b640(((struct s_140c75480_0 *)(v10)));
    v11 = a1->f0x19c_32;
    a1->f0x19c_32 = v11 + 1;
    if (__builtin_expect(!!(v11 == 15), 0)) {
        a1->f0x19c_32 = 0;
    }
    v12 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x19c_32 * 24;
    a2->f0x10_64 = *(uint64_u *)(((char *)(v12)) + 16);
    *(uint128_u *)a2 = *(uint128_u *)v12;
    a1->f0x1a0_32 = a1->f0x1a0_32 - 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v10))); return;
}

void sub_143154e10(struct s_14102d700_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == NULL) {
        return;
    }
    v1 = a5;
    local_30 = *(uint128_t *)a4;
    local_18 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    local_28 = 0;
    sub_14102d700(a1, &local_28, &local_18, &local_30, v1);
    sub_144042480(((struct s_144042480_0 *)(a1))); return;
}

struct class_1463cdea8 *class_1463cdea8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cdea8_vtbl *)((void *)&g_1463cdea8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_143154eb0(void)
{
    struct class_1463cdea8 *v1;

    v1 = ((struct class_1463cdea8 *)(*(ptr_u *)&g_14ab73120));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_14ab73120 = 0;
    }
    return;
}

int8_t sub_143154ee0(void)
{
    sub_145be0270();
    return 1;
}

void sub_143154ef0(void)
{
    struct s_143154ef0_32 *v1;
    void *v2;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_1493f3638));
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v2 = (void *)v1->f0x8_64;
        if (((v2 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_1493f3638 = 0;
    return;
}

void sub_143154f50(struct s_143154f50_0 *a1)
{
    uint32_t v1, v2, v9, v12, v13, v17, v19, v23, v25, v27;
    bool v3, v24, v29, v33;
    int32_t v4;
    uint64_t v5, v26, v28, v30, v31, v32;
    uint64_t v6, v10, v22;
    void *v7, *v8, *v14, *v15, *v16;
    struct s_143154f50_32 *v11;
    struct s_143996500_0 *v18;
    struct s_140305cc0_0 *v20;
    struct s_1404339b0_0 *v21;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            return;
        }
    }
    v1 = a1->f0x18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 1)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32 - 1;
            if (v4 < 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
            }
            v5 = (uint64_t)(uint32_t)v4 + 1;
            v6 = ~(uint64_t)(uint32_t)v4 << 2;
            for (;;) {
                v7 = (void *)(a1->f0x8_64 + (v5 << 2));
                v8 = ((char *)(v7)) - 4;
                v9 = *(uint32_u *)v8;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (__builtin_expect(!!(v10 != 0x1ffff), 1)) {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v11 != NULL), 1)) {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                            v13 = v11->f0x30_32;
                            if ((v12 & v13) == v13) {
                                v14 = (void *)v11->f0x0_64;
                                if (v14 != NULL) {
                                    v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v15)) + 48) != 3) goto continue_b35;
                                    v16 = ((char *)(v15)) + 156;
                                    v17 = *(uint32_u *)v16;
                                    v18 = (struct s_143996500_0 *)sub_144f12500(v17);
                                    if (v18 == NULL) {
                                        v19 = v17;
                                    } else {
                                        sub_143996500(v18);
                                        v19 = *(uint32_u *)v16;
                                    }
                                    v20 = (struct s_140305cc0_0 *)sub_14531ddb0(v19);
                                    if (v20 != NULL) {
                                        sub_140305cc0(v20);
                                        v19 = *(uint32_u *)v16;
                                    }
                                    v21 = (struct s_1404339b0_0 *)sub_1450bcca0(v19);
                                    if (v21 == NULL) goto continue_b35;
                                    sub_1451dbdb0(v21);
                                    sub_145376570(v21, ((void *)(__noarg)), __noarg);
                                    sub_1404339b0(v21);
                                    goto continue_b35;
                                }
                            }
                        }
                    }
                }
                memmove(v8, v7, v6 + ((uint64_t)a1->f0x4_32 << 2));
                a1->f0x4_32 = a1->f0x4_32 - 1;
            continue_b35:
                if (v5 > 1) {
                    v5 = v5 - 1;
                    v6 = v6 + 4;
                } else {
                    break;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = a1->f0x28_64;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = a1->f0x28_64;
                } else {
                    v28 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b20;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = a1->f0x28_64;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_48) != 0) goto L_b20;
            }
            v32 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
    L_b20:
        v1 = v22;
    }
}

void sub_1431551a0(struct s_1431551a0_0 *a1, struct s_1431551a0_1 *a2)
{
    uint32_t v1, v2, v7, v8, v9, v13, v14, v17, v19, v21;
    bool v3, v18, v23, v27;
    uint8_t v4;
    struct s_1431551a0_32 *v5;
    void *v6, *v10, *v15;
    uint64_t v11, v12, v16;
    uint64_t v20, v22, v24, v25, v26;
    uint64_t local_48;

    v1 = a1->f0x18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = (void *)a1->f0x8_64;
            v7 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v8 = a1->f0x4_32;
            v9 = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
            if (v8 != 0) {
                v10 = v6;
                v11 = (uint64_t)v8 << 2;
                while (*(uint32_u *)v10 != v9) {
                    if (v11 == 4) goto L_b23;
                    v10 = ((char *)(v10)) + 4;
                    v11 = v11 - 4;
                }
                if ((uint32_t)(~((uint64_t)v10 - (uint64_t)v6) >> 2) != 0) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
                }
            }
        L_b23:
            if (v8 != a1->f0x0_32) {
                v12 = v8;
            } else {
                v13 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                if (v13 < 3) {
                    v14 = v8;
                    v15 = ((char *)((void *)a1)) + 16;
                } else {
                    v15 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    v14 = a1->f0x4_32;
                    v6 = (void *)a1->f0x8_64;
                }
                if (v14 != 0) {
                    memcpy(v15, v6, (uint64_t)v14 << 2);
                    v6 = (void *)a1->f0x8_64;
                }
                if (((v6 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v6)) == 0) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                a1->f0x8_64 = (uint64_t)v15;
                a1->f0x0_32 = v13;
                v12 = a1->f0x4_32;
                v6 = v15;
            }
            a1->f0x4_32 = (uint32_t)v12 + 1;
            *(uint32_u *)(((char *)(v6)) + (v12 << 2)) = v9;
            sub_1431553b0(a2->f0x30_8, a2->f0x9c_32);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        v20 = a1->f0x28_64;
        v21 = v19;
        while (v21 != 0) {
            if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                pause();
                v20 = a1->f0x28_64;
            } else {
                v22 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = a1->f0x28_64;
        do {
            local_48 = v25;
            for (; v25 <= 4294967295; v25 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_48) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_48 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}

void sub_1431553b0(uint8_t a1, uint32_t a2)
{
    struct s_1439c2010_0 *v1;

    if (a1 == 3) {
        v1 = (struct s_1439c2010_0 *)sub_1450bcca0(a2);
        if (v1 != NULL) {
            sub_1439c2010(v1); return;
        }
    }
    return;
}

void sub_1431553e0(struct s_1431553e0_0 *a1, struct s_1431553e0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v8, v10, v18, v20, v22;
    bool v3, v19, v24, v28;
    uint8_t v4;
    struct s_1431553e0_32 *v5;
    void *v9, *v12, *v13, *v15, *v16;
    uint64_t v11, v14, v17;
    uint64_t v21, v23, v25, v26, v27;
    uint64_t local_48;

    v1 = a1->f0x18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
            v7 = a1->f0x4_32;
            if (v7 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
            }
            v8 = v6 & 0x1ffff;
            v9 = (void *)a1->f0x8_64;
            v10 = (((uint32_t)v4 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            v11 = (uint64_t)v7 << 2;
            v12 = ((char *)(v9)) + v11;
            v13 = v9;
            while (*(uint32_u *)v13 != v10) {
                if (v11 == 4) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
                }
                v13 = ((char *)(v13)) + 4;
                v11 = v11 - 4;
            }
            v14 = (uint64_t)v13 - (uint64_t)v9;
            if ((uint32_t)(~v14 >> 2) != 0) {
                v15 = ((char *)(v9)) + (v14 & 0x3fffffffc);
                v16 = ((char *)(v15)) + 4;
                memmove(v15, v16, ((uint64_t)(((char *)(v12)) - (uint64_t)v16)));
                a1->f0x4_32 = a1->f0x4_32 - 1;
                sub_143155590(a2->f0x30_8, a2->f0x9c_32);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        v21 = a1->f0x28_64;
        v22 = v20;
        while (v22 != 0) {
            if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                pause();
                v21 = a1->f0x28_64;
            } else {
                v23 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b17;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = a1->f0x28_64;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_48) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}

void sub_143155590(uint8_t a1, uint32_t a2)
{
    struct s_1439c2050_0 *v1;

    if (a1 == 3) {
        v1 = (struct s_1439c2050_0 *)sub_1450bcca0(a2);
        if (v1 != NULL) {
            sub_1439c2050(v1); return;
        }
    }
    return;
}

struct class_146709eb0 *class_146709eb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int32_t class_1463ce780__vf3(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab45dc8 + 1;
    *(uint32_u *)&g_14ab45dc8 = v1;
    return v1;
}

struct class_1463ce760 *class_1463ce760::deleting_dtor(uint32_t a2)
{
    ((struct class_146709eb0 *)((struct class_146709eb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_1463ce760__vf3(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab45dc0 + 1;
    *(uint32_u *)&g_14ab45dc0 = v1;
    return v1;
}

struct class_1463cda80 *class_1463cda80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463cda80_vtbl *)((void *)&g_1463cda80));
    sub_141f652b0(((void *)(this->f0x1d8_64)), this->f0x1e2_16);
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 456)));
    v1 = this->f0x1d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1d0_64 = 0;
    this->f0x30_64 = 50;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

void sub_143155700(uint32_t a1)
{
    void *v1;
    struct class_1463ce760 *v2;
    struct class_1463ce780 *v3;
    struct s_14591efb0_0 *v4;

    if (__builtin_expect(!!(a1 == 4), 0)) {
        sub_14313ffe0(); return;
    }
    if (__builtin_expect(!!(a1 == 8), 0)) {
        if (*(uint64_u *)&g_14a9ecac8 != 0) {
            sub_143155ff0();
        }
        sub_143c477e0(); return;
    }
    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    sub_143c46930();
    sub_143155830();
    sub_143155ab0();
    if (*(uint64_u *)&g_14a9ecac8 != 0) {
        sub_143155bf0();
        sub_143155c90();
        v1 = *(ptr_u *)&g_14a9ecac8;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)&g_14a9ecac8 = 0;
    }
    sub_14313f2b0();
    sub_145ba89b0();
    sub_143153db0();
    v2 = ((struct class_1463ce760 *)(*(ptr_u *)&g_14ab83dc0));
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    v3 = ((struct class_1463ce780 *)(*(ptr_u *)&g_14ab83dd0));
    *(uint64_u *)&g_14ab83dc0 = 0;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    *(uint64_u *)&g_14ab83dd0 = 0;
    sub_143155fb0();
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875b648));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_14875b648 = 0;
    sub_1431ada10();
    sub_143c3e3c0();
    sub_143c48e60();
    sub_143c40bd0();
    sub_143154ef0();
    sub_14314dab0();
    sub_143c4b280(); return;
}

void sub_143155830(void)
{
    struct s_143155830_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v5;

    v1 = ((struct s_143155830_32 *)(*(ptr_u *)&g_148003108));
    if (v1 == NULL) {
        *(uint64_u *)&g_148003108 = 0;
        return;
    }
    v1->f0x4f4_32 = 0;
    v2 = v1->f0x4f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x4f0_32 = 0;
    v1->f0x4f8_64 = 0;
    v1->f0x4e4_32 = 0;
    v3 = v1->f0x4e8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x4e0_32 = 0;
    v1->f0x4e8_64 = 0;
    v1->f0x4d4_32 = 0;
    v4 = v1->f0x4d8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x4d0_32 = 0;
    v1->f0x4d8_64 = 0;
    v1->f0xc4_32 = 0;
    v5 = (void *)v1->f0xc8_64;
    if (((v5 == NULL) | ((uint64_t)v1 + 208 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    v1->f0xc0_32 = 24;
    v1->f0xc8_64 = 0;
    v1->f0xa4_32 = 0;
    v6 = v1->f0xa8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v1->f0xa0_32 = 0;
    v1->f0xa8_64 = 0;
    v1->f0x94_32 = 0;
    v7 = v1->f0x98_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v1->f0x90_32 = 0;
    v1->f0x98_64 = 0;
    v1->f0x84_32 = 0;
    v8 = v1->f0x88_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x80_32 = 0;
    v1->f0x88_64 = 0;
    v1->f0x74_32 = 0;
    v9 = v1->f0x78_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v1->f0x70_32 = 0;
    v1->f0x78_64 = 0;
    v1->f0x64_32 = 0;
    v10 = v1->f0x68_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v1->f0x54_32 = 0;
    v11 = v1->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x50_32 = 0;
    v1->f0x58_64 = 0;
    v1->f0x44_32 = 0;
    v12 = v1->f0x48_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v1->f0x34_32 = 0;
    v13 = v1->f0x38_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v1->f0x24_32 = 0;
    v14 = v1->f0x28_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v1->f0x14_32 = 0;
    v15 = v1->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x4_32 = 0;
    v16 = v1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    *(uint64_u *)&g_148003108 = 0;
    return;
}

void sub_143155ab0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149fd6490;
    v2 = *(uint32_u *)&g_149fd6488;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149fd648c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149fd6490 = 0;
    *(uint32_u *)&g_149fd6488 = 0;
    return;
}

void sub_143155bf0(void)
{
    struct s_143155bf0_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v5, v10;
    struct s_143140310_0 *v7;
    struct s_143155bf0_33 *v9;

    v1 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_14a9ecac8));
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = ((struct s_14023cbc0_0 *)(*(ptr_u *)v6));
            if (v7 == NULL) goto continue_b6;
            sub_143140310(v7);
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            *(uint64_u *)v6 = 0;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_14a9ecac8));
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 8)));
    v9 = ((struct s_142aea730_1 *)(*(ptr_u *)&g_14a9ecac8));
    v9->f0x1c_32 = 0;
    v10 = v9->f0x20_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v9->f0x20_64 = 0;
    v9->f0x18_32 = 0;
    return;
}

void sub_143155c90(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint64_u *)&g_1492d7af8;
    *(uint32_u *)&g_1492d7af4 = 0;
    *(uint64_u *)&g_1492d7af8 = 0;
    *(uint32_u *)&g_1492d7af0 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149f36180;
    *(uint32_u *)&g_149f3617c = 0;
    *(uint64_u *)&g_149f36180 = 0;
    *(uint32_u *)&g_149f36178 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_14ab43b68;
    *(uint32_u *)&g_14ab43b64 = 0;
    *(uint64_u *)&g_14ab43b68 = 0;
    *(uint32_u *)&g_14ab43b60 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_14ab3cbe0;
    *(uint32_u *)&g_14ab3cbdc = 0;
    *(uint64_u *)&g_14ab3cbe0 = 0;
    *(uint32_u *)&g_14ab3cbd8 = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_14ab44290;
    *(uint32_u *)&g_14ab4428c = 0;
    *(uint64_u *)&g_14ab44290 = 0;
    *(uint32_u *)&g_14ab44288 = 0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&g_14ab56400;
    *(uint32_u *)&g_14ab563fc = 0;
    *(uint64_u *)&g_14ab56400 = 0;
    *(uint32_u *)&g_14ab563f8 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = *(uint64_u *)&g_14ab440b8;
    *(uint32_u *)&g_14ab440b4 = 0;
    *(uint64_u *)&g_14ab440b8 = 0;
    *(uint32_u *)&g_14ab440b0 = 0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(uint64_u *)&g_14ab43bc8;
    *(uint32_u *)&g_14ab43bc4 = 0;
    *(uint64_u *)&g_14ab43bc8 = 0;
    *(uint32_u *)&g_14ab43bc0 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)&g_14ab43ba8;
    *(uint32_u *)&g_14ab43ba4 = 0;
    *(uint64_u *)&g_14ab43ba8 = 0;
    *(uint32_u *)&g_14ab43ba0 = 0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = *(uint64_u *)&g_14ab44378;
    *(uint32_u *)&g_14ab44374 = 0;
    *(uint64_u *)&g_14ab44378 = 0;
    *(uint32_u *)&g_14ab44370 = 0;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = *(uint64_u *)&g_14ab56468;
    *(uint32_u *)&g_14ab56464 = 0;
    *(uint64_u *)&g_14ab56468 = 0;
    *(uint32_u *)&g_14ab56460 = 0;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&g_14ab56480;
    *(uint32_u *)&g_14ab5647c = 0;
    *(uint64_u *)&g_14ab56480 = 0;
    *(uint32_u *)&g_14ab56478 = 0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v13 = *(uint64_u *)&g_149f15f20;
    *(uint32_u *)&g_149f15f1c = 0;
    *(uint64_u *)&g_149f15f20 = 0;
    *(uint32_u *)&g_149f15f18 = 0;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = *(uint64_u *)&g_14ab43050;
    *(uint32_u *)&g_14ab4304c = 0;
    *(uint64_u *)&g_14ab43050 = 0;
    *(uint32_u *)&g_14ab43048 = 0;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = *(uint64_u *)&g_14ab4e7b0;
    (void)(atomic_xchg32((uint64_t)&g_14ab4e7ac, 0));
    *(uint64_u *)&g_14ab4e7b0 = 0;
    *(uint32_u *)&g_14ab4e7a8 = 0;
    if (v15 == 0) {
        return;
    }
    sub_144d9c130(v15); return;
}

void sub_143155fb0(void)
{
    struct class_146186550 *v1;

    v1 = ((struct class_146186550 *)(*(ptr_u *)&g_1493f3648));
    if (v1 != NULL) {
        sub_143156c90(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    *(uint64_u *)&g_1493f3648 = 0;
    return;
}

void sub_143155ff0(void)
{
    struct s_143155ff0_32 *v1;
    uint32_t v2, v8, v13, v18, v23;
    void *v3, *v9, *v14, *v19, *v24, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42;
    uint64_t v4, v5, v10, v11, v15, v16, v20, v21, v25, v26;
    struct s_143155ff0_33 *v6;
    struct s_143155ff0_34 *v7;
    struct s_143155ff0_35 *v12;
    struct s_143155ff0_36 *v17;
    struct s_14314d120_0 *v22;
    uint64_t local_20;

    sub_14161c490();
    sub_1413c3ce0();
    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_148003018)));
    v1 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_14a9ecac8));
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14007cb10_16 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL) {
                v6->f0x54_32 = 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    *(uint8_t *)&g_1492d7cb0 = 1;
    sub_143156280();
    sub_14087a2d0();
    sub_1407e1070();
    sub_1431563a0(((struct s_1431563a0_0 *)(*(uint64_u *)&g_148003108)));
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_148003018)));
    v7 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_14a9ecac8));
    v8 = v7->f0x1c_32;
    if (v8 != 0) {
        v9 = (void *)v7->f0x20_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            sub_143156430(((struct s_14023cbc0_0 *)(*(uint64_u *)(((char *)(v9)) + v11))));
            v11 = v11 + 8;
        } while (v10 != v11);
        v12 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_14a9ecac8));
        v13 = v12->f0x1c_32;
        if (v13 != 0) {
            v14 = (void *)v12->f0x20_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                sub_1450f8980(((struct s_14023cbc0_0 *)(*(uint64_u *)(((char *)(v14)) + v16))), __noarg);
                v16 = v16 + 8;
            } while (v15 != v16);
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_148003018)));
    sub_1410a4300();
    sub_144c9f6b0();
    sub_1431565c0(((struct s_1431565c0_0 *)(*(uint64_u *)&g_148003108)));
    sub_14122a800();
    if ((uint8_t)sub_140604130() != 0) {
        sub_140c387b0();
    }
    sub_143156280();
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_148003018)));
    v17 = ((struct s_140ea8f70_0 *)(*(ptr_u *)&g_14a9ecac8));
    v18 = v17->f0x1c_32;
    if (v18 != 0) {
        v19 = (void *)v17->f0x20_64;
        v20 = (uint64_t)v18 << 3;
        v21 = 0;
        do {
            v22 = ((struct s_14023cbc0_0 *)(*(ptr_u *)(((char *)(v19)) + v21)));
            if (v22 != NULL) {
                sub_14314d120(v22);
            }
            v21 = v21 + 8;
        } while (v20 != v21);
        v17 = ((struct s_140ea8f70_0 *)(*(ptr_u *)&g_14a9ecac8));
    }
    v23 = v17->f0x8_32;
    if (v23 != 0) {
        v24 = (void *)v17->f0x10_64;
        v25 = (uint64_t)v23 * 272;
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 272;
        } while (v25 != v26);
    }
    v17->f0xc_32 = 0;
    v17->f0x1c_32 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_148003018)));
    sub_1431563a0(((struct s_1431563a0_0 *)(*(uint64_u *)&g_148003108)));
    sub_1407e1070();
    *(uint8_t *)&g_1492d7cb0 = 0;
    return;
}

void sub_143156280(void)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_148002ef0 & 0x1ff;
    if (v1 == 511) {
        return;
    }
    v2 = v1 ^ 0x1ff;
    if (*(uint8_t *)&g_14ab5cdb1 != 1) {
        if (((uint8_t)v2 & 1) != 0) {
            sub_140bb47e0(0);
        }
        if (((uint8_t)v2 & 2) != 0) {
            sub_140bb47e0(1);
        }
        if (((uint8_t)v2 & 0x40) == 0) {
            sub_140bb47e0(8); return;
        }
        v3 = 6;
    } else {
        if (popcnt32(v2) != clz32(-v2 & v2) - 22) {
            sub_140bb47e0(8); return;
        }
        if (((uint8_t)v2 & 1) != 0) {
            sub_140bb47e0(0);
        }
        if (((uint8_t)v2 & 2) != 0) {
            sub_140bb47e0(1);
        }
        if (((uint8_t)v2 & 4) != 0) {
            sub_140bb47e0(2);
        }
        if (((uint8_t)v2 & 8) != 0) {
            sub_140bb47e0(3);
        }
        if (((uint8_t)v2 & 0x20) != 0) {
            sub_140bb47e0(5);
        }
        if (((uint8_t)v2 & 0x10) != 0) {
            sub_140bb47e0(4);
        }
        if (((uint8_t)v2 & 0x40) != 0) {
            sub_140bb47e0(6);
        }
        if ((int8_t)v2 >= 0) {
            sub_140bb47e0(8); return;
        }
        v3 = 7;
    }
    sub_140bb47e0(v3);
    sub_140bb47e0(8); return;
}

void sub_1431563a0(struct s_1431563a0_0 *a1)
{
    a1->f0x34_32 = 0;
    a1->f0x44_32 = 0;
    a1->f0x54_32 = 0;
    a1->f0x64_32 = 0;
    a1->f0x74_32 = 0;
    a1->f0x84_32 = 0;
    a1->f0x94_32 = 0;
    a1->f0xa4_32 = 0;
    a1->f0xc4_32 = 0;
    a1->f0x4d4_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0x4e4_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x4f4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x24_32, 0));
    return;
}

void sub_143156430(struct s_143156430_0 *a1)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint64_t v3, v5;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xb19_8 == 1 && a1->f0x43c_32 == 10) {
        v1 = a1->f0xb1c_32;
        if (v1 != 0) {
            if (v1 < (uint32_t)sub_145228e90(a1->f0x497_8)) {
                v2 = *(ptr_u *)&g_148003108;
                v3 = 4;
                sub_1453cd890(v2, a1, v3); return;
            }
        }
    }
    if (*(uint8_t *)&g_14ab5cdb1 == 0 && (a1->f0x497_8 & 0x40) == 0) {
        return;
    }
    if (a1->f0x54_32 == 0) {
        sub_145352c00(((struct s_145352c00_0 *)(a1)));
    }
    sub_1453cd890(((void *)(*(uint64_u *)&g_148003108)), a1, 2);
    if (__builtin_expect(!!(a1->f0xb19_8 != 0 || (a1->f0x82_8 & 2) != 0 || (int32_t)a1->f0x43c_32 > 2), 1)) {
        a1->f0x49_8 = a1->f0x49_8 & 0xbf;
    } else {
        v4 = a1->f0x444_32;
        if (v4 == 3) {
            a1->f0x49_8 = a1->f0x49_8 | 0x40;
            v3 = 6;
            v2 = *(ptr_u *)&g_148003108;
            sub_1453cd890(v2, a1, v3); return;
        }
        a1->f0x48_32 = (a1->f0x48_32 & 0xffffbfff) | ((uint32_t)(v4 == 0) << 14);
        if (v4 == 0) {
            v3 = 5;
            v2 = *(ptr_u *)&g_148003108;
            sub_1453cd890(v2, a1, v3); return;
        }
    }
    sub_1454c0ef0(((struct s_143238b60_32 *)(a1)));
    v5 = sub_1453cd6a0(a1, 0);
    v6 = (uint32_t)sub_1407a4730(a1);
    a1->f0xe40_32 = v6;
    if ((uint32_t)v5 != 0) {
        a1->f0xe63_8 = v6 > 24;
        a1->f0x4b4_32 = *(uint32_u *)&g_1492d7d78;
        v2 = *(ptr_u *)&g_148003108;
        v3 = 1;
        sub_1453cd890(v2, a1, v3); return;
    }
    a1->f0xe63_8 = 0;
    if (__builtin_expect(!!(v6 < 26), 0)) {
        a1->f0x4b4_32 = *(uint32_u *)&g_1492d7d78;
        v2 = *(ptr_u *)&g_148003108;
        if (v6 != 25) {
            v3 = 0;
            sub_1453cd890(v2, a1, v3); return;
        }
        v3 = 3;
        sub_1453cd890(v2, a1, v3); return;
    }
    return;
}

void sub_1431565c0(struct s_1431565c0_0 *a1)
{
    uint64_t v1;
    struct s_1431565c0_32 *v2;

    sub_144fab4b0(0x100000);
    *(uint32_u *)&g_14ab5cde0 = 3;
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        for (;;) {
            v2 = (struct s_1431565c0_32 *)a1->f0xb8_64;
            if (v2 == NULL) break;
            a1->f0xb8_64 = v2->f0xbb0_64;
            v2->f0xbb0_64 = 0;
            v2->f0xbc0_8 = 0;
            sub_140c63c80(((struct class_1463cd830 *)(v2)));
        }
    }
    sub_143156630();
    sub_144da28d0(0x100000); return;
}

void sub_143156630(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v18, v22, v24, v26;
    bool v3, v14, v19, v23, v28, v32;
    void *v5;
    uint64_t v9, v20, v21;
    struct s_143156630_32 *v10;
    struct s_143156630_33 *v11;
    float v12;
    int32_t v13, v15;
    uint128_t v16;
    struct s_14314cf30_0 *v17;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            v5 = *(ptr_u *)&g_148003060;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf) * 120;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1936) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_148003040))); return;
            }
            v10 = ((struct s_143156630_32 *)(((char *)(v5)) + (v9 + 16)));
            do {
                sub_144eda870(&local_68, v10->f0x0_32, 0);
                v11 = (struct s_143156630_33 *)local_68;
                if (v11 != NULL) {
                    v10->f0x8_32 = v11->f0x43c_32;
                    v10->f0xc_8 = (v11->f0x494_8 >> 1) & 1;
                    v10->f0x68_64 = v11->f0x80_64;
                    v12 = v10->f0x64_f32;
                    v13 = v11->f0x43c_32;
                    v14 = f32_unordered(v12, -1.0f);
                    if (f32_lessgreater(v12, -1.0f) || v14) {
                        v15 = v13;
                    } else if (v13 < 6) {
                        if (v13 < 3 || v11->f0x8_64 == 0) {
                            v15 = v13;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1402490f0)(v11,   &v16);
                            v10->f0x64_32 = v16;
                            v15 = v11->f0x43c_32;
                        }
                    } else {
                        v10->f0x64_32 = v11->f0x480_32;
                        v15 = v13;
                    }
                    v17 = (struct s_14314cf30_0 *)v11->f0x8_64;
                    if (__builtin_expect(!!(((v17 != NULL) & (v15 > 2)) == 1), 1)) {
                        if (v10->f0x70_32 == 0) {
                            sub_14314cf30(v17, &local_5c);
                            v10->f0x70_32 = local_5c;
                        }
                        if (v10->f0x60_32 == 0) {
                            v10->f0x60_32 = (uint32_t)sub_14314d060(((struct s_14314cf30_0 *)(v11->f0x8_64)));
                        }
                    }
                }
                if (v7 == v6) {
                    v18 = v6;
                    goto continue_b45;
                }
                v18 = v7 + 1;
                for (;;) {
                    v19 = v18 == v6;
                    if (v18 >= v6) {
                        if (v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf)))) goto continue_b45;
                    v18 = v18 + 1;
                }
                v18 = v6;
            continue_b45:
                v20 = (uint64_t)(v18 & 0xf) * 120 + ((uint64_t)(v18 >> 4) * 1936 + (uint64_t)v5);
                v10 = (struct s_143156630_32 *)(v20 + 16);
                v7 = v18;
            } while (v20 != (uint64_t)(*(uint32_u *)&g_148003058 & 0xfffffff) * 1936 + *(uint64_u *)&g_148003060);
            sub_140465670(((struct s_14002cd70_36 *)(&g_148003040))); return;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 0x10000);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_148003050;
        v26 = v24;
        while (v26 != 0) {
            if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                pause();
                v25 = *(uint64_u *)&g_148003050;
            } else {
                v27 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v28 = v25 == v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_148003050;
        do {
            local_68 = v30;
            for (; v30 <= 4294967295; v30 = local_68) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_68) != 0) goto L_b16;
            }
            v31 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_68 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}

void sub_143156930(uint32_t a1)
{
    struct s_143156930_32 *v1;
    uint64_t local_10;

    if (a1 == 2) {
        sub_1451b4150(&local_10);
        v1 = (struct s_143156930_32 *)local_10;
        if (v1 != NULL && v1->f0x50_8 == 1) {
            sub_143c49910();
        }
    }
    return;
}

void sub_143156970(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint8_t *)&g_14ab5cdb1;
    if (__builtin_expect(!!(*(int32_u *)&g_148003080 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148003080);
        if (*(uint32_u *)&g_148003080 == -1) {
            sub_145ed4a20();
            sub_1455db934(&g_148003080);
        }
    }
    if (v1 != 0) {
        if (a1 == 1) {
            if (*(uint8_t *)&g_14ab5cdb1 == 1) {
                sub_1455a7560();
                sub_14552d250(a1); return;
            }
            sub_14552d250(a1); return;
        }
        if (a1 != 4) goto L_b26;
        v2 = *(uint32_u *)&g_148003088;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_148003088, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_148003088, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_148003090 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_148003090;
                    v10 = v8;
                    for (;;) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = *(uint64_u *)&g_148003090;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_148003090, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b21;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_148003090;
                do {
                    local_38 = v14;
                    for (; v14 <= 4294967295; v14 = local_38) {
                        if ((uint8_t)sub_140006180(&g_148003090, 1, &local_38) != 0) goto L_b21;
                    }
                    v15 = atomic_cas64((uint64_t)&g_148003090, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_38 != (uint64_t)v14);
            L_b21:
                v2 = v5;
            }
        }
        sub_140323580(((struct s_14002cd70_36 *)(&g_148003088)));
    }
    if (a1 == 1 && (*(uint8_t *)&g_14ab5cdb1 & 1) != 0) {
        sub_1455a7560();
        sub_14552d250(a1); return;
    }
L_b26:
    sub_14552d250(a1);
    if (a1 == 8) {
        *(uint8_t *)&g_148002ee8 = 0;
    }
    return;
}

int32_t sub_143156b40(struct s_143156b40_0 *a1, uint32_t a2)
{
    struct s_143156b40_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_143156b40_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0;
    } else {
        sub_140240750(((struct class_1463cd830 *)(v1)), &local_28, a2, 1, 0);
        v2 = ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)(local_28 != 0);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

void sub_143156bf0(struct s_143156bf0_0 *a1)
{
    uint8_t v1;
    struct s_143156bf0_0 *v2, *v3, *v4, *v5, *v7, *v8, *v9, *v10, *v12;
    bool v6, v11;

    v1 = a1->f0xbc1_8;
    if (__builtin_expect(!!((a1->f0x497_8 & 0x40) != 0), 0)) {
        if (v1 != 0) {
            return;
        }
        v2 = ((struct s_14023cbc0_0 *)(*(ptr_u *)&g_148002ed0));
        for (;;) {
            if (v2 == NULL) {
                v3 = NULL;
                a1->f0xbb8_64 = (uint64_t)v3;
            } else if (a1->f0xbb8_64 == 0) {
                v4 = v2;
                a1->f0xbb8_64 = (uint64_t)v4;
            }
            v5 = (struct s_143156bf0_0 *)atomic_cas64((uint64_t)&g_148002ed0, (uint64_t)v2, (uint64_t)a1);
            v6 = v2 == v5;
            v2 = v6 ? v2 : v5;
            if (v6) {
                a1->f0xbc1_8 = 1;
                return;
            }
            a1->f0xbb8_64 = 0;
        }
    } else {
        if (v1 != 0) {
            return;
        }
        v7 = ((struct s_14023cbc0_0 *)(*(ptr_u *)&g_148002ec8));
        for (;;) {
            if (v7 != NULL) {
                if (a1->f0xbb8_64 == 0) {
                    v8 = v7;
                    a1->f0xbb8_64 = (uint64_t)v8;
                }
            } else {
                v9 = NULL;
                a1->f0xbb8_64 = (uint64_t)v9;
            }
            v10 = (struct s_143156bf0_0 *)atomic_cas64((uint64_t)&g_148002ec8, (uint64_t)v7, (uint64_t)a1);
            v11 = v7 == v10;
            v12 = v11 ? v7 : v10;
            if (v7 == v10) {
                a1->f0xbc1_8 = 1;
                return;
            }
            a1->f0xbb8_64 = 0;
            v7 = v12;
        }
    }
}

void sub_143156c90(struct class_146186550 *a1)
{
    ((struct class_146186550 *)(a1))->dtor(); return;
}

int8_t sub_143156ca0(void)
{
    sub_141db1b50(2);
    return 1;
}

int8_t sub_143156cc0(void)
{
    sub_143156d80(((struct s_143156d80_0 *)(*(uint64_u *)&g_148003108)));
    return 1;
}

int8_t sub_143156ce0(struct s_143156ce0_0 *a1)
{
    struct s_143156ce0_32 *v1;

    v1 = (struct s_143156ce0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14006aed0(((struct class_146186300 *)(v1->f0x80_64)), v1, 0, 7, 4);
    }
    return 1;
}

int8_t sub_143156d20(struct s_143156d20_0 *a1)
{
    uint32_t v1, v2, v5;
    struct s_143156d20_32 *v3;
    uint64_t v4;
    uint64_t local_20;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_148003018)));
    v3 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_14a9ecac8));
    if (__builtin_expect(!!(v1 < v3->f0x1c_32 && v1 < v2 + v1), 1)) {
        v4 = v1;
        v5 = v2;
        do {
            sub_143156430(((struct s_14023cbc0_0 *)(*(uint64_u *)(v3->f0x20_64 + (v4 << 3)))));
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return 1;
}

void sub_143156d80(struct s_143156d80_0 *a1)
{
    void *v1, *v5, *v7, *v12, *v15, *v24, *v28, *v35, *v43, *v46;
    uint32_t v2, v8, v11, v13, v22, v25, v26, v34, v36, v37, v38, v39, v41, v42, v45, v47, v48, v49, v50,
        v54;
    uint64_t v3, v4, v6, v9, v10, v14, v16, v17, v23, v27, v29, v31, v32;
    struct s_143156d80_35 *v18;
    uint8_t v19, v20, v51, v52;
    uint16_t v21, v53;
    struct s_143156d80_36 *v30;
    struct s_143156d80_37 *v33;
    uint128_t v40, v44;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0xa8_64;
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1453cd6a0(((struct s_14023cbc0_0 *)(*(uint64_u *)(((char *)(v1)) + v4))), 1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_141ffe6f0();
    v5 = (void *)a1->f0x38_64;
    v6 = a1->f0x34_32;
    sub_143157220(v5, ((char *)(v5)) + (v6 << 3), v6);
    v7 = (void *)a1->f0x58_64;
    v8 = a1->f0x54_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            sub_1455b9e20(((struct s_14023cbc0_0 *)(*(uint64_u *)(((char *)(v7)) + v10))));
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148004468 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148004468);
        if (*(uint32_u *)&g_148004468 == -1) {
            *(ptr_u *)&g_148003460 = (void *)&g_148003468;
            *(uint64_u *)&g_148003458 = 512;
            atexit(sub_143157af0);
            sub_1455db934(&g_148004468);
        }
    }
    *(uint32_u *)&g_14800345c = 0;
    v11 = a1->f0x34_32;
    if (*(uint32_u *)&g_148003458 < v11) {
        if (v11 < 513) {
            v12 = (void *)&g_148003468;
        } else {
            v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v13 = *(uint32_u *)&g_14800345c;
            if (v13 != 0) {
                memcpy(v12, ((void *)(*(uint64_u *)&g_148003460)), (uint64_t)v13 << 3);
            }
        }
        v14 = *(uint64_u *)&g_148003460;
        if (((v14 == 0) | (v14 == (uint64_t)&g_148003468)) == 0) {
            sub_144d9c130(v14);
        }
        *(ptr_u *)&g_148003460 = v12;
        *(uint32_u *)&g_148003458 = v11;
    }
    local_50 = *(uint64_u *)(*(uint64_u *)&g_1493f3648 + 1168);
    if (a1->f0x34_32 != 0) {
        v15 = ((char *)((void *)a1)) + 712;
        v16 = 0;
        do {
            v17 = local_50;
            v18 = ((struct s_143156d80_35 *)(*(ptr_u *)(a1->f0x38_64 + (v16 << 3))));
            v18->f0x810_64 = (uint64_t)sub_1450f85a0;
            v18->f0x870_64 = (uint64_t)sub_1450f85f0;
            v18->f0x818_32 = 0;
            v18->f0x81c_16 = 4098;
            v18->f0x848_64 = (uint64_t)v18;
            v18->f0x850_64 = v17;
            v19 = atomic_add8((uint64_t)&v18->f0x81a_8, 1);
            v20 = v19 + 1;
            *(ptr_u *)(((char *)((void *)v18)) + ((uint64_t)v20 << 3) + 2072) = v15;
            v21 = atomic_add16((uint64_t)&a1->f0x2d0_16, 1);
            v22 = *(uint32_u *)&g_14800345c;
            if (v22 != *(uint32_u *)&g_148003458) {
                v23 = v22;
                v24 = *(ptr_u *)&g_148003460;
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                if (v25 < 513) {
                    v26 = v22;
                    v24 = (void *)&g_148003468;
                } else {
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                    v26 = *(uint32_u *)&g_14800345c;
                }
                if (v26 != 0) {
                    memcpy(v24, ((void *)(*(uint64_u *)&g_148003460)), (uint64_t)v26 << 3);
                }
                v27 = *(uint64_u *)&g_148003460;
                if (((v27 == 0) | (v27 == (uint64_t)&g_148003468)) == 0) {
                    sub_144d9c130(v27);
                }
                *(ptr_u *)&g_148003460 = v24;
                *(uint32_u *)&g_148003458 = v25;
                v23 = *(uint32_u *)&g_14800345c;
            }
            v16 = v16 + 1;
            *(uint32_u *)&g_14800345c = v23 + 1;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = ((char *)((void *)v18)) + 2064;
        } while (v16 < a1->f0x34_32);
    }
    sub_140347fd0(&local_48, ((struct s_1400716e0_0 *)(&g_148003018)));
    if (a1->f0x44_32 != 0) {
        v28 = ((char *)((void *)a1)) + 712;
        v29 = 0;
        do {
            v30 = ((struct s_143156d80_36 *)(*(ptr_u *)(a1->f0x48_64 + (v29 << 3))));
            v31 = local_50;
            v30->f0x870_64 = (uint64_t)sub_1450f85f0;
            v30->f0x810_64 = (uint64_t)sub_1450f85a0;
            v30->f0x818_32 = 0;
            v30->f0x81c_16 = 4098;
            v30->f0x848_64 = (uint64_t)v30;
            v30->f0x850_64 = v31;
            v32 = sub_1453cd6a0(((struct s_14023cbc0_0 *)(v30)), 2);
            v33 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14a9ecac8));
            v34 = v33->f0x8_32;
            if (v34 == 0) goto L_b38;
            v35 = (void *)v33->f0x10_64;
            v36 = v34 - 1;
            v37 = (((uint32_t)v32 >> 16) ^ (uint32_t)v32) * 0x85ebca6b;
            v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
            v39 = (v38 >> 16) ^ v38;
            v40 = (uint8_t)v39 & 0x7f;
            v41 = v39 >> 7;
            for (;;) {
                v42 = v41 & v36;
                v43 = ((char *)(v35)) + (uint64_t)v42 * 272;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = ((char *)(v43)) + 16;
                    v47 = (uint16_t)v45;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v46)) + (v48 << 4)) != (uint32_t)v32) goto continue_143157112;
                        v49 = (v42 << 4) | v48;
                        if (v49 == -1) goto L_b38;
                        sub_141ffdf30(((struct s_141ffdf30_0 *)(*(uint64_u *)(((char *)(v35)) + (uint64_t)(v49 >> 4) * 272 + ((v48 & 0xf) << 4) + 24))), v30);
                        goto L_b38;
                    continue_143157112:
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                v41 = v42 + 1;
            }
        L_b38:
            v29 = v29 + 1;
            v51 = atomic_add8((uint64_t)&v30->f0x81a_8, 1);
            v52 = v51 + 1;
            *(ptr_u *)(((char *)((void *)v30)) + ((uint64_t)v52 << 3) + 2072) = v28;
            v53 = atomic_add16((uint64_t)&a1->f0x2d0_16, 1);
        } while (v29 < a1->f0x44_32);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_48)));
    v54 = *(uint32_u *)&g_14800345c;
    *(uint32_u *)&g_14ab5cde0 = 2;
    if (v54 != 0) {
        sub_144da40e0(((void *)(*(uint64_u *)&g_148003460)), v54);
    }
    return;
}

void sub_143157220(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v21, v31, v41, v52, v54, v57, v61, v63, v64, v73, v77, v89, v93, v103, v129,
        v136, v137, v139, v140, v141;
    void *v2, *v10, *v26, *v36, *v37, *v48, *v55, *v65, *v79, *v83, *v86, *v98, *v113, *v118, *v123, *v124,
        *v130, *v135, *v138, *v142, *v143, *v150, *v153;
    int64_t v3, v5, v8, v9, v15, v20, v22, v23, v24, v25, v32, v38;
    struct s_143157220_43 *v7;
    struct s_143157220_44 *v11;
    int32_t v12, v14, v17, v18, v28, v30, v34, v35, v42, v43, v44, v47, v49, v51, v58, v59, v60, v67,
        v68, v70, v74, v75, v76, v81, v82, v85, v90, v91, v92, v96, v97, v100, v104, v105, v106, v109,
        v110, v112, v126, v128, v132, v134, v145, v147, v149, v151, v152;
    struct s_143157220_45 *v13;
    struct s_143157220_46 *v16;
    struct s_143157220_32 *v19, *v39, *v40, *v46, *v50, *v53, *v56, *v66, *v69, *v87, *v95, *v114, *v119,
        *v127, *v131, *v144, *v146, *v148;
    struct s_143157220_47 *v27;
    struct s_143157220_48 *v29;
    struct s_143157220_49 *v33;
    uint32_t v45, v62, v78, v94, v107, v115, v117, v120, v122;
    struct s_143157220_33 *v71, *v80;
    struct s_143157220_34 *v72;
    struct s_143157220_35 *v84;
    struct s_143157220_36 *v88;
    struct s_143157220_37 *v99;
    struct s_143157220_38 *v101;
    struct s_143157220_39 *v102;
    struct s_143157220_40 *v108;
    struct s_143157220_41 *v111;
    struct s_143157220_42 *v116, *v121, *v125, *v133;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            v11 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v10)) + 16)));
                            if (v11->f0x8_64 == 0) {
                                v12 = 0;
                            } else {
                                v12 = v11->f0x4d4_32;
                            }
                            v13 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                            if (v13->f0x8_64 == 0) {
                                v14 = 0;
                            } else {
                                v14 = v13->f0x4d4_32;
                            }
                            if (v12 > v14) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0 && v8 == v5), 1)) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v15 = (v8 - 1) >> 1;
                            v16 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(a1)) + (v15 << 3))));
                            if (v16->f0x8_64 == 0) {
                                v17 = 0;
                            } else {
                                v17 = v16->f0x4d4_32;
                            }
                            if (v7->f0x8_64 == 0) {
                                v18 = 0;
                            } else {
                                v18 = v7->f0x4d4_32;
                            }
                            if (v17 <= v18) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v16;
                            if (v15 < v3) {
                                v8 = v15;
                                break;
                            }
                            v8 = v15;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v19 = ((struct s_143157220_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v20 = (uint64_t)a2 - (uint64_t)a1;
                    v21 = v20 >> 3;
                    v22 = v21 - 1;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        do {
                            v26 = ((char *)(a1)) + (v25 << 4);
                            v27 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v26)) + 16)));
                            if (v27->f0x8_64 == 0) {
                                v28 = 0;
                            } else {
                                v28 = v27->f0x4d4_32;
                            }
                            v29 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v26)) + 8)));
                            if (v29->f0x8_64 == 0) {
                                v30 = 0;
                            } else {
                                v30 = v29->f0x4d4_32;
                            }
                            if (v28 > v30) {
                                v24 = (v25 << 1) + 1;
                            } else {
                                v24 = (v25 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v25 << 3)) = *(uint64_u *)(((char *)(a1)) + (v24 << 3));
                            v25 = v24;
                        } while (v25 < v23);
                    }
                    if (((uint8_t)v20 & 8) == 0 && v24 == v23) {
                        *(uint64_u *)(((char *)(a1)) + (v23 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3) - 8);
                        v24 = v22;
                    }
                    if (v24 < 1) goto continue_b189;
                    for (;;) {
                        v31 = v24 - 1;
                        v32 = v31 >> 1;
                        v33 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(a1)) + (v32 << 3))));
                        if (v33->f0x8_64 == 0) {
                            v34 = 0;
                        } else {
                            v34 = v33->f0x4d4_32;
                        }
                        if (v19->f0x8_64 == 0) {
                            v35 = 0;
                        } else {
                            v35 = v19->f0x4d4_32;
                        }
                        if (v34 <= v35) break;
                        *(ptr_u *)(((char *)(a1)) + (v24 << 3)) = v33;
                        if (v31 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v32;
                    }
                continue_b189:
                    *(ptr_u *)(((char *)(a1)) + (v24 << 3)) = v19;
                    if (v20 <= 8) {
                        return;
                    }
                }
            }
            v36 = ((char *)(a2)) - 8;
            v37 = ((char *)(a1)) + (v3 << 3);
            v38 = (int64_t)((uint64_t)v36 - (uint64_t)a1) >> 3;
            if (v38 < 41) {
                v39 = ((struct s_143157220_32 *)(*(ptr_u *)v37));
                v40 = ((struct s_143157220_32 *)(*(ptr_u *)a1));
                v41 = v39->f0x8_64;
                v42 = v39->f0x4d4_32;
                v43 = v41 == 0 ? 0 : v42;
                if (v40->f0x8_64 == 0) {
                    v44 = 0;
                } else {
                    v44 = v40->f0x4d4_32;
                }
                if (v43 <= v44) {
                    v45 = v42;
                } else {
                    *(ptr_u *)v37 = v40;
                    *(ptr_u *)a1 = v39;
                    v39 = ((struct s_143157220_32 *)(*(ptr_u *)v37));
                    v41 = v39->f0x8_64;
                    v45 = v39->f0x4d4_32;
                }
                v46 = ((struct s_143157220_32 *)(*(ptr_u *)v36));
                if (v46->f0x8_64 == 0) {
                    v47 = 0;
                } else {
                    v47 = v46->f0x4d4_32;
                }
                if (v47 <= (int32_t)(v41 == 0 ? 0 : v45)) {
                    v48 = v37;
                } else {
                    *(ptr_u *)v36 = v39;
                    *(ptr_u *)v37 = v46;
                    if (v46->f0x8_64 == 0) {
                        v49 = 0;
                    } else {
                        v49 = v46->f0x4d4_32;
                    }
                    v50 = ((struct s_143157220_32 *)(*(ptr_u *)a1));
                    if (v50->f0x8_64 == 0) {
                        v51 = 0;
                    } else {
                        v51 = v50->f0x4d4_32;
                    }
                    if (v49 <= v51) {
                        v48 = v37;
                    } else {
                        *(ptr_u *)v37 = v50;
                        *(ptr_u *)a1 = v46;
                        v48 = v37;
                    }
                }
            } else {
                v52 = v38 + 1;
                v53 = ((struct s_143157220_32 *)(*(ptr_u *)a1));
                local_48 = (uint64_t)v2;
                v54 = v52 & 0xfffffffffffffff8;
                v55 = ((char *)(a1)) + v54;
                v56 = ((struct s_143157220_32 *)(*(ptr_u *)v55));
                v58 = v56->f0x4d4_32;
                v57 = v56->f0x8_64;
                v59 = v57 == 0 ? 0 : v58;
                if (v53->f0x8_64 == 0) {
                    v60 = 0;
                } else {
                    v60 = v53->f0x4d4_32;
                }
                v61 = v52 >> 3;
                if (v59 <= v60) {
                    v62 = v58;
                } else {
                    *(ptr_u *)v55 = v53;
                    *(ptr_u *)a1 = v56;
                    v56 = ((struct s_143157220_32 *)(*(ptr_u *)v55));
                    v57 = v56->f0x8_64;
                    v62 = v56->f0x4d4_32;
                }
                v63 = v61 << 1;
                v64 = v61 << 4;
                v65 = ((char *)(a1)) + v64;
                v66 = ((struct s_143157220_32 *)(*(ptr_u *)v65));
                if (__builtin_expect(!!(v66->f0x8_64 == 0), 0)) {
                    v67 = 0;
                } else {
                    v67 = v66->f0x4d4_32;
                }
                if (v67 > (int32_t)(v57 == 0 ? 0 : v62)) {
                    *(ptr_u *)v65 = v56;
                    *(ptr_u *)v55 = v66;
                    if (v66->f0x8_64 == 0) {
                        v68 = 0;
                    } else {
                        v68 = v66->f0x4d4_32;
                    }
                    v69 = ((struct s_143157220_32 *)(*(ptr_u *)a1));
                    if (v69->f0x8_64 == 0) {
                        v70 = 0;
                    } else {
                        v70 = v69->f0x4d4_32;
                    }
                    if (v68 > v70) {
                        *(ptr_u *)v55 = v69;
                        *(ptr_u *)a1 = v66;
                    }
                }
                v71 = ((struct s_143157220_32 *)(*(ptr_u *)v37));
                v72 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v37)) - v54)));
                v73 = v71->f0x8_64;
                v74 = v71->f0x4d4_32;
                v75 = v73 == 0 ? 0 : v74;
                if (v72->f0x8_64 == 0) {
                    v76 = 0;
                } else {
                    v76 = v72->f0x4d4_32;
                }
                v77 = -v61;
                if (v75 <= v76) {
                    v78 = v74;
                } else {
                    *(ptr_u *)v37 = v72;
                    *(ptr_u *)(((char *)(v37)) + (v77 << 3)) = v71;
                    v71 = ((struct s_143157220_32 *)(*(ptr_u *)v37));
                    v73 = v71->f0x8_64;
                    v78 = v71->f0x4d4_32;
                }
                v79 = ((char *)(v37)) + v54;
                v80 = ((struct s_143157220_32 *)(*(ptr_u *)v79));
                if (__builtin_expect(!!(v80->f0x8_64 == 0), 1)) {
                    v81 = 0;
                } else {
                    v81 = v80->f0x4d4_32;
                }
                if (__builtin_expect(!!(v81 > (int32_t)(v73 == 0 ? 0 : v78)), 1)) {
                    *(ptr_u *)v79 = v71;
                    *(ptr_u *)v37 = v80;
                    if (v80->f0x8_64 == 0) {
                        v82 = 0;
                    } else {
                        v82 = v80->f0x4d4_32;
                    }
                    v83 = ((char *)(v37)) + (v77 << 3);
                    v84 = ((struct s_143157220_32 *)(*(ptr_u *)v83));
                    if (v84->f0x8_64 == 0) {
                        v85 = 0;
                    } else {
                        v85 = v84->f0x4d4_32;
                    }
                    if (v82 > v85) {
                        *(ptr_u *)v37 = v84;
                        *(ptr_u *)v83 = v80;
                    }
                }
                v86 = ((char *)(v36)) + (v77 << 3);
                v87 = ((struct s_143157220_32 *)(*(ptr_u *)v86));
                v88 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v36)) - v64)));
                v89 = v87->f0x8_64;
                v90 = v87->f0x4d4_32;
                v91 = v89 == 0 ? 0 : v90;
                if (v88->f0x8_64 == 0) {
                    v92 = 0;
                } else {
                    v92 = v88->f0x4d4_32;
                }
                v93 = -v63;
                if (v91 <= v92) {
                    v94 = v90;
                } else {
                    *(ptr_u *)v86 = v88;
                    *(ptr_u *)(((char *)(v36)) + (v93 << 3)) = v87;
                    v87 = ((struct s_143157220_32 *)(*(ptr_u *)v86));
                    v89 = v87->f0x8_64;
                    v94 = v87->f0x4d4_32;
                }
                v95 = ((struct s_143157220_32 *)(*(ptr_u *)v36));
                if (__builtin_expect(!!(v95->f0x8_64 == 0), 0)) {
                    v96 = 0;
                } else {
                    v96 = v95->f0x4d4_32;
                }
                if (v96 > (int32_t)(v89 == 0 ? 0 : v94)) {
                    *(ptr_u *)v36 = v87;
                    *(ptr_u *)v86 = v95;
                    if (v95->f0x8_64 == 0) {
                        v97 = 0;
                    } else {
                        v97 = v95->f0x4d4_32;
                    }
                    v98 = ((char *)(v36)) + (v93 << 3);
                    v99 = ((struct s_143157220_32 *)(*(ptr_u *)v98));
                    if (v99->f0x8_64 == 0) {
                        v100 = 0;
                    } else {
                        v100 = v99->f0x4d4_32;
                    }
                    if (v97 > v100) {
                        *(ptr_u *)v86 = v99;
                        *(ptr_u *)v98 = v95;
                    }
                }
                v101 = ((struct s_143157220_32 *)(*(ptr_u *)v37));
                v102 = ((struct s_143157220_32 *)(*(ptr_u *)v55));
                v103 = v101->f0x8_64;
                v104 = v101->f0x4d4_32;
                v105 = v103 == 0 ? 0 : v104;
                if (v102->f0x8_64 == 0) {
                    v106 = 0;
                } else {
                    v106 = v102->f0x4d4_32;
                }
                if (v105 <= v106) {
                    v107 = v104;
                } else {
                    *(ptr_u *)v37 = v102;
                    *(ptr_u *)v55 = v101;
                    v101 = ((struct s_143157220_32 *)(*(ptr_u *)v37));
                    v103 = v101->f0x8_64;
                    v107 = v101->f0x4d4_32;
                }
                v108 = ((struct s_143157220_32 *)(*(ptr_u *)v86));
                if (v108->f0x8_64 == 0) {
                    v109 = 0;
                } else {
                    v109 = v108->f0x4d4_32;
                }
                if (v109 <= (int32_t)(v103 == 0 ? 0 : v107)) {
                    v48 = v37;
                } else {
                    *(ptr_u *)v86 = v101;
                    *(ptr_u *)v37 = v108;
                    if (v108->f0x8_64 == 0) {
                        v110 = 0;
                    } else {
                        v110 = v108->f0x4d4_32;
                    }
                    v111 = ((struct s_143157220_32 *)(*(ptr_u *)v55));
                    if (v111->f0x8_64 == 0) {
                        v112 = 0;
                    } else {
                        v112 = v111->f0x4d4_32;
                    }
                    if (v110 <= v112) {
                        v48 = v37;
                    } else {
                        *(ptr_u *)v37 = v111;
                        *(ptr_u *)v55 = v108;
                        v48 = v37;
                    }
                }
            }
            while ((uint64_t)v48 > (uint64_t)a1) {
                v113 = ((char *)(v48)) - 8;
                v114 = ((struct s_143157220_32 *)(*(ptr_u *)v113));
                if (v114->f0x8_64 == 0) {
                    v115 = 0;
                } else {
                    v115 = v114->f0x4d4_32;
                }
                v116 = ((struct s_143157220_32 *)(*(ptr_u *)v48));
                if (v116->f0x8_64 == 0) {
                    v117 = 0;
                } else {
                    v117 = v116->f0x4d4_32;
                }
                if (v117 != v115) break;
                v48 = v113;
            }
            v118 = ((char *)(v37)) + 8;
            while ((uint64_t)v118 < (uint64_t)a2) {
                v119 = ((struct s_143157220_32 *)(*(ptr_u *)v118));
                if (v119->f0x8_64 == 0) {
                    v120 = 0;
                } else {
                    v120 = v119->f0x4d4_32;
                }
                v121 = ((struct s_143157220_32 *)(*(ptr_u *)v48));
                if (v121->f0x8_64 == 0) {
                    v122 = 0;
                } else {
                    v122 = v121->f0x4d4_32;
                }
                if (v122 != v120) break;
                v118 = ((char *)(v118)) + 8;
            }
            v123 = v118;
            v124 = v48;
            for (;;) {
                if ((uint64_t)v118 < (uint64_t)a2) {
                    v125 = ((struct s_143157220_32 *)(*(ptr_u *)v48));
                    if (v125->f0x8_64 == 0) {
                        v126 = 0;
                    } else {
                        v126 = v125->f0x4d4_32;
                    }
                    v127 = ((struct s_143157220_32 *)(*(ptr_u *)v118));
                    if (v127->f0x8_64 == 0) {
                        v128 = 0;
                    } else {
                        v128 = v127->f0x4d4_32;
                    }
                    if (v126 <= v128) {
                        if (v126 < v128) goto L_b94;
                        if (v118 != v123) {
                            v129 = *(uint64_u *)v123;
                            *(ptr_u *)v123 = v127;
                            *(uint64_u *)v118 = v129;
                        }
                        v123 = ((char *)(v123)) + 8;
                    }
                    v118 = ((char *)(v118)) + 8;
                    continue;
                }
            L_b94:
                if ((uint64_t)v124 <= (uint64_t)a1) {
                    v130 = v124;
                } else {
                    do {
                        v130 = ((char *)(v124)) - 8;
                        v131 = ((struct s_143157220_32 *)(*(ptr_u *)v130));
                        if (v131->f0x8_64 == 0) {
                            v132 = 0;
                        } else {
                            v132 = v131->f0x4d4_32;
                        }
                        v133 = ((struct s_143157220_32 *)(*(ptr_u *)v48));
                        if (v133->f0x8_64 == 0) {
                            v134 = 0;
                        } else {
                            v134 = v133->f0x4d4_32;
                        }
                        if (v132 <= v134) {
                            if (v132 < v134) {
                                v130 = v124;
                                goto L_b108;
                            }
                            v135 = ((char *)(v48)) - 8;
                            if (v124 == v48) {
                                v48 = v135;
                            } else {
                                v136 = *(uint64_u *)v135;
                                *(ptr_u *)v135 = v131;
                                *(uint64_u *)v130 = v136;
                                v48 = v135;
                            }
                        }
                        v124 = v130;
                    } while ((uint64_t)v124 > (uint64_t)a1);
                }
            L_b108:
                if (v118 == a2 && v130 == a1) break;
                if (v130 == a1) {
                    v137 = *(uint64_u *)v48;
                    if (v123 != v118) {
                        *(uint64_u *)v48 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v137;
                        v137 = *(uint64_u *)v48;
                    }
                    *(uint64_u *)v48 = *(uint64_u *)v118;
                    *(uint64_u *)v118 = v137;
                    v118 = ((char *)(v118)) + 8;
                    v48 = ((char *)(v48)) + 8;
                    v123 = ((char *)(v123)) + 8;
                    v124 = v130;
                } else {
                    v124 = ((char *)(v130)) - 8;
                    if (v118 == a2) {
                        v138 = ((char *)(v48)) - 8;
                        v139 = *(uint64_u *)v138;
                        if (v130 != v48) {
                            v140 = *(uint64_u *)v124;
                            *(uint64_u *)v124 = v139;
                            *(uint64_u *)v138 = v140;
                            v139 = v140;
                        }
                        v123 = ((char *)(v123)) - 8;
                        *(uint64_u *)v138 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v139;
                        v48 = v138;
                    } else {
                        v141 = *(uint64_u *)v118;
                        *(uint64_u *)v118 = *(uint64_u *)v124;
                        *(uint64_u *)v124 = v141;
                        v118 = ((char *)(v118)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v48 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v123))) {
                sub_143157220(a1, v48, a3);
                v2 = a2;
                a1 = v123;
            } else {
                sub_143157220(v123, a2, a3);
                v2 = v48;
                a2 = v48;
                v123 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v123;
    }
    if (a1 == a2) {
        return;
    }
    v142 = ((char *)(a1)) + 8;
    if (v142 == a2) {
        return;
    }
    v143 = a1;
    do {
        v144 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v143)) + 8)));
        if (v144->f0x8_64 == 0) {
            v145 = 0;
        } else {
            v145 = v144->f0x4d4_32;
        }
        v146 = ((struct s_143157220_32 *)(*(ptr_u *)a1));
        if (v146->f0x8_64 == 0) {
            v147 = 0;
        } else {
            v147 = v146->f0x4d4_32;
        }
        if (!(v145 <= v147)) {
            sub_140301860(a1, v142, ((char *)(v143)) + 16);
            v150 = a1;
        } else {
            v148 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v142)) - 8)));
            if (v148->f0x8_64 == 0) {
                v149 = 0;
            } else {
                v149 = v148->f0x4d4_32;
            }
            if (v145 <= v149) {
                v150 = v142;
                goto continue_b140;
            }
            v150 = v142;
            do {
                *(ptr_u *)v150 = v148;
                if (v144->f0x8_64 == 0) {
                    v151 = 0;
                } else {
                    v151 = v144->f0x4d4_32;
                }
                v148 = ((struct s_143157220_32 *)(*(ptr_u *)(((char *)(v150)) - 16)));
                if (v148->f0x8_64 == 0) {
                    v152 = 0;
                } else {
                    v152 = v148->f0x4d4_32;
                }
                v150 = ((char *)(v150)) - 8;
            } while (v151 > v152);
        }
    continue_b140:
        *(ptr_u *)v150 = v144;
        v153 = ((char *)(v142)) + 8;
        v143 = v142;
        v142 = v153;
    } while (v142 != a2);
    return;
}

void sub_143157af0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14800345c = 0;
    v1 = *(uint64_u *)&g_148003460;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148003468)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148003458 = 512;
    *(uint64_u *)&g_148003460 = 0;
    return;
}
