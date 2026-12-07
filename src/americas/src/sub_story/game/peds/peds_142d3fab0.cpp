#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e1480.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_141079d80.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac7d0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd20.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c3a0.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/network/network_141a987a0.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/physics/physics_141e04740.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3af0.h"
#include "americas/src/sub_story/game/streaming/streaming_142584190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724130.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/animation/animation_142cc6ce0.h"
#include "americas/src/sub_story/game/scene/scene_142d1dca0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d207f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20830.h"
#include "americas/src/sub_story/game/vfx/vfx_142d208f0.h"
#include "americas/src/sub_story/game/task/ai_142d21b90.h"
#include "americas/src/sub_story/game/task/ai_142d21c20.h"
#include "americas/src/sub_story/game/vfx/vfx_142d21cc0.h"
#include "americas/src/sub_story/game/peds/peds_142d22d20.h"
#include "americas/src/sub_story/game/peds/peds_142d22e30.h"
#include "americas/src/sub_story/game/peds/peds_142d22ed0.h"
#include "americas/src/sub_story/game/peds/peds_142d22f10.h"
#include "americas/src/sub_story/game/peds/peds_142d22f50.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#include "americas/src/sub_story/game/task/ai_142d26600.h"
#include "americas/src/sub_story/game/vfx/vfx_142d26690.h"
#include "americas/src/sub_story/game/task/ai_142d26720.h"
#include "americas/src/sub_story/game/task/ai_142d278b0.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"
#include "americas/src/sub_story/game/task/ai_142d27a10.h"
#include "americas/src/sub_story/game/task/ai_142d28910.h"
#include "americas/src/sub_story/game/task/ai_142d289a0.h"
#include "americas/src/sub_story/game/task/ai_142d2a130.h"
#include "americas/src/sub_story/game/task/ai_142d2a180.h"
#include "americas/src/sub_story/game/task/ai_142d2a3f0.h"
#include "americas/src/sub_story/game/task/ai_142d2a440.h"
#include "americas/src/sub_story/game/task/ai_142d2a670.h"
#include "americas/src/sub_story/game/task/ai_142d2a6a0.h"
#include "americas/src/sub_story/game/task/ai_142d2a8c0.h"
#include "americas/src/sub_story/game/task/ai_142d2a900.h"
#include "americas/src/sub_story/game/task/ai_142d2a920.h"
#include "americas/src/sub_story/game/task/ai_142d2ab50.h"
#include "americas/src/sub_story/game/task/ai_142d2ab80.h"
#include "americas/src/sub_story/game/task/ai_142d2add0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/animation/animation_142d3b160.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/network/network_1436849b0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145946690.h"
#include "americas/src/sub_story/game/animation/animation_1459732e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac220.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a154b0.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"
#include "americas/src/sub_story/game/scene/scene_145bbbf30.h"
#include "americas/src/sub_story/game/task/ai_145c18c10.h"

void *sub_142d3fab0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14aa55370;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14aa55368;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = ((char *)(v4)) + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v7 >= a1) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = ((char *)(v7)) + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void sub_142d3fb10(struct s_142d3fb10_0 *a1)
{
    uint32_t v1, v9;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 << 3;
        v3 = *(ptr_u *)(a1->f0x20_64 + v2);
        if (v3 == NULL) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf6b29a99)   == 0) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 34))(v3)   == 0) goto continue_b9;
        if (VCALL(v3, 7)(v3)   != 0) goto continue_b9;
        v4 = (void *)a1->f0x20_64;
        v5 = *(ptr_u *)(((char *)(v4)) + v2);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = (void *)a1->f0x20_64;
        }
        *(uint64_u *)(((char *)(v4)) + v2) = 0;
        v6 = (void *)a1->f0x20_64;
        v7 = ((char *)(v6)) + v2;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v6)) + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v8)));
        a1->f0x1c_32 = a1->f0x1c_32 - 1;
        v1 = v1 - 1;
    continue_b9:
        v9 = v1 + 1;
        v1 = v9;
    } while (v1 < a1->f0x1c_32);
    return;
}

void sub_142d3fbd0(struct s_142d3fbd0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142d3fbd0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_142d3fbd0_32 *)sub_1415058d0(((void *)(a1->f0x8_64)));
    v2 = v1->f0x60_8;
    v3 = v1->f0x5c_32 == 0;
    if (((v3 | v2) & 1) == 0) {
        sub_142d1ec70(((char *)((void *)v1)) + 92, a4); return;
    }
    if (__builtin_expect(!!(v1->f0x58_8 != 0 || a2 != 0 || v1->f0x84_32 == 0), 0)) {
        return;
    }
    if (((~v2 | v3) & 1) == 0) {
        sub_142d1edb0(((char *)((void *)v1)) + 92, ((char *)((void *)a1)) + 24);
    }
    sub_142d3fc70(a1, a3, a4); return;
}

void sub_142d3fc70(struct s_142d3fc70_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v10;
    void *v2, *v9, *v12;
    struct class_146536b70 *v3, *v4;
    struct s_142d3fc70_33 *v6, *v7;
    uint128_t v8;
    uint32_t v11;
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[60];
    uint8_t local_88[24];
    uint8_t local_70[60];

    v1 = ((uint64_t)(sub_1415058d0(((void *)(a1->f0x8_64)))));
    sub_142a7cff0(((struct s_142a7cff0_0 *)(local_e0)));
    *(uint8_t *)local_e0 = 1;
    *(uint32_u *)&local_e0[16] = a3;
    *(uint8_t *)&local_e0[20] = *(uint8_t *)&local_e0[20] & 0xdf;
    v2 = (void *)(v1 + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        v3 = ((struct class_146536b70 *)(*(ptr_u *)&local_c8[48]));
        if (v3 != NULL) {
            if (v3->f0x8_8 == 1) {
                *(uint128_t *)(((char *)((void *)v3)) + 16) = *(uint128_t *)v2;
                goto L_142d3fdbf;
            }
            v3->vt->vf0(v3, 1);
        }
        v4 = (struct class_146536b70 *)sub_144f97130(32);
        v4->f0x8_8 = 1;
        *(ptr_u *)&local_c8[48] = v4;
        v4->vt = ((struct class_146536b70_vtbl *)((void *)&g_146536b70));
        *(uint128_t *)(((char *)((void *)v4)) + 16) = 0;
        *(uint128_t *)(((char *)((void *)v4)) + 16) = *(uint128_t *)v2;
    } else {
        v5 = VCALL(a1, 34)(a1);
        v6 = ((struct s_142d3fc70_33 *)(*(ptr_u *)&local_c8[48]));
        if ((uint8_t)v5 == 0) {
            if (v6 != NULL) {
                if (v6->f0x8_8 == 5) {
                    v6->f0x10_32 = a2;
                    goto L_142d3fdbf;
                }
                VCALL(v6, 0)(v6, 1);
            }
            v7 = (struct s_142d3fc70_33 *)sub_144f97130(24);
            v7->f0x8_8 = 5;
            v7->f0x0_64 = (uint64_t)&g_146375f30;
            v7->f0x10_32 = 0;
            *(ptr_u *)&local_c8[48] = v7;
            v7->f0x10_32 = a2;
        } else {
            if (v6 != NULL) {
                if (v6->f0x8_8 == 2) goto L_b6;
                VCALL(v6, 0)(v6, 1);
            }
            v6 = (struct s_142d3fc70_33 *)sub_144f97130(24);
            v6->f0x8_8 = 2;
            v6->f0x0_64 = (uint64_t)&g_146536b50;
            v6->f0x10_64 = 0;
            *(ptr_u *)&local_c8[48] = v6;
        L_b6:
            v6->f0x10_64 = VCALL(a1, 7)(a1);
        }
    }
L_142d3fdbf:
    sub_140936f40(&local_e8);
    v8 = *(uint128_u *)local_e0;
    *(uint32_u *)&local_88[16] = *(uint32_u *)&local_e0[16];
    *(uint128_t *)local_88 = v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_88[20] = *(uint32_u *)&local_e0[20];
    sub_1422b3af0(((struct s_1422b3af0_0 *)(local_70)), ((struct s_1422b3af0_0 *)(local_c8)));
    v9 = *(ptr_u *)&local_c8[48];
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v9, 1)(v9);
    }
    v11 = *(uint32_u *)&local_c8[56];
    *(uint64_u *)&local_70[48] = v10;
    *(uint32_u *)&local_70[56] = v11;
    sub_142a780b0(((struct s_142a780e0_0 *)(local_e8)), ((struct s_142a780b0_1 *)(local_88)));
    v12 = *(ptr_u *)&local_c8[48];
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
    }
    return;
}

struct class_146375f30 *class_146375f30::vf1()
{
    struct class_146375f30 *v1;

    v1 = (struct class_146375f30 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_8 = this->f0x8_8;
        v1->vt = ((struct class_146375f30_vtbl *)((void *)&g_146375f30));
        v1->f0x10_32 = this->f0x10_32;
    }
    return v1;
}

struct class_146536b50 *class_146536b50::vf1()
{
    struct class_146536b50 *v1;

    v1 = (struct class_146536b50 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_8 = this->f0x8_8;
        v1->vt = ((struct class_146536b50_vtbl *)((void *)&g_146536b50));
        v1->f0x10_64 = this->f0x10_64;
    }
    return v1;
}

struct class_146536b70 *class_146536b70::vf1()
{
    struct class_146536b70 *v1;

    v1 = (struct class_146536b70 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_8 = this->f0x8_8;
        v1->vt = ((struct class_146536b70_vtbl *)((void *)&g_146536b70));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    }
    return v1;
}

struct class_14636d8a0 *class_1466e55b0::vf1()
{
    struct class_14636d8a0 *v1;

    v1 = (struct class_14636d8a0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636d8a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14636a4e0 *sub_142d3ff70(struct s_142d3ff70_0 *a1)
{
    struct class_14636a4e0 *v1;
    uint64_t v2;
    uint8_t local_e8[24];
    uint8_t local_c8[148];

    *(ptr_u *)local_e8 = (void *)&g_146371070;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(uint32_u *)&local_e8[8] = a1->f0x0_32;
    *(uint64_u *)&local_e8[16] = a1->f0x10_64;
    sub_141a7c3e0(((struct s_141a7c3e0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_141a7c3e0_1 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = a1->f0xa0_32;
    v1 = (struct class_14636a4e0 *)((struct class_146371070 *)((struct class_146371070 *)local_e8))->vf1();
    sub_141a7bd20(((struct s_141a7bd20_0 *)(a1)), ((struct class_14636a2d0 *)(v1)));
    *(ptr_u *)local_e8 = (void *)&g_146371070;
    *(uint32_u *)&local_c8[12] = 0;
    v2 = *(uint64_u *)&local_c8[16];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}

struct class_14636d8a0 *sub_142d40010(struct s_142d40010_0 *a1)
{
    uint64_t v1, v5;
    uint128_t v2, v3;
    struct class_14636d8a0 *v4;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e55b0;
    sub_141a7c3a0(((struct s_141a7c240_0 *)(a1)), ((struct class_1466e5550 *)(local_d8)));
    v1 = a1->f0xa4_64;
    v2 = a1->f0xa0_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v4 = (struct class_14636d8a0 *)((struct class_1466e55b0 *)((struct class_1466e55b0 *)local_d8))->vf1();
    *(uint128_t *)(((char *)((void *)v4)) + 32) = v3;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v5 = *(uint64_u *)&local_c8[16];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v4;
}

struct class_14636e860 *sub_142d400c0(struct s_142d400c0_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct class_14636e860 *v2;
    struct s_140872980_1 *v3;
    void *v4;
    uint64_t v5;
    uint64_t local_e0;
    uint8_t local_d8[177];

    ((struct class_14636fd60 *)((struct class_14636fd60 *)local_d8))->ctor();
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_d8)));
    *(uint8_t *)&local_d8[176] = a1->f0xa4_8;
    v1 = (struct s_1450caf90_0 *)sub_1415a98f0(a1->f0xa0_32);
    v2 = (struct class_14636e860 *)((struct class_14636fd60 *)((struct class_14636fd60 *)local_d8))->vf1();
    local_e0 = (uint64_t)v1;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        sub_1450caf90(v1, &local_e0);
        v3 = (struct s_140872980_1 *)local_e0;
    }
    v4 = ((char *)((void *)v2)) + 32;
    if ((void *)v4 != &local_e0) {
        sub_140872980(v4, v3);
        v3 = (struct s_140872980_1 *)local_e0;
    }
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_e0);
    }
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v5 = *(uint64_u *)&local_d8[32];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v2;
}

struct class_14636eaa0 *sub_142d40190(struct s_142d40190_0 *a1)
{
    struct s_145302dc0_1 *v1;
    struct class_14636eaa0 *v2;
    uint64_t v3;
    uint8_t local_e8[177];

    ((struct class_14636fd90 *)((struct class_14636fd90 *)local_e8))->ctor();
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_e8)));
    *(uint8_t *)&local_e8[176] = a1->f0xa8_8;
    v1 = (struct s_145302dc0_1 *)sub_1413975d0(a1->f0xa0_32);
    if (v1 == NULL) {
        v1 = (struct s_145302dc0_1 *)sub_14019bad0(a1->f0xa4_32);
    }
    v2 = (struct class_14636eaa0 *)((struct class_14636fd90 *)((struct class_14636fd90 *)local_e8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v2)), v1);
    ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)v2))->vf10(a1->f0xa4_32);
    *(ptr_u *)local_e8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_e8[28] = 0;
    v3 = *(uint64_u *)&local_e8[32];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return v2;
}

struct class_14636ef20 *sub_142d40240(struct s_142d40240_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_142d40240_32 *v3, *v4;
    struct class_14636ef20 *v5;
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1466e5580;
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_c8)));
    v1 = a1->f0xa0_64;
    v2 = a1->f0xa8_64;
    *(uint64_u *)local_d8 = v1;
    *(uint64_u *)&local_d8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = (struct s_142d40240_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_d8)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = v4->f0x30_8 == 2 ? v4 : NULL;
        }
    }
    v5 = (struct class_14636ef20 *)((struct class_1466e5580 *)((struct class_1466e5580 *)local_c8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v5)), v3);
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v6 = *(uint64_u *)&local_b8[16];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v5;
}

struct class_14636f160 *sub_142d40300(struct s_142d40300_0 *a1)
{
    struct class_14636f160 *v1;
    uint64_t v2;
    uint8_t local_e8[192];

    ((struct class_14636fdf0 *)((struct class_14636fdf0 *)local_e8))->ctor();
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_e8)));
    *(uint32_u *)&local_e8[176] = a1->f0xa0_32;
    *(uint8_t *)&local_e8[183] = a1->f0xa4_8;
    *(uint8_t *)&local_e8[184] = a1->f0xa5_8;
    *(uint32_u *)&local_e8[188] = a1->f0xa8_32;
    v1 = (struct class_14636f160 *)((struct class_14636fdf0 *)((struct class_14636fdf0 *)local_e8))->vf1();
    *(ptr_u *)local_e8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_e8[28] = 0;
    v2 = *(uint64_u *)&local_e8[32];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}

struct class_14636c920 *sub_142d403a0(struct s_141a7c3a0_0 *a1)
{
    struct class_14636c920 *v1;
    uint64_t v2;
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1466e55e0;
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_c8)));
    v1 = (struct class_14636c920 *)((struct class_1466e55e0 *)((struct class_1466e55e0 *)local_c8))->vf1();
    *(uint128_u *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 160);
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v2 = *(uint64_u *)&local_b8[16];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}

struct class_14636cb60 *sub_142d40430(struct s_142d40430_0 *a1)
{
    struct class_14636cb60 *v1;
    uint64_t v2, v3, v7;
    struct s_142d27a10_3 *v4;
    uint128_t v5, v6;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1466e5610;
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_c8)));
    v1 = (struct class_14636cb60 *)((struct class_1466e5610 *)((struct class_1466e5610 *)local_c8))->vf1();
    v2 = a1->f0xa8_64;
    v3 = a1->f0xb0_64;
    *(uint64_u *)local_e8 = v2;
    *(uint64_u *)&local_e8[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_142d27a10_3 *)sub_140350170(((struct s_1404372d0_0 *)(local_e8)));
    }
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 188);
    v6 = a1->f0xb8_32;
    local_d8 = v_shuffle32x4(v_shuffle32x4(insert128(v6, (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    sub_142d27a10(v1, a1->f0xa0_32, a1->f0xa4_32, v4, ((uint64_t)(&local_d8)));
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v7 = *(uint64_u *)&local_b8[16];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return v1;
}

struct class_14636cda0 *sub_142d40520(struct s_142d40520_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    struct class_14636cda0 *v4;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e5640;
    sub_141a7c3a0(((struct s_141a7c240_0 *)(a1)), ((struct class_1466e5550 *)(local_d8)));
    v1 = a1->f0xac_64;
    v2 = a1->f0xb4_64;
    *(uint64_u *)local_f8 = v1;
    *(uint64_u *)&local_f8[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_f8)))));
    }
    sub_1417ac7d0(((struct s_14007c4d0_32 *)(local_f8)), a1->f0xa0_32, a1->f0xa4_32, a1->f0xa8_32, v3);
    v4 = (struct class_14636cda0 *)((struct class_1466e5640 *)((struct class_1466e5640 *)local_d8))->vf1();
    sub_14157adc0(((struct s_14055a920_0 *)(&local_e8)), ((struct s_1400f8e20_33 *)(local_f8)));
    *(uint128_u *)(((char *)((void *)v4)) + 32) = local_e8;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v5 = *(uint64_u *)&local_c8[16];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v4;
}

struct class_14636d420 *sub_142d40610(struct s_142d40610_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_142d40610_32 *v3, *v4;
    struct class_14636d420 *v5;
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_146371040;
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_c8)));
    v1 = a1->f0xa0_64;
    v2 = a1->f0xa8_64;
    *(uint64_u *)local_d8 = v1;
    *(uint64_u *)&local_d8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = (struct s_142d40610_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_d8)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = v4->f0x30_8 == 4 ? v4 : NULL;
        }
    }
    v5 = (struct class_14636d420 *)((struct class_146371040 *)((struct class_146371040 *)local_c8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v5)), v3);
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v6 = *(uint64_u *)&local_b8[16];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v5;
}

struct class_14636d660 *sub_142d406d0(struct s_141a7c3a0_0 *a1)
{
    void *v1;
    struct s_1436d6de0_2 *v2;
    struct class_14636d660 *v3;
    uint64_t v4;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1463712b0;
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_c8)));
    v1 = ((char *)((void *)a1)) + 160;
    local_d8 = *(uint128_u *)v1;
    v2 = (struct s_1436d6de0_2 *)sub_1459ac220(((struct s_140007b80_0 *)(&local_d8)));
    v3 = (struct class_14636d660 *)((struct class_1463712b0 *)((struct class_1463712b0 *)local_c8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v3)), v2);
    *(uint128_u *)(((char *)((void *)v3)) + 40) = *(uint128_t *)v1;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf67)(v3)   != 0) {
            sub_1436d6de0(((struct s_1436d6de0_0 *)(*(uint64_u *)&g_14a9b3e18)), 2, v2, 0, 0);
        }
    }
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v4 = *(uint64_u *)&local_b8[16];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v3;
}

struct class_14636aae0 *sub_142d407c0(uint32_t a1, uint32_t a2)
{
    uint8_t local_30[20];

    ((struct class_14636fbe0 *)((struct class_14636fbe0 *)local_30))->ctor();
    *(uint32_u *)&local_30[8] = a1;
    *(uint32_u *)&local_30[16] = a2;
    return (struct class_14636aae0 *)((struct class_14636fbe0 *)((struct class_14636fbe0 *)local_30))->vf1();
}

struct class_14636ace0 *sub_142d407f0(uint32_t a1, float a2)
{
    uint8_t local_40[20];

    ((struct class_14636fc10 *)((struct class_14636fc10 *)local_40))->ctor();
    *(uint32_u *)&local_40[8] = a1;
    *(float_u *)&local_40[16] = a2;
    return (struct class_14636ace0 *)((struct class_14636fc10 *)((struct class_14636fc10 *)local_40))->vf1();
}

struct class_14636aee0 *sub_142d40830(uint32_t a1, uint8_t a2)
{
    uint8_t local_30[17];

    ((struct class_14636fc40 *)((struct class_14636fc40 *)local_30))->ctor();
    *(uint32_u *)&local_30[8] = a1;
    *(uint8_t *)&local_30[16] = a2;
    return (struct class_14636aee0 *)((struct class_14636fc40 *)((struct class_14636fc40 *)local_30))->vf1();
}

struct class_14636b0e0 *sub_142d40860(uint32_t a1, uint32_t a2)
{
    uint8_t local_18[20];

    *(ptr_u *)local_18 = (void *)&g_146371110;
    *(uint32_u *)&local_18[8] = a1;
    *(uint32_u *)&local_18[16] = a2;
    return (struct class_14636b0e0 *)((struct class_146371110 *)((struct class_146371110 *)local_18))->vf1();
}

struct class_14636b2e0 *sub_142d40890(uint32_t a1, uint64_t a2)
{
    uint8_t local_18[24];

    *(ptr_u *)local_18 = (void *)&g_146371150;
    *(uint32_u *)&local_18[8] = a1;
    *(uint64_u *)&local_18[16] = a2;
    return (struct class_14636b2e0 *)((struct class_146371150 *)((struct class_146371150 *)local_18))->vf1();
}

void sub_142d408c0(struct s_142d408c0_0 *a1, struct s_142d408c0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    return;
}

void sub_142d408e0(struct s_142d408e0_0 *a1, struct s_142d408e0_1 *a2, struct s_1451a42f0_0 *a3, struct s_1451a42f0_0 *a4, uint64_t a5)
{
    struct s_142d408e0_32 *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v24, v25, v26, v29,
        v31, v34, v35, v36, v38, v40, v45, v47;
    struct s_142d408e0_33 *v8, *v14;
    struct s_142d408e0_34 *v15, *v21;
    uint32_t v22, v39, v43;
    struct s_142d408e0_35 *v23, *v30;
    struct s_1451a42f0_0 *v27;
    void *v28, *v32, *v44, *v46;
    struct s_142d408e0_36 *v33, *v37, *v41, *v42;
    uint8_t local_58[16];
    uint8_t local_48[16];

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xc_32 = a2->f0xc_32;
    v1 = (struct s_142d408e0_32 *)sub_140aeb590(a2->f0x14_32, 0, a4);
    a1->f0x10_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x10_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if (a2->f0x14_32 != 0) {
        v5 = 0;
        do {
            v6 = (struct s_142d408e0_32 *)a1->f0x10_64;
            v7 = v5 + 1;
            *(uint32_u *)(((char *)((void *)v6)) + v6->f0x10_32 * (uint32_t)v5 + 40) = *(uint32_u *)(a2->f0x18_64 + (v5 << 2));
            v5 = v7;
        } while (v5 < a2->f0x14_32);
    }
    a1->f0x18_32 = a2->f0x24_32;
    a1->f0x1c_32 = a2->f0x28_32;
    if (a3 != NULL) {
        v8 = (struct s_142d408e0_33 *)sub_140aeb590(a2->f0x34_32, 0, a3);
        a1->f0x20_64 = (uint64_t)v8;
        v9 = *(uint64_u *)&g_14abce178;
        if (((v9 + 0x1fffff >= (uint64_t)v8) & (v9 <= (uint64_t)v8)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&a1->f0x20_64 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&a1->f0x20_64 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            }
        }
        if (a2->f0x34_32 != 0) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = (struct s_142d408e0_33 *)a1->f0x20_64;
                sub_142d408c0(((struct s_140005a50_0 *)(((char *)((void *)v14)) + v14->f0x10_32 * (uint32_t)v13 + 40)), ((struct s_140005a50_0 *)(a2->f0x38_64 + v12)));
                v13 = v13 + 1;
                v12 = v12 + 12;
            } while (v13 < a2->f0x34_32);
        }
        v15 = (struct s_142d408e0_34 *)sub_140aeb590(a2->f0x44_32, 0, a3);
        a1->f0x28_64 = (uint64_t)v15;
        v16 = *(uint64_u *)&g_14abce178;
        if (((v16 + 0x1fffff >= (uint64_t)v15) & (v16 <= (uint64_t)v15)) == 1) {
            v17 = *(uint64_u *)&g_14abce1e8;
            v18 = (uint64_t)&a1->f0x28_64 - v17;
            if (((v18 > 0xffffff) | ((uint64_t)&a1->f0x28_64 < v17)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
            }
        }
        if (a2->f0x44_32 != 0) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = (struct s_142d408e0_34 *)a1->f0x28_64;
                sub_142d408c0(((struct s_140005a50_0 *)(((char *)((void *)v21)) + v21->f0x10_32 * (uint32_t)v20 + 40)), ((struct s_140005a50_0 *)(a2->f0x48_64 + v19)));
                v20 = v20 + 1;
                v19 = v19 + 12;
            } while (v20 < a2->f0x44_32);
        }
    }
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    sub_142d40cd0(a2->f0xc_32, ((struct s_140003fc0_0 *)(local_48)), ((uint64_t)(local_58)));
    v22 = *(uint32_u *)&local_48[4];
    v23 = (struct s_142d408e0_35 *)sub_140aeb590(v22, 0, a4);
    a1->f0x30_64 = (uint64_t)v23;
    v24 = *(uint64_u *)&g_14abce178;
    if (((v24 + 0x1fffff >= (uint64_t)v23) & (v24 <= (uint64_t)v23)) == 1) {
        v25 = *(uint64_u *)&g_14abce1e8;
        v26 = (uint64_t)&a1->f0x30_64 - v25;
        if (((v26 > 0xffffff) | ((uint64_t)&a1->f0x30_64 < v25)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
        }
    }
    v27 = (struct s_1451a42f0_0 *)a5;
    if (v22 != 0) {
        v28 = *(ptr_u *)&local_48[8];
        v29 = 0;
        do {
            v30 = (struct s_142d408e0_35 *)a1->f0x30_64;
            v31 = v29 + 1;
            *(uint32_u *)(((char *)((void *)v30)) + v30->f0x10_32 * (uint32_t)v29 + 40) = *(uint32_u *)(((char *)(v28)) + (v29 << 2));
            v29 = v31;
        } while (v22 != v29);
    }
    if (v27 == NULL) {
        v32 = *(ptr_u *)&local_58[8];
    } else {
        v33 = (struct s_142d408e0_36 *)sub_140aeb590(*(uint32_u *)&local_58[4], 0, v27);
        a1->f0x38_64 = (uint64_t)v33;
        v34 = *(uint64_u *)&g_14abce178;
        if (((v34 + 0x1fffff >= (uint64_t)v33) & (v34 <= (uint64_t)v33)) == 1) {
            v35 = *(uint64_u *)&g_14abce1e8;
            v36 = (uint64_t)&a1->f0x38_64 - v35;
            if (((v36 > 0xffffff) | ((uint64_t)&a1->f0x38_64 < v35)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v36 >> 9)) = 1;
            }
        }
        v32 = *(ptr_u *)&local_58[8];
        if (*(uint32_u *)&local_58[4] != 0) {
            v37 = (struct s_142d408e0_36 *)a1->f0x38_64;
            v38 = 0;
            v39 = v37->f0x10_32;
            v40 = 0;
            do {
                *(uint32_u *)(((char *)((void *)v37)) + v39 * (uint32_t)v40 + 44) = *(uint32_u *)(((char *)(v32)) + v38 + 4);
                v41 = (struct s_142d408e0_36 *)a1->f0x38_64;
                *(uint32_u *)(((char *)((void *)v41)) + v41->f0x10_32 * (uint32_t)v40 + 40) = *(uint32_u *)(*(uint64_u *)&local_58[8] + v38);
                v42 = (struct s_142d408e0_36 *)a1->f0x38_64;
                *(uint32_u *)(((char *)((void *)v42)) + v42->f0x10_32 * (uint32_t)v40 + 48) = *(uint32_u *)(*(uint64_u *)&local_58[8] + v38 + 8);
                v37 = (struct s_142d408e0_36 *)a1->f0x38_64;
                v32 = *(ptr_u *)&local_58[8];
                v43 = v37->f0x10_32;
                v44 = ((char *)(v32)) + v38;
                v45 = v40 + 1;
                v46 = ((char *)((void *)v37)) + v43 * (uint32_t)v40;
                *(uint8_t *)(((char *)(v46)) + 52) = *(uint8_t *)(((char *)(v44)) + 12);
                *(uint8_t *)(((char *)(v46)) + 53) = *(uint8_t *)(((char *)(v44)) + 13);
                v38 = v38 + 16;
                v39 = v43;
                v40 = v45;
            } while (v40 < *(uint32_u *)&local_58[4]);
            *(uint32_u *)&local_58[4] = 0;
            goto L_b35;
        }
    }
    *(uint32_u *)&local_58[4] = 0;
    if (v32 != NULL) {
    L_b35:
        sub_144d9c130(((uint64_t)(v32)));
    }
    v47 = *(uint64_u *)&local_48[8];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}

void sub_142d40cd0(uint32_t a1, struct s_142d40cd0_1 *a2, uint64_t a3)
{
    struct s_143684600_0 *v1;
    uint64_t v2, v5, v11, v12, v16, v19, v28, v29, v30, v34, v35;
    struct s_142d40cd0_32 *v3;
    void *v4, *v7, *v9, *v10, *v14, *v17, *v20, *v22, *v24, *v26, *v33;
    uint16_t v6;
    struct s_142d40cd0_33 *v8;
    struct s_142d40cd0_34 *v13;
    uint32_t v15, v18, v21, v23, v25, v27, v31, v32;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[80];

    v1 = ((struct s_143684600_0 *)(*(ptr_u *)&g_14a952388));
    local_b0 = a3;
    v2 = ((uint64_t)(sub_143684600(v1, 0x1abb5826, 0)));
    local_b8 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142d40cd0_32 *)sub_142d3b160(a1);
    if (v3 == NULL) {
        v4 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v4 = a1;
        v5 = 1;
    } else {
        v6 = v3->f0x18_16;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            return;
        }
        v7 = (void *)v3->f0x10_64;
        v8 = ((struct s_140001550_33 *)(*(ptr_u *)v7));
        v4 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v4 = v8->f0x4_32;
        if (__builtin_expect(!!(v6 == 1), 1)) {
            v5 = 1;
        } else {
            v9 = ((char *)(v7)) + ((uint64_t)v6 << 3);
            v10 = ((char *)(v7)) + 8;
            v11 = 1;
            v12 = 1;
            do {
                v13 = ((struct s_140001550_33 *)(*(ptr_u *)v10));
                if (v12 == (uint32_t)v11) {
                    v11 = ((uint32_t)v11 < 2 ? 1 : (uint32_t)v11 >> 1) + (uint32_t)v11;
                    v14 = (void *)sub_144d9c140(4, v11 << 2);
                    memcpy(v14, v4, v12 << 2);
                    sub_144d9c130(((uint64_t)(v4)));
                    v4 = v14;
                }
                v10 = ((char *)(v10)) + 8;
                *(uint32_u *)(((char *)(v4)) + (v12 << 2)) = v13->f0x4_32;
                v12 = v12 + 1;
            } while (v10 != v9);
            v5 = (uint32_t)v12;
        }
    }
    local_c8 = (uint64_t)v4;
    local_c0 = (uint64_t)v4 + (v5 << 2);
    do {
        v15 = *(uint32_u *)v4;
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_a8))->ctor();
        v16 = local_b0;
        *(ptr_u *)local_a8 = (void *)&g_1463713e0;
        *(uint128_u *)&local_a8[56] = 0;
        *(uint64_u *)&local_a8[72] = v16;
        *(uint32_u *)&local_a8[40] = v15;
        v17 = (void *)sub_144d9c140(4, 4);
        v18 = *(uint32_u *)&local_a8[60];
        if (v18 != 0) {
            memcpy(v17, ((void *)(*(uint64_u *)&local_a8[64])), (uint64_t)v18 << 2);
        }
        v19 = *(uint64_u *)&local_a8[64];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(ptr_u *)&local_a8[64] = v17;
        *(uint32_u *)&local_a8[56] = 1;
        v20 = (void *)local_b8;
        v21 = *(uint32_u *)&local_a8[60];
        *(uint32_u *)&local_a8[60] = v21 + 1;
        *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2)) = v15;
        *(ptr_u *)&local_a8[48] = v20;
        sub_141079d80(((struct class_146307100 *)(local_a8)), v20);
        v22 = *(ptr_u *)&local_a8[64];
        v23 = *(uint32_u *)&local_a8[60];
        if (__builtin_expect(!!(v23 != 0), 0)) {
            v24 = ((char *)(v22)) + ((uint64_t)v23 << 2);
            do {
                v25 = *(uint32_u *)v22;
                v26 = (void *)a2->f0x8_64;
                v27 = a2->f0x4_32;
                if (v27 != 0) {
                    v28 = (uint64_t)v27 << 2;
                    v29 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v26)) + v29) == v25) goto continue_b26;
                        v29 = v29 + 4;
                    } while (v28 != v29);
                }
                if (__builtin_expect(!!(v27 != a2->f0x0_32), 0)) {
                    v30 = v27;
                } else {
                    v31 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v31 << 2);
                    v32 = a2->f0x4_32;
                    if (v32 != 0) {
                        v33 = (void *)a2->f0x8_64;
                        local_d0 = (uint64_t)v26;
                        memcpy(v26, v33, (uint64_t)v32 << 2);
                        v26 = (void *)local_d0;
                    }
                    v34 = a2->f0x8_64;
                    if (v34 != 0) {
                        local_d0 = (uint64_t)v26;
                        sub_144d9c130(v34);
                        v26 = (void *)local_d0;
                    }
                    a2->f0x8_64 = (uint64_t)v26;
                    a2->f0x0_32 = v31;
                    v30 = a2->f0x4_32;
                }
                a2->f0x4_32 = (uint32_t)v30 + 1;
                *(uint32_u *)(((char *)(v26)) + (v30 << 2)) = v25;
            continue_b26:
                v22 = ((char *)(v22)) + 4;
            } while (v22 != v24);
            v22 = *(ptr_u *)&local_a8[64];
        }
        *(ptr_u *)local_a8 = (void *)&g_1463713e0;
        *(uint32_u *)&local_a8[60] = 0;
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != local_c0);
    v35 = local_c8;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    return;
}

struct class_1463713e0 *class_1463713e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463713e0_vtbl *)((void *)&g_1463713e0));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1463713e0::vf1(struct s_142d41070_1 *a2, struct class_14659e650 *a3)
{
    uint64_t v1, v13, v14, v15, v18, v19, v27, v28, v29, v33;
    uint32_t v2, v3, v7, v10, v12, v16, v17, v22, v24, v26, v30, v31;
    void *v4, *v5, *v11, *v20, *v21, *v23, *v25, *v32;
    struct s_142d41070_32 *v6;
    struct s_142d41070_33 *v8;
    struct s_142d41070_34 *v9;
    uint64_t local_b0;
    uint8_t local_a8[80];

    v1 = sub_144d9f880(a3, ((void *)(*(uint64_u *)&g_146b7ddb8)));
    if (a2 == NULL) {
        sub_140118360(((struct class_146307100 *)(this)), a2, a3); return;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        sub_140118360(((struct class_146307100 *)(this)), a2, a3); return;
    }
    v2 = a2->f0x10_32;
    if (v2 != this->f0x28_32) {
        sub_140118360(((struct class_146307100 *)(this)), a2, a3); return;
    }
    this->sub_142d41390(v2, a2->f0x1c_32, ((void *)(a2->f0x20_64)));
    v3 = a2->f0xac_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0xb0_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct s_142d41070_32 *)(*(ptr_u *)v4));
        v7 = v6->f0x10_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, 0x67f3553d)   != 0) {
            v8 = (struct s_142d41070_33 *)v6->f0x98_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xb6895c60)   != 0) {
                v9 = (struct s_142d41070_34 *)sub_14107a900(((struct s_14107a900_0 *)(*(uint64_u *)&g_14a952388)), v8->f0x10_64);
                if (v9 != NULL) {
                    v10 = v9->f0x10_32;
                    this->sub_142d41390(v10, v6->f0x1c_32, ((void *)(v6->f0x20_64)));
                    this->sub_142d41390(v10, v9->f0x1c_32, ((void *)(v9->f0x20_64)));
                    v7 = v10;
                }
            }
        }
        v11 = (void *)this->f0x40_64;
        v12 = this->f0x3c_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint64_t)v12 << 2;
            v14 = 0;
            do {
                if (*(uint32_u *)(((char *)(v11)) + v14) == v7) goto continue_b34;
                v14 = v14 + 4;
            } while (v13 != v14);
        }
        if (v12 != this->f0x38_32) {
            v15 = v12;
        } else {
            v16 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
            v17 = this->f0x3c_32;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                memcpy(v11, ((void *)(this->f0x40_64)), (uint64_t)v17 << 2);
            }
            v18 = this->f0x40_64;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                sub_144d9c130(v18);
            }
            this->f0x40_64 = (uint64_t)v11;
            this->f0x38_32 = v16;
            v15 = this->f0x3c_32;
        }
        this->f0x3c_32 = (uint32_t)v15 + 1;
        *(uint32_u *)(((char *)(v11)) + (v15 << 2)) = v7;
        v19 = this->f0x48_64;
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_a8))->ctor((uint64_t)(__noarg));
        *(ptr_u *)local_a8 = (void *)&g_1463713e0;
        *(uint128_u *)&local_a8[56] = 0;
        *(uint64_u *)&local_a8[72] = v19;
        *(uint32_u *)&local_a8[40] = v7;
        v20 = (void *)this->f0x30_64;
        *(ptr_u *)&local_a8[48] = v20;
        sub_141079d80(((struct class_146307100 *)(local_a8)), v20);
        v21 = *(ptr_u *)&local_a8[64];
        v22 = *(uint32_u *)&local_a8[60];
        if (v22 != 0) {
            v23 = ((char *)(v21)) + ((uint64_t)v22 << 2);
            do {
                v24 = *(uint32_u *)v21;
                v25 = (void *)this->f0x40_64;
                v26 = this->f0x3c_32;
                if (v26 != 0) {
                    v27 = (uint64_t)v26 << 2;
                    v28 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v25)) + v28) == v24) goto continue_b28;
                        v28 = v28 + 4;
                    } while (v27 != v28);
                }
                if (v26 != this->f0x38_32) {
                    v29 = v26;
                } else {
                    v30 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                    v31 = this->f0x3c_32;
                    if (__builtin_expect(!!(v31 != 0), 0)) {
                        v32 = (void *)this->f0x40_64;
                        local_b0 = (uint64_t)v25;
                        memcpy(v25, v32, (uint64_t)v31 << 2);
                        v25 = (void *)local_b0;
                    }
                    v33 = this->f0x40_64;
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        local_b0 = (uint64_t)v25;
                        sub_144d9c130(v33);
                        v25 = (void *)local_b0;
                    }
                    this->f0x40_64 = (uint64_t)v25;
                    this->f0x38_32 = v30;
                    v29 = this->f0x3c_32;
                }
                this->f0x3c_32 = (uint32_t)v29 + 1;
                *(uint32_u *)(((char *)(v25)) + (v29 << 2)) = v24;
            continue_b28:
                v21 = ((char *)(v21)) + 4;
            } while (v21 != v23);
            v21 = *(ptr_u *)&local_a8[64];
        }
        *(ptr_u *)local_a8 = (void *)&g_1463713e0;
        *(uint32_u *)&local_a8[60] = 0;
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
    continue_b34:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return;
}

void class_1463713e0::sub_142d41390(uint32_t a2, uint32_t a3, void *a4)
{
    struct s_142d41390_32 *v1;
    struct s_142d41390_33 *v2;
    uint32_t v3, v8, v9, v10, v15, v18, v19, v20;
    void *v4, *v7, *v17, *v22;
    uint64_t v5, v6, v16, v21;
    uint8_t v11, v12, v13;
    struct s_142d41390_34 *v14;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    *(ptr_u *)&local_54[4] = this;
    if (a3 == 0) {
        return;
    }
    *(ptr_u *)&local_54[12] = ((char *)(a4)) + ((uint64_t)a3 << 3);
    do {
        v1 = ((struct s_142d41390_32 *)(*(ptr_u *)a4));
        if (v1 == NULL) goto continue_b18;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0xde11278a)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x9d9f2d67)   == 0) goto continue_b18;
        }
        v2 = ((struct s_142d41390_33 *)(*(ptr_u *)(*(uint64_u *)&local_54[4] + 72)));
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = (uint64_t)v3 << 4;
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (*(uint32_u *)v7 == a2) {
                    v8 = *(uint32_u *)(((char *)(v7)) + 8);
                    VCALL(v1, 6)(v1, local_54);
                    if (*(uint32_u *)local_54 == v8) goto continue_b18;
                }
                v6 = v6 + 16;
            } while (v5 != v6);
        }
        v9 = v1->f0x10_32;
        VCALL(v1, 6)(v1, &local_58);
        v10 = local_58;
        v11 = v1->f0x14_8;
        v12 = v11;
        v13 = v1->f0x15_8;
        v14 = ((struct s_140003fc0_0 *)(*(ptr_u *)(*(uint64_u *)&local_54[4] + 72)));
        v15 = v14->f0x4_32;
        if (v15 != v14->f0x0_32) {
            v16 = v15;
            v17 = (void *)v14->f0x8_64;
            v18 = v9;
        } else {
            local_5c = v9;
            local_5d = v11;
            v19 = (v15 < 2 ? 1 : v15 >> 1) + v15;
            v17 = (void *)sub_144d9c140(4, (uint64_t)v19 << 4);
            v20 = v14->f0x4_32;
            if (v20 != 0) {
                memcpy(v17, ((void *)(v14->f0x8_64)), (uint64_t)v20 << 4);
            }
            v21 = v14->f0x8_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v14->f0x8_64 = (uint64_t)v17;
            v14->f0x0_32 = v19;
            v16 = v14->f0x4_32;
            v18 = local_5c;
            v12 = local_5d;
        }
        v14->f0x4_32 = v16 + 1;
        v22 = ((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 4);
        *(uint32_u *)v22 = a2;
        *(uint32_u *)(((char *)(v22)) + 4) = v18;
        *(uint32_u *)(((char *)(v22)) + 8) = v10;
        *(uint8_t *)(((char *)(v22)) + 12) = v12;
        *(uint8_t *)(((char *)(v22)) + 13) = v13;
    continue_b18:
        a4 = ((char *)(a4)) + 8;
    } while ((uint64_t)a4 != *(uint64_u *)&local_54[12]);
    return;
}

void sub_142d41530(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

void sub_142d41550(struct s_142d41550_0 *a1, struct s_142d41550_0 *a2, int64_t a3)
{
    struct s_142d41550_0 *v1, *v65, *v85, *v87, *v88, *v89, *v90, *v93, *v96, *v97, *v99;
    int64_t v2, v3, v4, v23;
    void *v5, *v9, *v10, *v13, *v14, *v17, *v18, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v37, *v41,
        *v47, *v52, *v59, *v68, *v72, *v76, *v78, *v80, *v82, *v100, *v104, *v106, *v110, *v112, *v114,
        *v116, *v120, *v125, *v130, *v135, *v136, *v137, *v151, *v153, *v154, *v156, *v158, *v159, *v162,
        *v164, *v166, *v167, *v170, *v172, *v174, *v175, *v179, *v182, *v186;
    uint64_t v6, v8, v12, v16, v19, v20, v21, v27, v31, v35, v42, v43, v44, v48, v49, v50, v53, v54, v55,
        v56, v57, v58, v60, v61, v63, v66, v67, v75, v79, v98, v105, v109, v111, v115, v121, v122, v123,
        v126, v127, v128, v131, v132, v133, v138, v139, v140, v142, v143, v144, v145, v147, v148, v149,
        v150, v152, v157, v160, v161, v165, v168, v169, v173, v176, v177, v180, v183, v184, v187, v188;
    uint32_t v7, v11, v15, v25, v29, v33, v39, v40, v46, v51, v62, v64, v69, v70, v74, v77, v81, v83,
        v84, v86, v91, v92, v94, v95, v102, v103, v107, v108, v113, v118, v119, v124, v129, v134, v141,
        v146, v155, v163, v171, v178, v185;
    struct s_142d41550_36 *v22;
    struct s_142d41550_38 *v38;
    struct s_142d41550_37 *v45;
    struct s_142d41550_32 *v71;
    struct s_142d41550_33 *v73;
    uint128_t v101;
    struct s_142d41550_34 *v117;
    struct s_142d41550_35 *v181;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[168];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 3168) {
        v1 = a2;
        do {
            local_120 = (uint64_t)v1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (v2 >> 5) * -6148914691236517205;
            v4 = v3 >> 1;
            if (__builtin_expect(!!(a3 < 1), 0)) {
                if (v4 >= 1) {
                    v5 = ((char *)((void *)a1)) + v4 * 96 - 8;
                    v6 = v4 + 1;
                    do {
                        *(uint32_u *)local_100 = *(uint32_u *)(((char *)(v5)) - 88);
                        *(uint128_u *)&local_100[8] = *(uint128_u *)(((char *)(v5)) - 80);
                        *(uint128_u *)&local_100[24] = 0;
                        v7 = *(uint32_u *)(((char *)(v5)) - 60);
                        if (v7 != 0) {
                            v8 = (uint64_t)v7 << 2;
                            local_120 = *(uint64_u *)(((char *)(v5)) - 56);
                            v9 = (void *)sub_144d9c140(4, v8);
                            *(ptr_u *)&local_100[32] = v9;
                            if (v9 == NULL) {
                                __trap("bp");
                            }
                            v10 = (void *)local_120;
                            *(uint32_u *)&local_100[24] = v7;
                            memcpy(v9, v10, v8);
                            *(uint32_u *)&local_100[28] = v7;
                        }
                        *(uint32_u *)&local_100[48] = *(uint32_u *)(((char *)(v5)) - 40);
                        *(uint64_u *)&local_100[40] = *(uint64_u *)(((char *)(v5)) - 48);
                        *(uint128_u *)&local_100[56] = 0;
                        v11 = *(uint32_u *)(((char *)(v5)) - 28);
                        if (v11 != 0) {
                            v12 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
                            local_120 = *(uint64_u *)(((char *)(v5)) - 24);
                            v13 = (void *)sub_144d9c140(4, v12);
                            *(ptr_u *)&local_100[64] = v13;
                            if (v13 == NULL) {
                                __trap("bp");
                            }
                            v14 = (void *)local_120;
                            *(uint32_u *)&local_100[56] = v11;
                            memcpy(v13, v14, v12);
                            *(uint32_u *)&local_100[60] = v11;
                        }
                        *(uint128_u *)&local_100[72] = 0;
                        v15 = *(uint32_u *)(((char *)(v5)) - 12);
                        if (v15 != 0) {
                            v16 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
                            local_120 = *(uint64_u *)(((char *)(v5)) - 8);
                            v17 = (void *)sub_144d9c140(4, v16);
                            *(ptr_u *)&local_100[80] = v17;
                            if (v17 == NULL) {
                                __trap("bp");
                            }
                            v18 = (void *)local_120;
                            *(uint32_u *)&local_100[72] = v15;
                            memcpy(v17, v18, v16);
                            *(uint32_u *)&local_100[76] = v15;
                        }
                        *(uint32_u *)&local_100[88] = *(uint32_u *)v5;
                        sub_142d42db0(a1, v6 - 2, v3, ((struct s_142d42db0_3 *)(local_100)));
                        *(uint32_u *)&local_100[76] = 0;
                        v19 = *(uint64_u *)&local_100[80];
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        *(uint32_u *)&local_100[72] = 0;
                        *(uint64_u *)&local_100[80] = 0;
                        *(uint32_u *)&local_100[60] = 0;
                        v20 = *(uint64_u *)&local_100[64];
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        *(uint32_u *)&local_100[56] = 0;
                        *(uint64_u *)&local_100[64] = 0;
                        *(uint32_u *)&local_100[28] = 0;
                        v21 = *(uint64_u *)&local_100[32];
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                        v6 = v6 - 1;
                        v5 = ((char *)(v5)) - 96;
                    } while (v6 > 1);
                }
                if (v2 < 97) {
                    return;
                }
                local_120 = (uint64_t)a1 + 8;
                local_110 = (uint64_t)a1 + 40;
                v22 = ((struct s_142d41550_34 *)(((char *)((void *)a2)) - 96));
                v23 = v2;
                do {
                    if (v2 < 97) goto continue_b258;
                    *(uint32_u *)local_100 = v22->f0x0_32;
                    v24 = ((char *)((void *)v22)) + 8;
                    *(uint128_u *)&local_100[8] = *(uint128_u *)v24;
                    *(uint128_u *)&local_100[24] = 0;
                    v25 = v22->f0x1c_32;
                    if (v25 != 0) {
                        v27 = (uint64_t)v25 << 2;
                        v26 = (void *)v22->f0x20_64;
                        v28 = (void *)sub_144d9c140(4, v27);
                        *(ptr_u *)&local_100[32] = v28;
                        if (v28 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_100[24] = v25;
                        memcpy(v28, v26, v27);
                        *(uint32_u *)&local_100[28] = v25;
                    }
                    *(uint32_u *)&local_100[48] = v22->f0x30_32;
                    *(uint64_u *)&local_100[40] = v22->f0x28_64;
                    *(uint128_u *)&local_100[56] = 0;
                    v29 = v22->f0x3c_32;
                    if (v29 != 0) {
                        v31 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3);
                        v30 = (void *)v22->f0x40_64;
                        v32 = (void *)sub_144d9c140(4, v31);
                        *(ptr_u *)&local_100[64] = v32;
                        if (v32 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_100[56] = v29;
                        memcpy(v32, v30, v31);
                        *(uint32_u *)&local_100[60] = v29;
                    }
                    *(uint128_u *)&local_100[72] = 0;
                    v33 = v22->f0x4c_32;
                    if (v33 != 0) {
                        v35 = ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3);
                        v34 = (void *)v22->f0x50_64;
                        v36 = (void *)sub_144d9c140(4, v35);
                        *(ptr_u *)&local_100[80] = v36;
                        if (v36 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_100[72] = v33;
                        memcpy(v36, v34, v35);
                        *(uint32_u *)&local_100[76] = v33;
                    }
                    v37 = (void *)local_120;
                    *(uint32_u *)&local_100[88] = v22->f0x58_32;
                    v22->f0x0_32 = a1->f0x0_32;
                    *(uint128_u *)v24 = *(uint128_u *)v37;
                    if ((void *)v22 == a1) {
                        v38 = (struct s_142d41550_38 *)local_110;
                        v22->f0x30_32 = v38->f0x8_32;
                        v22->f0x28_64 = v38->f0x0_64;
                        v39 = 0;
                    } else {
                        v22->f0x1c_32 = 0;
                        v40 = a1->f0x1c_32;
                        if (v40 != 0) {
                            v42 = (uint64_t)v40 << 2;
                            v41 = (void *)a1->f0x20_64;
                            if (v22->f0x18_32 < v40) {
                                v43 = v22->f0x20_64;
                                if (v43 != 0) {
                                    sub_144d9c130(v43);
                                }
                                v22->f0x20_64 = 0;
                                v22->f0x18_32 = 0;
                                v44 = sub_144d9c140(4, v42);
                                v22->f0x20_64 = v44;
                                if (v44 == 0) {
                                    __trap("bp");
                                }
                                v22->f0x18_32 = v40;
                            }
                            memcpy(((void *)(v22->f0x20_64)), v41, v42);
                            v22->f0x1c_32 = v40;
                        }
                        v45 = (struct s_142d41550_37 *)local_110;
                        v22->f0x30_32 = v45->f0x8_32;
                        v22->f0x28_64 = v45->f0x0_64;
                        v22->f0x3c_32 = 0;
                        v46 = a1->f0x3c_32;
                        if (v46 != 0) {
                            v48 = ((uint64_t)v46 << 2) + ((uint64_t)v46 << 3);
                            v47 = (void *)a1->f0x40_64;
                            if (v22->f0x38_32 < v46) {
                                v49 = v22->f0x40_64;
                                if (__builtin_expect(!!(v49 != 0), 0)) {
                                    sub_144d9c130(v49);
                                }
                                v22->f0x40_64 = 0;
                                v22->f0x38_32 = 0;
                                v50 = sub_144d9c140(4, v48);
                                v22->f0x40_64 = v50;
                                if (v50 == 0) {
                                    __trap("bp");
                                }
                                v22->f0x38_32 = v46;
                            }
                            memcpy(((void *)(v22->f0x40_64)), v47, v48);
                            v22->f0x3c_32 = v46;
                        }
                        v22->f0x4c_32 = 0;
                        v51 = a1->f0x4c_32;
                        if (v51 == 0) {
                            v39 = 0;
                        } else {
                            v53 = ((uint64_t)v51 << 2) + ((uint64_t)v51 << 3);
                            v52 = (void *)a1->f0x50_64;
                            if (v22->f0x48_32 < v51) {
                                v54 = v22->f0x50_64;
                                if (v54 != 0) {
                                    sub_144d9c130(v54);
                                }
                                v22->f0x50_64 = 0;
                                v22->f0x48_32 = 0;
                                v55 = sub_144d9c140(4, v53);
                                v22->f0x50_64 = v55;
                                if (v55 == 0) {
                                    __trap("bp");
                                }
                                v22->f0x48_32 = v51;
                            }
                            memcpy(((void *)(v22->f0x50_64)), v52, v53);
                            v22->f0x4c_32 = v51;
                            v39 = 0;
                        }
                    }
                    v22->f0x58_32 = a1->f0x58_32;
                    sub_142d42db0(a1, 0, ((v2 - 96) >> 5) * -6148914691236517205, ((struct s_142d42db0_3 *)(local_100)));
                    *(uint32_u *)&local_100[76] = 0;
                    v56 = *(uint64_u *)&local_100[80];
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    *(uint32_u *)&local_100[72] = v39;
                    *(uint64_u *)&local_100[80] = 0;
                    *(uint32_u *)&local_100[60] = v39;
                    v57 = *(uint64_u *)&local_100[64];
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    *(uint32_u *)&local_100[56] = v39;
                    *(uint64_u *)&local_100[64] = 0;
                    *(uint32_u *)&local_100[28] = v39;
                    v58 = *(uint64_u *)&local_100[32];
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                continue_b258:
                    v23 = v23 - 96;
                    v2 = v2 - 96;
                    v22 = ((struct s_142d41550_34 *)(((char *)((void *)v22)) - 96));
                } while (v23 > 96);
                return;
            }
            local_110 = a3;
            v59 = ((char *)((void *)a2)) - 96;
            v60 = v4 * 96;
            v1 = ((struct s_142d41550_0 *)(((char *)((void *)a1)) + v60));
            v61 = (uint64_t)v59 - (uint64_t)a1;
            if ((int64_t)v61 < 3841) {
                v62 = v1->f0x0_32;
                v63 = local_120;
                if (v62 >= a1->f0x0_32) {
                    v64 = v62;
                } else {
                    sub_142d428b0(v1, a1);
                    v64 = v1->f0x0_32;
                }
                if (*(uint32_u *)v59 < v64) {
                    sub_142d428b0(((struct s_142d41550_0 *)(v59)), v1);
                    if (v1->f0x0_32 < a1->f0x0_32) {
                        v65 = a1;
                        sub_142d428b0(v1, v65);
                    }
                }
            } else {
                local_108 = v60;
                v66 = ((v61 >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v67 = v66 * 96;
                v68 = ((char *)((void *)a1)) + v67;
                local_118 = (uint64_t)v68;
                v69 = *(uint32_u *)v68;
                if (v69 >= a1->f0x0_32) {
                    v70 = v69;
                } else {
                    v71 = (struct s_142d41550_32 *)local_118;
                    sub_142d428b0(v71, a1);
                    v70 = v71->f0x0_32;
                }
                v72 = ((char *)((void *)a1)) + v66 * 192;
                if (*(uint32_u *)v72 < v70) {
                    v73 = (struct s_142d41550_33 *)local_118;
                    sub_142d428b0(((struct s_142d41550_0 *)(v72)), v73);
                    if (v73->f0x0_32 < a1->f0x0_32) {
                        sub_142d428b0(((struct s_142d41550_0 *)(local_118)), a1);
                    }
                }
                v74 = v1->f0x0_32;
                v75 = ((-v66 << 1) - v66) << 5;
                v76 = ((char *)((void *)v1)) + v75;
                if (v74 >= *(uint32_u *)v76) {
                    v77 = v74;
                } else {
                    sub_142d428b0(v1, ((struct s_142d41550_0 *)(v76)));
                    v77 = v1->f0x0_32;
                }
                v78 = ((char *)((void *)v1)) + v67;
                if (*(uint32_u *)v78 < v77) {
                    sub_142d428b0(((struct s_142d41550_0 *)(v78)), v1);
                    if (v1->f0x0_32 < *(uint32_u *)v76) {
                        sub_142d428b0(v1, ((struct s_142d41550_0 *)(v76)));
                    }
                }
                v79 = v66 << 1;
                v80 = ((char *)(v59)) + v75;
                v81 = *(uint32_u *)v80;
                v82 = ((char *)(v59)) + (((-v79 << 1) - v79) << 5);
                if (v81 >= *(uint32_u *)v82) {
                    v83 = v81;
                } else {
                    sub_142d428b0(((struct s_142d41550_0 *)(v80)), ((struct s_142d41550_0 *)(v82)));
                    v83 = *(uint32_u *)v80;
                }
                v63 = local_120;
                if (*(uint32_u *)v59 < v83) {
                    sub_142d428b0(((struct s_142d41550_0 *)(v59)), ((struct s_142d41550_0 *)(v80)));
                    if (*(uint32_u *)v80 < *(uint32_u *)v82) {
                        sub_142d428b0(((struct s_142d41550_0 *)(v80)), ((struct s_142d41550_0 *)(v82)));
                    }
                }
                v84 = v1->f0x0_32;
                v85 = (struct s_142d41550_0 *)local_118;
                if (v84 >= v85->f0x0_32) {
                    v86 = v84;
                } else {
                    sub_142d428b0(v1, v85);
                    v86 = v1->f0x0_32;
                }
                v60 = local_108;
                if (*(uint32_u *)v80 < v86) {
                    sub_142d428b0(((struct s_142d41550_0 *)(v80)), v1);
                    if (v1->f0x0_32 < v85->f0x0_32) {
                        sub_142d428b0(v1, v85);
                    }
                }
            }
            while ((uint64_t)v1 > (uint64_t)a1) {
                v87 = ((struct s_142d41550_0 *)(((char *)((void *)v1)) - 96));
                if (v1->f0x0_32 != v87->f0x0_32) break;
                v1 = v87;
            }
            v88 = ((struct s_142d41550_0 *)(((char *)((void *)a1)) + v60 + 96));
            while ((uint64_t)v88 < (uint64_t)a2) {
                if (v1->f0x0_32 != v88->f0x0_32) break;
                v88 = ((struct s_142d41550_0 *)(((char *)((void *)v88)) + 96));
            }
            v89 = v88;
            v90 = v1;
            for (;;) {
                if ((uint64_t)v88 < (uint64_t)a2) {
                    v91 = v1->f0x0_32;
                    v92 = v88->f0x0_32;
                    if (__builtin_expect(!!(v91 >= v92), 0)) {
                        if (v91 > v92) goto L_142d417d6;
                        if (v88 != v89) {
                            sub_142d428b0(v89, v88);
                        }
                        v89 = ((struct s_142d41550_0 *)(((char *)((void *)v89)) + 96));
                    }
                    v88 = ((struct s_142d41550_0 *)(((char *)((void *)v88)) + 96));
                    continue;
                }
            L_142d417d6:
                if ((uint64_t)v90 <= (uint64_t)a1) {
                    v93 = v90;
                } else {
                    v93 = ((struct s_142d41550_0 *)(((char *)((void *)v90)) - 96));
                    for (;;) {
                        v94 = v93->f0x0_32;
                        v95 = v1->f0x0_32;
                        if (v94 < v95) goto continue_b49;
                        if (v95 < v94) {
                            v93 = ((struct s_142d41550_0 *)(((char *)((void *)v93)) + 96));
                            goto L_b52;
                        }
                        v96 = ((struct s_142d41550_0 *)(((char *)((void *)v1)) - 96));
                        if ((void *)&v93->f0x60_32 != v1) {
                            sub_142d428b0(v96, v93);
                        }
                        v1 = v96;
                    continue_b49:
                        if ((uint64_t)v93 > (uint64_t)a1) {
                            v93 = ((struct s_142d41550_0 *)(((char *)((void *)v93)) - 96));
                        } else {
                            break;
                        }
                    }
                }
            L_b52:
                if (v88 == a2 && v93 == a1) break;
                if (v93 == a1) {
                    if (v89 != v88) {
                        sub_142d428b0(v1, v89);
                    }
                    v89 = ((struct s_142d41550_0 *)(((char *)((void *)v89)) + 96));
                    sub_142d428b0(v1, v88);
                    v88 = ((struct s_142d41550_0 *)(((char *)((void *)v88)) + 96));
                    v1 = ((struct s_142d41550_0 *)(((char *)((void *)v1)) + 96));
                    v90 = a1;
                } else {
                    v90 = ((struct s_142d41550_0 *)(((char *)((void *)v93)) - 96));
                    if (v88 == a2) {
                        v97 = ((struct s_142d41550_0 *)(((char *)((void *)v1)) - 96));
                        if (v93 != v1) {
                            sub_142d428b0(v90, v97);
                        }
                        v89 = ((struct s_142d41550_0 *)(((char *)((void *)v89)) - 96));
                        sub_142d428b0(v97, v89);
                        v1 = v97;
                    } else {
                        sub_142d428b0(v88, v90);
                        v88 = ((struct s_142d41550_0 *)(((char *)((void *)v88)) + 96));
                    }
                }
            }
            v98 = local_110;
            a3 = (v98 >> 2) + (v98 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v1 - (uint64_t)a1) >= (int64_t)(v63 - (uint64_t)v89)), 0)) {
                sub_142d41550(v89, a2, a3);
                a2 = v1;
                v89 = a1;
            } else {
                sub_142d41550(a1, v1, a3);
                v1 = a2;
                a1 = v89;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 3167);
        a1 = v89;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x60_32 == a2) {
        return;
    }
    *(ptr_u *)&local_100[152] = ((char *)((void *)a1)) + 8;
    *(ptr_u *)&local_100[144] = ((char *)((void *)a1)) + 40;
    *(ptr_u *)&local_100[128] = ((char *)((void *)a1)) + 88;
    *(uint64_u *)&local_100[136] = 184;
    v99 = a1;
    v100 = ((char *)((void *)a1)) + 96;
    do {
        v101 = *(uint128_u *)(((char *)((void *)v99)) + 104);
        local_110 = (uint64_t)v100;
        v102 = v99->f0x60_32;
        *(uint128_u *)&local_100[4] = v101;
        v103 = v99->f0x7c_32;
        if (v103 == 0) {
            local_108 = 0;
            local_118 = 0;
        } else {
            v104 = (void *)v99->f0x80_64;
            v105 = (uint64_t)v103 << 2;
            local_118 = v103;
            v106 = (void *)sub_144d9c140(4, v105);
            local_108 = (uint64_t)v106;
            if (v106 == NULL) {
                __trap("bp");
            }
            memcpy(v106, v104, v105);
        }
        v107 = v99->f0x90_32;
        local_120 = 0;
        *(uint32_u *)&local_100[120] = v107;
        *(uint64_u *)&local_100[112] = v99->f0x88_64;
        v108 = v99->f0x9c_32;
        if (v108 == 0) {
            *(uint64_u *)&local_100[104] = 0;
            v109 = 0;
        } else {
            v110 = (void *)v99->f0xa0_64;
            v111 = ((uint64_t)v108 << 2) + ((uint64_t)v108 << 3);
            v112 = (void *)sub_144d9c140(4, v111);
            *(ptr_u *)&local_100[104] = v112;
            if (v112 == NULL) {
                __trap("bp");
            }
            memcpy(v112, v110, v111);
            v109 = v108;
        }
        v113 = v99->f0xac_32;
        if (v113 == 0) {
            *(uint64_u *)&local_100[96] = 0;
        } else {
            v114 = (void *)v99->f0xb0_64;
            v115 = ((uint64_t)v113 << 2) + ((uint64_t)v113 << 3);
            v116 = (void *)sub_144d9c140(4, v115);
            *(ptr_u *)&local_100[96] = v116;
            if (v116 == NULL) {
                __trap("bp");
            }
            memcpy(v116, v114, v115);
            local_120 = v113;
        }
        *(uint32_u *)&local_100[124] = v99->f0xb8_32;
        if (v102 >= a1->f0x0_32) {
            v117 = (struct s_142d41550_34 *)local_110;
            *(uint64_u *)&local_100[160] = v109;
            v118 = *(uint32_u *)(((char *)((void *)v117)) - 96);
            for (;;) {
                if (v102 >= v118) break;
                v117->f0x0_32 = v118;
                *(uint128_u *)(((char *)((void *)v117)) + 8) = *(uint128_u *)(((char *)((void *)v117)) - 88);
                v117->f0x1c_32 = 0;
                v119 = *(uint32_u *)(((char *)((void *)v117)) - 68);
                if (v119 != 0) {
                    v120 = *(ptr_u *)(((char *)((void *)v117)) - 64);
                    v121 = (uint64_t)v119 << 2;
                    if (v117->f0x18_32 < v119) {
                        v122 = v117->f0x20_64;
                        if (v122 != 0) {
                            sub_144d9c130(v122);
                        }
                        v117->f0x20_64 = 0;
                        v117->f0x18_32 = 0;
                        v123 = sub_144d9c140(4, v121);
                        v117->f0x20_64 = v123;
                        if (__builtin_expect(!!(v123 == 0), 1)) {
                            __trap("bp");
                        }
                        v117->f0x18_32 = v119;
                    }
                    memcpy(((void *)(v117->f0x20_64)), v120, v121);
                    v117->f0x1c_32 = v119;
                }
                v117->f0x30_32 = *(uint32_u *)(((char *)((void *)v117)) - 48);
                v117->f0x28_64 = *(uint64_u *)(((char *)((void *)v117)) - 56);
                v117->f0x3c_32 = 0;
                v124 = *(uint32_u *)(((char *)((void *)v117)) - 36);
                if (v124 != 0) {
                    v125 = *(ptr_u *)(((char *)((void *)v117)) - 32);
                    v126 = ((uint64_t)v124 << 2) + ((uint64_t)v124 << 3);
                    if (v117->f0x38_32 < v124) {
                        v127 = v117->f0x40_64;
                        if (v127 != 0) {
                            sub_144d9c130(v127);
                        }
                        v117->f0x40_64 = 0;
                        v117->f0x38_32 = 0;
                        v128 = sub_144d9c140(4, v126);
                        v117->f0x40_64 = v128;
                        if (v128 == 0) {
                            __trap("bp");
                        }
                        v117->f0x38_32 = v124;
                    }
                    memcpy(((void *)(v117->f0x40_64)), v125, v126);
                    v117->f0x3c_32 = v124;
                }
                v117->f0x4c_32 = 0;
                v129 = *(uint32_u *)(((char *)((void *)v117)) - 20);
                if (v129 == 0) goto continue_b132;
                v130 = *(ptr_u *)(((char *)((void *)v117)) - 16);
                v131 = ((uint64_t)v129 << 2) + ((uint64_t)v129 << 3);
                if (__builtin_expect(!!(v117->f0x48_32 < v129), 0)) {
                    v132 = v117->f0x50_64;
                    if (v132 != 0) {
                        sub_144d9c130(v132);
                    }
                    v117->f0x50_64 = 0;
                    v117->f0x48_32 = 0;
                    v133 = sub_144d9c140(4, v131);
                    v117->f0x50_64 = v133;
                    if (v133 == 0) {
                        __trap("bp");
                    }
                    v117->f0x48_32 = v129;
                }
                memcpy(((void *)(v117->f0x50_64)), v130, v131);
                v117->f0x4c_32 = v129;
            continue_b132:
                v118 = *(uint32_u *)(((char *)((void *)v117)) - 192);
                v117->f0x58_32 = *(uint32_u *)(((char *)((void *)v117)) - 8);
                v117 = ((struct s_142d41550_34 *)(((char *)((void *)v117)) - 96));
            }
            v117->f0x0_32 = v102;
            v134 = local_118;
            v135 = (void *)local_108;
            v136 = *(ptr_u *)&local_100[104];
            v137 = *(ptr_u *)&local_100[96];
            *(uint128_u *)(((char *)((void *)v117)) + 8) = *(uint128_u *)&local_100[4];
            v117->f0x1c_32 = 0;
            if (v134 != 0) {
                v138 = (uint64_t)v134 << 2;
                if (v117->f0x18_32 < v134) {
                    v139 = v117->f0x20_64;
                    if (v139 != 0) {
                        sub_144d9c130(v139);
                    }
                    v117->f0x20_64 = 0;
                    v117->f0x18_32 = 0;
                    v140 = sub_144d9c140(4, v138);
                    v117->f0x20_64 = v140;
                    if (v140 == 0) {
                        __trap("bp");
                    }
                    v134 = local_118;
                    v117->f0x18_32 = v134;
                }
                memcpy(((void *)(v117->f0x20_64)), v135, v138);
                v117->f0x1c_32 = v134;
            }
            v141 = *(uint64_u *)&local_100[160];
            v117->f0x30_32 = *(uint32_u *)&local_100[120];
            v117->f0x28_64 = *(uint64_u *)&local_100[112];
            v117->f0x3c_32 = 0;
            if (v141 != 0) {
                v142 = v141;
                v143 = (v142 << 2) + (v142 << 3);
                if (v117->f0x38_32 < v141) {
                    v144 = v117->f0x40_64;
                    if (__builtin_expect(!!(v144 != 0), 0)) {
                        sub_144d9c130(v144);
                    }
                    v117->f0x40_64 = 0;
                    v117->f0x38_32 = 0;
                    v145 = sub_144d9c140(4, v143);
                    v117->f0x40_64 = v145;
                    if (v145 == 0) {
                        __trap("bp");
                    }
                    v117->f0x38_32 = v141;
                }
                memcpy(((void *)(v117->f0x40_64)), v136, v143);
                v117->f0x3c_32 = v141;
            }
            v146 = local_120;
            v117->f0x4c_32 = 0;
            if (v146 != 0) {
                v147 = v146;
                v148 = (v147 << 2) + (v147 << 3);
                if (v117->f0x48_32 < v146) {
                    v149 = v117->f0x50_64;
                    if (__builtin_expect(!!(v149 != 0), 0)) {
                        sub_144d9c130(v149);
                    }
                    v117->f0x50_64 = 0;
                    v117->f0x48_32 = 0;
                    v150 = sub_144d9c140(4, v148);
                    v117->f0x50_64 = v150;
                    if (v150 == 0) {
                        __trap("bp");
                    }
                    v117->f0x48_32 = v146;
                }
                memcpy(((void *)(v117->f0x50_64)), v137, v148);
                v117->f0x4c_32 = v146;
            }
            v151 = ((char *)((void *)v117)) + 88;
        } else {
            v152 = *(uint64_u *)&local_100[136];
            do {
                v153 = ((char *)((void *)a1)) + v152;
                *(uint32_u *)(((char *)(v153)) - 88) = *(uint32_u *)(((char *)(v153)) - 184);
                *(uint128_u *)(((char *)(v153)) - 80) = *(uint128_u *)(((char *)(v153)) - 176);
                v154 = ((char *)(v153)) - 60;
                *(uint32_u *)v154 = 0;
                v155 = *(uint32_u *)(((char *)(v153)) - 156);
                if (v155 != 0) {
                    v156 = *(ptr_u *)(((char *)(v153)) - 152);
                    v157 = (uint64_t)v155 << 2;
                    v158 = ((char *)(v153)) - 64;
                    if (*(uint32_u *)v158 < v155) {
                        v159 = ((char *)(v153)) - 56;
                        v160 = *(uint64_u *)v159;
                        if (v160 != 0) {
                            sub_144d9c130(v160);
                        }
                        *(uint64_u *)v159 = 0;
                        *(uint32_u *)v158 = 0;
                        v161 = sub_144d9c140(4, v157);
                        *(uint64_u *)v159 = v161;
                        if (v161 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v158 = v155;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v153)) - 56))), v156, v157);
                    *(uint32_u *)v154 = v155;
                }
                *(uint32_u *)(((char *)(v153)) - 40) = *(uint32_u *)(((char *)(v153)) - 136);
                *(uint64_u *)(((char *)(v153)) - 48) = *(uint64_u *)(((char *)(v153)) - 144);
                v162 = ((char *)(v153)) - 28;
                *(uint32_u *)v162 = 0;
                v163 = *(uint32_u *)(((char *)(v153)) - 124);
                if (v163 != 0) {
                    v164 = *(ptr_u *)(((char *)(v153)) - 120);
                    v165 = ((uint64_t)v163 << 2) + ((uint64_t)v163 << 3);
                    v166 = ((char *)(v153)) - 32;
                    if (*(uint32_u *)v166 < v163) {
                        v167 = ((char *)(v153)) - 24;
                        v168 = *(uint64_u *)v167;
                        if (v168 != 0) {
                            sub_144d9c130(v168);
                        }
                        *(uint64_u *)v167 = 0;
                        *(uint32_u *)v166 = 0;
                        v169 = sub_144d9c140(4, v165);
                        *(uint64_u *)v167 = v169;
                        if (v169 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v166 = v163;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v153)) - 24))), v164, v165);
                    *(uint32_u *)v162 = v163;
                }
                v170 = ((char *)(v153)) - 12;
                *(uint32_u *)v170 = 0;
                v171 = *(uint32_u *)(((char *)(v153)) - 108);
                if (v171 == 0) goto continue_b104;
                v172 = *(ptr_u *)(((char *)(v153)) - 104);
                v173 = ((uint64_t)v171 << 2) + ((uint64_t)v171 << 3);
                v174 = ((char *)(v153)) - 16;
                if (*(uint32_u *)v174 < v171) {
                    v175 = ((char *)(v153)) - 8;
                    v176 = *(uint64_u *)v175;
                    if (v176 != 0) {
                        sub_144d9c130(v176);
                    }
                    *(uint64_u *)v175 = 0;
                    *(uint32_u *)v174 = 0;
                    v177 = sub_144d9c140(4, v173);
                    *(uint64_u *)v175 = v177;
                    if (v177 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v174 = v171;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v153)) - 8))), v172, v173);
                *(uint32_u *)v170 = v171;
            continue_b104:
                *(uint32_u *)v153 = *(uint32_u *)(((char *)(v153)) - 96);
                v152 = v152 - 96;
            } while (v152 != 88);
            a1->f0x0_32 = v102;
            v178 = local_118;
            v135 = (void *)local_108;
            v136 = *(ptr_u *)&local_100[104];
            v137 = *(ptr_u *)&local_100[96];
            *(uint128_u *)*(uint64_u *)&local_100[152] = *(uint128_u *)&local_100[4];
            a1->f0x1c_32 = 0;
            if (v178 != 0) {
                v179 = (void *)a1->f0x20_64;
                v180 = (uint64_t)v178 << 2;
                if (a1->f0x18_32 < v178) {
                    if (v179 != NULL) {
                        sub_144d9c130(((uint64_t)(v179)));
                    }
                    a1->f0x20_64 = 0;
                    a1->f0x18_32 = 0;
                    v179 = (void *)sub_144d9c140(4, v180);
                    a1->f0x20_64 = (uint64_t)v179;
                    if (v179 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x18_32 = v178;
                }
                memcpy(v179, v135, v180);
                a1->f0x1c_32 = v178;
            }
            v181 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_100[144]));
            v181->f0x8_32 = *(uint32_u *)&local_100[120];
            v181->f0x0_64 = *(uint64_u *)&local_100[112];
            a1->f0x3c_32 = 0;
            if ((uint32_t)v109 != 0) {
                v182 = (void *)a1->f0x40_64;
                v183 = (uint32_t)v109;
                v184 = (v183 << 2) + (v183 << 3);
                if (a1->f0x38_32 < (uint32_t)v109) {
                    if (__builtin_expect(!!(v182 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v182)));
                    }
                    a1->f0x40_64 = 0;
                    a1->f0x38_32 = 0;
                    v182 = (void *)sub_144d9c140(4, v184);
                    a1->f0x40_64 = (uint64_t)v182;
                    if (v182 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x38_32 = v109;
                }
                memcpy(v182, v136, v184);
                a1->f0x3c_32 = v109;
            }
            v151 = *(ptr_u *)&local_100[128];
            v185 = local_120;
            a1->f0x4c_32 = 0;
            if (v185 != 0) {
                v186 = (void *)a1->f0x50_64;
                v187 = v185;
                v188 = (v187 << 2) + (v187 << 3);
                if (a1->f0x48_32 < v185) {
                    if (__builtin_expect(!!(v186 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v186)));
                    }
                    a1->f0x50_64 = 0;
                    a1->f0x48_32 = 0;
                    v186 = (void *)sub_144d9c140(4, v188);
                    a1->f0x50_64 = (uint64_t)v186;
                    if (v186 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x48_32 = v185;
                }
                memcpy(v186, v137, v188);
                v151 = *(ptr_u *)&local_100[128];
                a1->f0x4c_32 = v185;
            }
        }
        *(uint32_u *)v151 = *(uint32_u *)&local_100[124];
        if (v137 != NULL) {
            sub_144d9c130(((uint64_t)(v137)));
        }
        if (v136 != NULL) {
            sub_144d9c130(((uint64_t)(v136)));
        }
        if (v135 != NULL) {
            sub_144d9c130(((uint64_t)(v135)));
        }
        v99 = (struct s_142d41550_0 *)local_110;
        *(uint64_u *)&local_100[136] = *(uint64_u *)&local_100[136] + 96;
        v100 = ((char *)((void *)v99)) + 96;
    } while ((void *)&v99->f0x60_32 != a2);
    return;
}

void sub_142d428b0(struct s_142d428b0_0 *a1, struct s_142d428b0_1 *a2)
{
    void *v1, *v6, *v7, *v13, *v14, *v18, *v19, *v22, *v25, *v30, *v35;
    uint128_t v2;
    uint32_t v3, v4, v9, v11, v16, v21, v24, v29, v34;
    bool v5, v12, v17;
    uint64_t v8, v10, v15, v20, v26, v27, v28, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47;
    struct s_142d428b0_32 *v23;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint128_t local_50;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = *(uint128_u *)v1;
    v3 = a1->f0x0_32;
    local_80 = v3;
    local_50 = v2;
    v4 = a1->f0x1c_32;
    v5 = v4 == 0;
    if (v5) {
        v6 = NULL;
    } else {
        v8 = (uint64_t)v4 << 2;
        v7 = (void *)a1->f0x20_64;
        v6 = (void *)sub_144d9c140(4, v8);
        if (v6 == NULL) {
            __trap("bp");
        }
        memcpy(v6, v7, v8);
    }
    v9 = a1->f0x30_32;
    local_68 = v9;
    v10 = a1->f0x28_64;
    local_70 = v10;
    v11 = a1->f0x3c_32;
    v12 = v11 == 0;
    if (v12) {
        local_88 = 0;
        v13 = NULL;
    } else {
        v15 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        v14 = (void *)a1->f0x40_64;
        v13 = (void *)sub_144d9c140(4, v15);
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            __trap("bp");
        }
        local_88 = (uint64_t)v13;
        memcpy(v13, v14, v15);
    }
    v16 = a1->f0x4c_32;
    local_60 = (uint64_t)v6;
    v17 = v16 == 0;
    if (v17) {
        local_90 = 0;
        v18 = NULL;
    } else {
        v20 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
        v19 = (void *)a1->f0x50_64;
        v18 = (void *)sub_144d9c140(4, v20);
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            __trap("bp");
        }
        local_90 = (uint64_t)v18;
        memcpy(v18, v19, v20);
    }
    v21 = a1->f0x58_32;
    a1->f0x0_32 = a2->f0x0_32;
    v22 = ((char *)((void *)a2)) + 8;
    local_7c = v21;
    *(uint128_u *)v1 = *(uint128_u *)v22;
    if ((void *)a2 == a1) {
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x28_64 = a2->f0x28_64;
        v23 = ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 40));
    } else {
        a1->f0x1c_32 = 0;
        local_78 = (uint64_t)v22;
        v24 = a2->f0x1c_32;
        if (v24 != 0) {
            v25 = (void *)a2->f0x20_64;
            v26 = (uint64_t)v24 << 2;
            if (a1->f0x18_32 < v24) {
                v27 = a1->f0x20_64;
                local_98 = v16;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                a1->f0x20_64 = 0;
                a1->f0x18_32 = 0;
                v28 = sub_144d9c140(4, v26);
                a1->f0x20_64 = v28;
                if (v28 == 0) {
                    __trap("bp");
                }
                a1->f0x18_32 = v24;
            }
            memcpy(((void *)(a1->f0x20_64)), v25, v26);
            a1->f0x1c_32 = v24;
        }
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x28_64 = a2->f0x28_64;
        a1->f0x3c_32 = 0;
        v29 = a2->f0x3c_32;
        if (v29 != 0) {
            v31 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3);
            v30 = (void *)a2->f0x40_64;
            if (a1->f0x38_32 < v29) {
                v32 = a1->f0x40_64;
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    sub_144d9c130(v32);
                }
                a1->f0x40_64 = 0;
                a1->f0x38_32 = 0;
                v33 = sub_144d9c140(4, v31);
                a1->f0x40_64 = v33;
                if (v33 == 0) {
                    __trap("bp");
                }
                a1->f0x38_32 = v29;
            }
            memcpy(((void *)(a1->f0x40_64)), v30, v31);
            a1->f0x3c_32 = v29;
        }
        a1->f0x4c_32 = 0;
        v34 = a2->f0x4c_32;
        if (v34 != 0) {
            v36 = ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3);
            v35 = (void *)a2->f0x50_64;
            if (a1->f0x48_32 < v34) {
                v37 = a1->f0x50_64;
                local_98 = (uint64_t)v35;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                a1->f0x50_64 = 0;
                a1->f0x48_32 = 0;
                v38 = sub_144d9c140(4, v36);
                a1->f0x50_64 = v38;
                if (v38 == 0) {
                    __trap("bp");
                }
                a1->f0x48_32 = v34;
            }
            memcpy(((void *)(a1->f0x50_64)), v35, v36);
            a1->f0x4c_32 = v34;
        }
        v23 = ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 40));
    }
    a1->f0x58_32 = a2->f0x58_32;
    a2->f0x0_32 = v3;
    *(uint128_u *)v22 = v2;
    a2->f0x1c_32 = 0;
    if (!v5) {
        v39 = (uint64_t)v4 << 2;
        if (a2->f0x18_32 < v4) {
            v40 = a2->f0x20_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a2->f0x20_64 = 0;
            a2->f0x18_32 = 0;
            v41 = sub_144d9c140(4, v39);
            a2->f0x20_64 = v41;
            if (v41 == 0) {
                __trap("bp");
            }
            a2->f0x18_32 = v4;
        }
        memcpy(((void *)(a2->f0x20_64)), v6, v39);
        a2->f0x1c_32 = v4;
    }
    v23->f0x8_32 = v9;
    v23->f0x0_64 = v10;
    a2->f0x3c_32 = 0;
    if (!v12) {
        v42 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        if (a2->f0x38_32 < v11) {
            v43 = a2->f0x40_64;
            if (__builtin_expect(!!(v43 != 0), 0)) {
                sub_144d9c130(v43);
            }
            a2->f0x40_64 = 0;
            a2->f0x38_32 = 0;
            v44 = sub_144d9c140(4, v42);
            a2->f0x40_64 = v44;
            if (v44 == 0) {
                __trap("bp");
            }
            a2->f0x38_32 = v11;
        }
        memcpy(((void *)(a2->f0x40_64)), v13, v42);
        a2->f0x3c_32 = v11;
    }
    a2->f0x4c_32 = 0;
    if (!v17) {
        v45 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
        if (a2->f0x48_32 < v16) {
            v46 = a2->f0x50_64;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                sub_144d9c130(v46);
            }
            a2->f0x50_64 = 0;
            a2->f0x48_32 = 0;
            v47 = sub_144d9c140(4, v45);
            a2->f0x50_64 = v47;
            if (v47 == 0) {
                __trap("bp");
            }
            a2->f0x48_32 = v16;
        }
        memcpy(((void *)(a2->f0x50_64)), v18, v45);
        a2->f0x4c_32 = v16;
    }
    a2->f0x58_32 = v21;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    if (v6 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v6))); return;
}

void sub_142d42db0(void *a1, int64_t a2, uint64_t a3, struct s_142d42db0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v60;
    uint64_t v5, v13, v16, v17, v21, v24, v25, v29, v32, v33, v39, v42, v43, v47, v50, v51, v55, v58,
        v59, v67, v70, v71, v75, v78, v79, v83, v86, v87, v92, v95, v96, v100, v103, v104, v108, v111,
        v112;
    void *v8, *v9, *v10, *v12, *v14, *v15, *v18, *v20, *v22, *v23, *v26, *v28, *v30, *v31, *v34, *v35,
        *v36, *v38, *v40, *v41, *v44, *v46, *v48, *v49, *v52, *v54, *v56, *v57, *v61, *v63, *v64, *v66,
        *v68, *v69, *v72, *v74, *v76, *v77, *v80, *v82, *v84, *v85, *v88, *v89, *v91, *v93, *v94, *v97,
        *v99, *v101, *v102, *v105, *v107, *v109, *v110;
    uint32_t v11, v19, v27, v37, v45, v53, v62, v65, v73, v81, v90, v98, v106;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_58 = (uint64_t)a4;
    local_48 = a3;
    local_60 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v7 = v5 + 1;
            v6 = v5 + 2;
            v3 = *(uint32_u *)(((char *)(a1)) + v6 * 96) < *(uint32_u *)(((char *)(a1)) + v7 * 96) ? v7 : v6;
            v8 = ((char *)(a1)) + v4 * 96;
            v9 = ((char *)(a1)) + v3 * 96;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint128_u *)(((char *)(v8)) + 8) = *(uint128_u *)(((char *)(v9)) + 8);
            if (v3 != v4) {
                v10 = ((char *)(v8)) + 28;
                *(uint32_u *)v10 = 0;
                v11 = *(uint32_u *)(((char *)(v9)) + 28);
                if (v11 != 0) {
                    v12 = *(ptr_u *)(((char *)(v9)) + 32);
                    v13 = (uint64_t)v11 << 2;
                    v14 = ((char *)(v8)) + 24;
                    if (*(uint32_u *)v14 < v11) {
                        v15 = ((char *)(v8)) + 32;
                        v16 = *(uint64_u *)v15;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                        *(uint64_u *)v15 = 0;
                        *(uint32_u *)v14 = 0;
                        v17 = sub_144d9c140(4, v13);
                        *(uint64_u *)v15 = v17;
                        if (v17 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v14 = v11;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 32))), v12, v13);
                    *(uint32_u *)v10 = v11;
                }
                *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)(((char *)(v9)) + 48);
                *(uint64_u *)(((char *)(v8)) + 40) = *(uint64_u *)(((char *)(v9)) + 40);
                v18 = ((char *)(v8)) + 60;
                *(uint32_u *)v18 = 0;
                v19 = *(uint32_u *)(((char *)(v9)) + 60);
                if (v19 != 0) {
                    v20 = *(ptr_u *)(((char *)(v9)) + 64);
                    v21 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                    v22 = ((char *)(v8)) + 56;
                    if (*(uint32_u *)v22 < v19) {
                        v23 = ((char *)(v8)) + 64;
                        v24 = *(uint64_u *)v23;
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            sub_144d9c130(v24);
                        }
                        *(uint64_u *)v23 = 0;
                        *(uint32_u *)v22 = 0;
                        v25 = sub_144d9c140(4, v21);
                        *(uint64_u *)v23 = v25;
                        if (v25 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v22 = v19;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 64))), v20, v21);
                    *(uint32_u *)v18 = v19;
                }
                v26 = ((char *)(v8)) + 76;
                *(uint32_u *)v26 = 0;
                v27 = *(uint32_u *)(((char *)(v9)) + 76);
                if (v27 == 0) goto continue_b23;
                v28 = *(ptr_u *)(((char *)(v9)) + 80);
                v29 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3);
                v30 = ((char *)(v8)) + 72;
                if (*(uint32_u *)v30 < v27) {
                    v31 = ((char *)(v8)) + 80;
                    v32 = *(uint64_u *)v31;
                    if (__builtin_expect(!!(v32 != 0), 0)) {
                        sub_144d9c130(v32);
                    }
                    *(uint64_u *)v31 = 0;
                    *(uint32_u *)v30 = 0;
                    v33 = sub_144d9c140(4, v29);
                    *(uint64_u *)v31 = v33;
                    if (v33 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v27;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 80))), v28, v29);
                *(uint32_u *)v26 = v27;
            } else {
                *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)(((char *)(v9)) + 48);
                *(uint64_u *)(((char *)(v8)) + 40) = *(uint64_u *)(((char *)(v9)) + 40);
            }
        continue_b23:
            *(uint32_u *)(((char *)(v8)) + 88) = *(uint32_u *)(((char *)(v9)) + 88);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v34 = ((char *)(a1)) + v2 * 96;
        v35 = ((char *)(a1)) + v1 * 96;
        *(uint32_u *)v34 = *(uint32_u *)v35;
        *(uint128_u *)(((char *)(v34)) + 8) = *(uint128_u *)(((char *)(v35)) + 8);
        if (v1 != v2) {
            v36 = ((char *)(v34)) + 28;
            *(uint32_u *)v36 = 0;
            v37 = *(uint32_u *)(((char *)(v35)) + 28);
            if (v37 != 0) {
                v38 = *(ptr_u *)(((char *)(v35)) + 32);
                v39 = (uint64_t)v37 << 2;
                v40 = ((char *)(v34)) + 24;
                if (*(uint32_u *)v40 < v37) {
                    v41 = ((char *)(v34)) + 32;
                    v42 = *(uint64_u *)v41;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    *(uint64_u *)v41 = 0;
                    *(uint32_u *)v40 = 0;
                    v43 = sub_144d9c140(4, v39);
                    *(uint64_u *)v41 = v43;
                    if (v43 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v40 = v37;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v34)) + 32))), v38, v39);
                *(uint32_u *)v36 = v37;
            }
            *(uint32_u *)(((char *)(v34)) + 48) = *(uint32_u *)(((char *)(v35)) + 48);
            *(uint64_u *)(((char *)(v34)) + 40) = *(uint64_u *)(((char *)(v35)) + 40);
            v44 = ((char *)(v34)) + 60;
            *(uint32_u *)v44 = 0;
            v45 = *(uint32_u *)(((char *)(v35)) + 60);
            if (v45 != 0) {
                v46 = *(ptr_u *)(((char *)(v35)) + 64);
                v47 = ((uint64_t)v45 << 2) + ((uint64_t)v45 << 3);
                v48 = ((char *)(v34)) + 56;
                if (*(uint32_u *)v48 < v45) {
                    v49 = ((char *)(v34)) + 64;
                    v50 = *(uint64_u *)v49;
                    if (__builtin_expect(!!(v50 != 0), 0)) {
                        sub_144d9c130(v50);
                    }
                    *(uint64_u *)v49 = 0;
                    *(uint32_u *)v48 = 0;
                    v51 = sub_144d9c140(4, v47);
                    *(uint64_u *)v49 = v51;
                    if (__builtin_expect(!!(v51 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v48 = v45;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v34)) + 64))), v46, v47);
                *(uint32_u *)v44 = v45;
            }
            v52 = ((char *)(v34)) + 76;
            *(uint32_u *)v52 = 0;
            v53 = *(uint32_u *)(((char *)(v35)) + 76);
            if (v53 != 0) {
                v54 = *(ptr_u *)(((char *)(v35)) + 80);
                v55 = ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3);
                v56 = ((char *)(v34)) + 72;
                if (*(uint32_u *)v56 < v53) {
                    v57 = ((char *)(v34)) + 80;
                    v58 = *(uint64_u *)v57;
                    if (__builtin_expect(!!(v58 != 0), 0)) {
                        sub_144d9c130(v58);
                    }
                    *(uint64_u *)v57 = 0;
                    *(uint32_u *)v56 = 0;
                    v59 = sub_144d9c140(4, v55);
                    *(uint64_u *)v57 = v59;
                    if (v59 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v56 = v53;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v34)) + 80))), v54, v55);
                *(uint32_u *)v52 = v53;
            }
        } else {
            *(uint32_u *)(((char *)(v34)) + 48) = *(uint32_u *)(((char *)(v35)) + 48);
            *(uint64_u *)(((char *)(v34)) + 40) = *(uint64_u *)(((char *)(v35)) + 40);
        }
        *(uint32_u *)(((char *)(v34)) + 88) = *(uint32_u *)(((char *)(v35)) + 88);
        v3 = v1;
    }
    if (v3 <= a2) {
        v60 = v3;
    } else {
        for (;;) {
            v60 = (v3 - 1) >> 1;
            v61 = ((char *)(a1)) + v60 * 96;
            v62 = *(uint32_u *)v61;
            if (v62 >= a4->f0x0_32) break;
            v63 = ((char *)(a1)) + v3 * 96;
            *(uint32_u *)v63 = v62;
            *(uint128_u *)(((char *)(v63)) + 8) = *(uint128_u *)(((char *)(v61)) + 8);
            if (v60 != v3) {
                v64 = ((char *)(v63)) + 28;
                *(uint32_u *)v64 = 0;
                v65 = *(uint32_u *)(((char *)(v61)) + 28);
                if (v65 != 0) {
                    v66 = *(ptr_u *)(((char *)(v61)) + 32);
                    v67 = (uint64_t)v65 << 2;
                    v68 = ((char *)(v63)) + 24;
                    if (*(uint32_u *)v68 < v65) {
                        v69 = ((char *)(v63)) + 32;
                        v70 = *(uint64_u *)v69;
                        if (v70 != 0) {
                            sub_144d9c130(v70);
                        }
                        *(uint64_u *)v69 = 0;
                        *(uint32_u *)v68 = 0;
                        v71 = sub_144d9c140(4, v67);
                        *(uint64_u *)v69 = v71;
                        if (v71 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v68 = v65;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v63)) + 32))), v66, v67);
                    *(uint32_u *)v64 = v65;
                }
                *(uint32_u *)(((char *)(v63)) + 48) = *(uint32_u *)(((char *)(v61)) + 48);
                *(uint64_u *)(((char *)(v63)) + 40) = *(uint64_u *)(((char *)(v61)) + 40);
                v72 = ((char *)(v63)) + 60;
                *(uint32_u *)v72 = 0;
                v73 = *(uint32_u *)(((char *)(v61)) + 60);
                if (v73 != 0) {
                    v74 = *(ptr_u *)(((char *)(v61)) + 64);
                    v75 = ((uint64_t)v73 << 2) + ((uint64_t)v73 << 3);
                    v76 = ((char *)(v63)) + 56;
                    if (*(uint32_u *)v76 < v73) {
                        v77 = ((char *)(v63)) + 64;
                        v78 = *(uint64_u *)v77;
                        if (__builtin_expect(!!(v78 != 0), 0)) {
                            sub_144d9c130(v78);
                        }
                        *(uint64_u *)v77 = 0;
                        *(uint32_u *)v76 = 0;
                        v79 = sub_144d9c140(4, v75);
                        *(uint64_u *)v77 = v79;
                        if (v79 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v76 = v73;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v63)) + 64))), v74, v75);
                    *(uint32_u *)v72 = v73;
                }
                v80 = ((char *)(v63)) + 76;
                *(uint32_u *)v80 = 0;
                v81 = *(uint32_u *)(((char *)(v61)) + 76);
                if (v81 == 0) goto continue_b78;
                v82 = *(ptr_u *)(((char *)(v61)) + 80);
                v83 = ((uint64_t)v81 << 2) + ((uint64_t)v81 << 3);
                v84 = ((char *)(v63)) + 72;
                if (*(uint32_u *)v84 < v81) {
                    v85 = ((char *)(v63)) + 80;
                    v86 = *(uint64_u *)v85;
                    if (__builtin_expect(!!(v86 != 0), 0)) {
                        sub_144d9c130(v86);
                    }
                    *(uint64_u *)v85 = 0;
                    *(uint32_u *)v84 = 0;
                    v87 = sub_144d9c140(4, v83);
                    *(uint64_u *)v85 = v87;
                    if (v87 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v84 = v81;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v63)) + 80))), v82, v83);
                *(uint32_u *)v80 = v81;
            } else {
                *(uint32_u *)(((char *)(v63)) + 48) = *(uint32_u *)(((char *)(v61)) + 48);
                *(uint64_u *)(((char *)(v63)) + 40) = *(uint64_u *)(((char *)(v61)) + 40);
            }
        continue_b78:
            *(uint32_u *)(((char *)(v63)) + 88) = *(uint32_u *)(((char *)(v61)) + 88);
            if (v60 <= a2) goto L_b87;
            v3 = v60;
        }
        v60 = v3;
    }
L_b87:
    v88 = ((char *)(a1)) + v60 * 96;
    *(uint32_u *)v88 = a4->f0x0_32;
    *(uint128_u *)(((char *)(v88)) + 8) = *(uint128_u *)(((char *)((void *)a4)) + 8);
    if (v88 == a4) {
        *(uint32_u *)(((char *)(v88)) + 48) = a4->f0x30_32;
        *(uint64_u *)(((char *)(v88)) + 40) = a4->f0x28_64;
    } else {
        v89 = ((char *)(v88)) + 28;
        *(uint32_u *)v89 = 0;
        v90 = a4->f0x1c_32;
        if (v90 != 0) {
            v92 = (uint64_t)v90 << 2;
            v91 = (void *)a4->f0x20_64;
            v93 = ((char *)(v88)) + 24;
            if (*(uint32_u *)v93 < v90) {
                v94 = ((char *)(v88)) + 32;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint64_u *)v94 = 0;
                *(uint32_u *)v93 = 0;
                v96 = sub_144d9c140(4, v92);
                *(uint64_u *)v94 = v96;
                if (v96 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v93 = v90;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(v88)) + 32))), v91, v92);
            *(uint32_u *)v89 = v90;
        }
        *(uint32_u *)(((char *)(v88)) + 48) = a4->f0x30_32;
        *(uint64_u *)(((char *)(v88)) + 40) = a4->f0x28_64;
        v97 = ((char *)(v88)) + 60;
        *(uint32_u *)v97 = 0;
        v98 = a4->f0x3c_32;
        if (v98 != 0) {
            v100 = ((uint64_t)v98 << 2) + ((uint64_t)v98 << 3);
            v99 = (void *)a4->f0x40_64;
            v101 = ((char *)(v88)) + 56;
            if (*(uint32_u *)v101 < v98) {
                v102 = ((char *)(v88)) + 64;
                v103 = *(uint64_u *)v102;
                if (__builtin_expect(!!(v103 != 0), 0)) {
                    sub_144d9c130(v103);
                }
                *(uint64_u *)v102 = 0;
                *(uint32_u *)v101 = 0;
                v104 = sub_144d9c140(4, v100);
                *(uint64_u *)v102 = v104;
                if (v104 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v101 = v98;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(v88)) + 64))), v99, v100);
            *(uint32_u *)v97 = v98;
        }
        v105 = ((char *)(v88)) + 76;
        *(uint32_u *)v105 = 0;
        v106 = a4->f0x4c_32;
        if (__builtin_expect(!!(v106 == 0), 0)) {
            *(uint32_u *)(((char *)(v88)) + 88) = a4->f0x58_32;
            return;
        }
        v108 = ((uint64_t)v106 << 2) + ((uint64_t)v106 << 3);
        v107 = (void *)a4->f0x50_64;
        v109 = ((char *)(v88)) + 72;
        if (*(uint32_u *)v109 < v106) {
            v110 = ((char *)(v88)) + 80;
            v111 = *(uint64_u *)v110;
            if (__builtin_expect(!!(v111 != 0), 0)) {
                sub_144d9c130(v111);
            }
            *(uint64_u *)v110 = 0;
            *(uint32_u *)v109 = 0;
            v112 = sub_144d9c140(4, v108);
            *(uint64_u *)v110 = v112;
            if (__builtin_expect(!!(v112 == 0), 0)) {
                __trap("bp");
            }
            *(uint32_u *)v109 = v106;
        }
        memcpy(((void *)(*(uint64_u *)(((char *)(v88)) + 80))), v107, v108);
        *(uint32_u *)v105 = v106;
    }
    *(uint32_u *)(((char *)(v88)) + 88) = a4->f0x58_32;
    return;
}

int8_t sub_142d435b0(void)
{
    sub_145bbbf30();
    return 1;
}

int8_t sub_142d435d0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14aa552d8 + 16) != 0;
}

void sub_142d435e0(struct s_142d435e0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    struct class_1462b03e0 *v4;
    uint8_t local_218[272];
    uint8_t local_108[24];
    uint8_t local_f0[181];

    v1 = a1->f0x1e0_64 + (uint64_t)a2 * 656;
    *(uint16_u *)(v1 + 637) = 1;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 456);
    v3 = *(uint32_u *)v1;
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->ctor();
    *(uint32_u *)&local_f0[16] = 359;
    *(ptr_u *)local_f0 = (void *)&g_1463716e0;
    *(uint128_u *)&local_f0[164] = v2;
    *(uint32_u *)&local_f0[160] = v3;
    *(uint8_t *)&local_f0[180] = 0;
    v4->vt->vf1(v4, local_f0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1->f0x30_32 != 0) {
            sub_145baa4c0(((struct s_145baa4c0_0 *)(local_218)), ((struct s_145baa4c0_0 *)(((char *)((void *)a1)) + 64)));
            sub_145baa440(((struct s_14003e7a0_42 *)(local_108)), ((struct s_141a97ff0_1 *)(((char *)((void *)a1)) + 336)));
            sub_141db2ae0(a1, a1->f0x30_32, ((struct s_141a98260_0 *)(local_218)), 0xffffffff, 0, 0, 1);
        }
    }
    return;
}

struct class_146371b50 *class_146371b50::vf1()
{
    struct class_146371b50 *v1;

    v1 = (struct class_146371b50 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146371b50_vtbl *)((void *)&g_146371b50));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 359;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

void sub_142d43750(void)
{
    struct s_142d43750_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v12, v14;
    void *v5, *v7;
    uint64_t v10, v13, v15;
    bool v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aa552d8));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aa552d8));
        if (v1 == NULL) goto L_b10;
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
L_b10:
    *(uint64_u *)&g_14aa552d8 = 0;
    sub_1459bc3a0(((struct s_140a9d040_1 *)(&g_147c31668)));
    sub_145c18c10(((struct s_145b8eee0_0 *)(&g_14aa552e0))); return;
}

void sub_142d438b0(uint32_t a1)
{
    struct s_142d1dca0_0 *v1;
    uint16_t v2, v7, v13, v28, v40, v46, v108, v113;
    bool v3, v29, v109;
    void *v4, *v5, *v9, *v12, *v14, *v16, *v26, *v30, *v34, *v37, *v38, *v42, *v45, *v47, *v48, *v49,
        *v51, *v53, *v54, *v57, *v59, *v61, *v62, *v65, *v67, *v69, *v70, *v79, *v81, *v83, *v84, *v87,
        *v89, *v91, *v92, *v95, *v97, *v99, *v100, *v107, *v110, *v111, *v117;
    uint64_t v6, v8, v11, v21, v23, v27, v31, v32, v33, v36, v39, v41, v44, v52, v55, v56, v60, v63, v64,
        v68, v71, v72, v76, v78, v82, v85, v86, v90, v93, v94, v98, v101, v102, v112, v114, v115, v116,
        v124, v126;
    int64_t v10, v35, v43, v106;
    v256_t v15, v24;
    int32_t v17, v18, v20, v22, v25, v73, v74, v77, v103, v104, v120, v121, v123, v125, v127;
    uint32_t v19, v50, v58, v66, v75, v80, v88, v96, v118, v119, v122;
    struct s_142d41550_0 *v105;
    struct s_140a03670_0 *v128;

    sub_142d441d0(a1);
    v1 = (struct s_142d1dca0_0 *)sub_142d3fab0(a1);
    if (v1 != NULL) {
        sub_142d1dca0(v1);
        v2 = *(uint16_u *)&g_14aa55370;
        v3 = *(uint8_t *)&g_14aa55360 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            if (v2 == 0) goto L_b24;
            v4 = *(ptr_u *)&g_14aa55368;
            v5 = v4;
            v6 = 0;
            while (*(uint32_u *)v5 != a1) {
                v6 = v6 + 1;
                if (v2 == v6) {
                    v7 = v2;
                    goto L_b22;
                }
                v5 = ((char *)(v5)) + 48;
            }
        } else {
            if (v2 == 0) goto L_b24;
            v4 = *(ptr_u *)&g_14aa55368;
            v8 = v2;
            v9 = v4;
            v10 = v2;
            do {
                v11 = v8 >> 1;
                v12 = ((char *)(v9)) + ((v11 + (v8 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v12 >= a1) {
                    v8 = v11;
                } else {
                    v8 = ~v11 + v10;
                    v9 = ((char *)(v12)) + 48;
                }
                v10 = v8;
            } while (v10 > 0);
            if ((uint64_t)v9 == ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v4 || *(uint32_u *)v9 != a1) {
                v7 = v2;
                goto L_b22;
            }
            v6 = ((uint64_t)v9 - (uint64_t)v4) / 48;
        }
        if ((int32_t)v6 < 0) {
            v7 = v2;
        } else if (v3) {
            v13 = v2 - 1;
            *(uint16_u *)&g_14aa55370 = v13;
            v14 = ((char *)(v4)) + ((uint32_t)((uint64_t)v13 * 3) << 4);
            v15 = *(v256_u *)v14;
            v16 = ((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v6 * 3) << 4);
            *(v256_u *)(((char *)(v16)) + 16) = *(v256_u *)(((char *)(v14)) + 16);
            *(v256_u *)v16 = v15;
            v7 = *(uint16_u *)&g_14aa55370;
        } else {
            v17 = (uint16_t)v6;
            v18 = (uint32_t)v2 - 1;
            if (v18 <= v17) {
                v19 = v18;
            } else {
                v20 = (uint16_t)v6;
                v21 = (uint64_t)(uint32_t)(v17 << 4) * 3;
                do {
                    v22 = v20 + 1;
                    v23 = *(uint64_u *)&g_14aa55368 + v21;
                    v24 = *(v256_u *)(v23 + 48);
                    *(v256_u *)(v23 + 16) = *(v256_u *)(v23 + 64);
                    *(v256_u *)v23 = v24;
                    v25 = (uint32_t)*(uint16_u *)&g_14aa55370 - 1;
                    v20 = v22;
                    v21 = v21 + 48;
                } while (v25 > v20);
                v19 = v25;
            }
            *(uint16_u *)&g_14aa55370 = v19;
            v7 = v19;
        }
    L_b22:
        *(uint8_t *)&g_14aa55360 = 0;
        if (v7 != 0) {
            v26 = *(ptr_u *)&g_14aa55368;
            v27 = v7;
            sub_142584190(v26, ((char *)(v26)) + ((uint32_t)(v27 * 3) << 4), v27);
        }
    L_b24:
        *(uint8_t *)&g_14aa55360 = 1;
    }
    v28 = *(uint16_u *)&g_14aa55308;
    v29 = *(uint8_t *)&g_14aa552f8 == 0;
    if (v29) {
        if (v28 == 0) goto L_b109;
        v30 = *(ptr_u *)&g_14aa55300;
        v31 = (uint64_t)((uint32_t)v28 << 5) * 3;
        v32 = 0;
        while (*(uint32_u *)(((char *)(v30)) + v32) != a1) {
            v32 = v32 + 96;
            if (v31 == v32) goto L_b109;
        }
    } else {
        if (v28 == 0) goto L_b109;
        v30 = *(ptr_u *)&g_14aa55300;
        v33 = v28;
        v34 = v30;
        v35 = v28;
        do {
            v36 = v33 >> 1;
            v37 = ((char *)(v34)) + ((v36 + (v33 & 0xfffffffffffffffe)) << 5);
            if (*(uint32_u *)v37 >= a1) {
                v33 = v36;
            } else {
                v33 = ~v36 + v35;
                v34 = ((char *)(v37)) + 96;
            }
            v35 = v33;
        } while (v35 > 0);
        if ((uint64_t)v34 == ((uint32_t)((uint64_t)v28 * 3) << 5) + (uint64_t)v30 || *(uint32_u *)v34 != a1) goto L_b109;
    }
    if (__builtin_expect(!!(v29), 0)) {
        if (v28 == 0) goto L_142d43de1;
        v38 = v30;
        v39 = 0;
        while (*(uint32_u *)v38 != a1) {
            v39 = v39 + 1;
            if (v28 == v39) {
                v40 = v28;
                goto L_b106;
            }
            v38 = ((char *)(v38)) + 96;
        }
    } else {
        if (v28 == 0) goto L_142d43de1;
        v41 = v28;
        v42 = v30;
        v43 = v28;
        do {
            v44 = v41 >> 1;
            v45 = ((char *)(v42)) + ((v44 + (v41 & 0xfffffffffffffffe)) << 5);
            if (*(uint32_u *)v45 >= a1) {
                v41 = v44;
            } else {
                v41 = ~v44 + v43;
                v42 = ((char *)(v45)) + 96;
            }
            v43 = v41;
        } while (v43 > 0);
        if ((uint64_t)v42 == ((uint32_t)((uint64_t)v28 * 3) << 5) + (uint64_t)v30 || *(uint32_u *)v42 != a1) {
            v40 = v28;
            goto L_b106;
        }
        v39 = ((uint64_t)v42 - (uint64_t)v30) / 96;
    }
    if ((int32_t)v39 < 0) {
        v40 = v28;
    } else if (v29) {
        v46 = v28 - 1;
        *(uint16_u *)&g_14aa55308 = v46;
        v47 = ((char *)(v30)) + ((uint32_t)((uint64_t)(uint16_t)v39 * 3) << 5);
        v48 = ((char *)(v30)) + ((uint32_t)((uint64_t)v46 * 3) << 5);
        *(uint32_u *)v47 = *(uint32_u *)v48;
        *(uint128_u *)(((char *)(v47)) + 8) = *(uint128_u *)(((char *)(v48)) + 8);
        if ((uint16_t)v39 != v46) {
            v49 = ((char *)(v47)) + 28;
            *(uint32_u *)v49 = 0;
            v50 = *(uint32_u *)(((char *)(v48)) + 28);
            if (v50 != 0) {
                v51 = *(ptr_u *)(((char *)(v48)) + 32);
                v52 = (uint64_t)v50 << 2;
                v53 = ((char *)(v47)) + 24;
                if (*(uint32_u *)v53 < v50) {
                    v54 = ((char *)(v47)) + 32;
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(uint64_u *)v54 = 0;
                    *(uint32_u *)v53 = 0;
                    v56 = sub_144d9c140(4, v52);
                    *(uint64_u *)v54 = v56;
                    if (v56 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v53 = v50;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v47)) + 32))), v51, v52);
                *(uint32_u *)v49 = v50;
            }
            *(uint32_u *)(((char *)(v47)) + 48) = *(uint32_u *)(((char *)(v48)) + 48);
            *(uint64_u *)(((char *)(v47)) + 40) = *(uint64_u *)(((char *)(v48)) + 40);
            v57 = ((char *)(v47)) + 60;
            *(uint32_u *)v57 = 0;
            v58 = *(uint32_u *)(((char *)(v48)) + 60);
            if (v58 != 0) {
                v59 = *(ptr_u *)(((char *)(v48)) + 64);
                v60 = ((uint64_t)v58 << 2) + ((uint64_t)v58 << 3);
                v61 = ((char *)(v47)) + 56;
                if (*(uint32_u *)v61 < v58) {
                    v62 = ((char *)(v47)) + 64;
                    v63 = *(uint64_u *)v62;
                    if (__builtin_expect(!!(v63 != 0), 0)) {
                        sub_144d9c130(v63);
                    }
                    *(uint64_u *)v62 = 0;
                    *(uint32_u *)v61 = 0;
                    v64 = sub_144d9c140(4, v60);
                    *(uint64_u *)v62 = v64;
                    if (__builtin_expect(!!(v64 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v61 = v58;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v47)) + 64))), v59, v60);
                *(uint32_u *)v57 = v58;
            }
            v65 = ((char *)(v47)) + 76;
            *(uint32_u *)v65 = 0;
            v66 = *(uint32_u *)(((char *)(v48)) + 76);
            if (v66 != 0) {
                v67 = *(ptr_u *)(((char *)(v48)) + 80);
                v68 = ((uint64_t)v66 << 2) + ((uint64_t)v66 << 3);
                v69 = ((char *)(v47)) + 72;
                if (*(uint32_u *)v69 < v66) {
                    v70 = ((char *)(v47)) + 80;
                    v71 = *(uint64_u *)v70;
                    if (__builtin_expect(!!(v71 != 0), 0)) {
                        sub_144d9c130(v71);
                    }
                    *(uint64_u *)v70 = 0;
                    *(uint32_u *)v69 = 0;
                    v72 = sub_144d9c140(4, v68);
                    *(uint64_u *)v70 = v72;
                    if (v72 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v69 = v66;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v47)) + 80))), v67, v68);
                *(uint32_u *)v65 = v66;
            }
        } else {
            *(uint32_u *)(((char *)(v47)) + 48) = *(uint32_u *)(((char *)(v48)) + 48);
            *(uint64_u *)(((char *)(v47)) + 40) = *(uint64_u *)(((char *)(v48)) + 40);
        }
        *(uint32_u *)(((char *)(v47)) + 88) = *(uint32_u *)(((char *)(v48)) + 88);
        v40 = *(uint16_u *)&g_14aa55308;
    } else {
        v74 = (uint32_t)v28 - 1;
        v73 = (uint16_t)v39;
        if (v74 <= v73) {
            v75 = v74;
        } else {
            v76 = (uint64_t)(uint32_t)(v73 << 5) * 3;
            v77 = (uint16_t)v39;
            do {
                v78 = *(uint64_u *)&g_14aa55300 + v76;
                *(uint32_u *)v78 = *(uint32_u *)(v78 + 96);
                *(uint128_u *)(v78 + 8) = *(uint128_u *)(v78 + 104);
                v79 = (void *)(v78 + 28);
                *(uint32_u *)v79 = 0;
                v80 = *(uint32_u *)(v78 + 124);
                if (v80 != 0) {
                    v81 = *(ptr_u *)(v78 + 128);
                    v82 = (uint64_t)v80 << 2;
                    v83 = (void *)(v78 + 24);
                    if (*(uint32_u *)v83 < v80) {
                        v84 = (void *)(v78 + 32);
                        v85 = *(uint64_u *)v84;
                        if (v85 != 0) {
                            sub_144d9c130(v85);
                        }
                        *(uint64_u *)v84 = 0;
                        *(uint32_u *)v83 = 0;
                        v86 = sub_144d9c140(4, v82);
                        *(uint64_u *)v84 = v86;
                        if (__builtin_expect(!!(v86 == 0), 1)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v83 = v80;
                    }
                    memcpy(((void *)(*(uint64_u *)(v78 + 32))), v81, v82);
                    *(uint32_u *)v79 = v80;
                }
                *(uint32_u *)(v78 + 48) = *(uint32_u *)(v78 + 144);
                *(uint64_u *)(v78 + 40) = *(uint64_u *)(v78 + 136);
                v87 = (void *)(v78 + 60);
                *(uint32_u *)v87 = 0;
                v88 = *(uint32_u *)(v78 + 156);
                if (v88 != 0) {
                    v89 = *(ptr_u *)(v78 + 160);
                    v90 = ((uint64_t)v88 << 2) + ((uint64_t)v88 << 3);
                    v91 = (void *)(v78 + 56);
                    if (*(uint32_u *)v91 < v88) {
                        v92 = (void *)(v78 + 64);
                        v93 = *(uint64_u *)v92;
                        if (__builtin_expect(!!(v93 != 0), 0)) {
                            sub_144d9c130(v93);
                        }
                        *(uint64_u *)v92 = 0;
                        *(uint32_u *)v91 = 0;
                        v94 = sub_144d9c140(4, v90);
                        *(uint64_u *)v92 = v94;
                        if (v94 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v91 = v88;
                    }
                    memcpy(((void *)(*(uint64_u *)(v78 + 64))), v89, v90);
                    *(uint32_u *)v87 = v88;
                }
                v95 = (void *)(v78 + 76);
                *(uint32_u *)v95 = 0;
                v96 = *(uint32_u *)(v78 + 172);
                if (v96 == 0) goto continue_b65;
                v97 = *(ptr_u *)(v78 + 176);
                v98 = ((uint64_t)v96 << 2) + ((uint64_t)v96 << 3);
                v99 = (void *)(v78 + 72);
                if (*(uint32_u *)v99 < v96) {
                    v100 = (void *)(v78 + 80);
                    v101 = *(uint64_u *)v100;
                    if (__builtin_expect(!!(v101 != 0), 0)) {
                        sub_144d9c130(v101);
                    }
                    *(uint64_u *)v100 = 0;
                    *(uint32_u *)v99 = 0;
                    v102 = sub_144d9c140(4, v98);
                    *(uint64_u *)v100 = v102;
                    if (v102 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v99 = v96;
                }
                memcpy(((void *)(*(uint64_u *)(v78 + 80))), v97, v98);
                *(uint32_u *)v95 = v96;
            continue_b65:
                v103 = v77 + 1;
                *(uint32_u *)(v78 + 88) = *(uint32_u *)(v78 + 184);
                v104 = (uint32_t)*(uint16_u *)&g_14aa55308 - 1;
                v76 = v76 + 96;
                v77 = v103;
            } while (v104 > v77);
            v75 = v104;
        }
        *(uint16_u *)&g_14aa55308 = v75;
        v40 = v75;
    }
L_b106:
    *(uint8_t *)&g_14aa552f8 = 0;
    if (v40 != 0) {
        v105 = ((struct s_142d41550_0 *)(*(ptr_u *)&g_14aa55300));
        v106 = v40;
        sub_142d41550(v105, ((struct s_142d41550_0 *)(((char *)((void *)v105)) + ((uint32_t)(v106 * 3) << 5))), v106);
        goto L_b108;
    L_142d43de1:
        *(uint8_t *)&g_14aa552f8 = 0;
    }
L_b108:
    *(uint8_t *)&g_14aa552f8 = 1;
L_b109:
    v107 = (void *)sub_140de5310(a1);
    if (v107 == NULL) {
        sub_1436849b0(((struct s_143684600_0 *)(*(uint64_u *)&g_14a952388)), a1); return;
    }
    VCALL(v107, 0)(v107, 1);
    v108 = *(uint16_u *)&g_14aa55338;
    v109 = *(uint8_t *)&g_14aa55328 == 0;
    if (__builtin_expect(!!(v109), 0)) {
        if (v108 == 0) {
            *(uint8_t *)&g_14aa55328 = 1;
            sub_1436849b0(((struct s_143684600_0 *)(*(uint64_u *)&g_14a952388)), a1); return;
        }
        v110 = *(ptr_u *)&g_14aa55330;
        v111 = v110;
        v112 = 0;
        while (*(uint32_u *)v111 != a1) {
            v112 = v112 + 1;
            if (v108 == v112) {
                v113 = v108;
                goto L_b129;
            }
            v111 = ((char *)(v111)) + 16;
        }
    } else {
        if (v108 == 0) {
            *(uint8_t *)&g_14aa55328 = 1;
            sub_1436849b0(((struct s_143684600_0 *)(*(uint64_u *)&g_14a952388)), a1); return;
        }
        v110 = *(ptr_u *)&g_14aa55330;
        v114 = v108;
        v115 = (uint64_t)v110;
        do {
            v116 = v114 >> 1;
            v117 = (void *)(v115 + (v116 << 4));
            v118 = *(uint32_u *)v117;
            v114 = v118 >= a1 ? v116 : ~v116 + v114;
            v115 = v118 < a1 ? (uint64_t)v117 + 16 : v115;
        } while ((int64_t)v114 > 0);
        if (v115 == ((uint32_t)v108 << 4) + (uint64_t)v110 || *(uint32_u *)v115 != a1) {
            v113 = v108;
            goto L_b129;
        }
        v112 = (v115 - (uint64_t)v110) >> 4;
    }
    if ((int32_t)v112 < 0) {
        v113 = v108;
    } else if (v109) {
        v119 = (uint32_t)v108 - 1;
        *(uint16_u *)&g_14aa55338 = v119;
        *(uint128_u *)(((char *)(v110)) + (((uint32_t)v112 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v110)) + ((v119 & 0xffff) << 4));
        v113 = *(uint16_u *)&g_14aa55338;
    } else {
        v120 = (uint16_t)v112;
        v121 = (uint32_t)v108 - 1;
        if (v121 <= v120) {
            v122 = v121;
        } else {
            v123 = (uint16_t)v112;
            v124 = (uint64_t)(uint32_t)(v120 << 4) + 16;
            do {
                v125 = v123 + 1;
                v126 = *(uint64_u *)&g_14aa55330 + v124;
                *(uint128_u *)(v126 - 16) = *(uint128_u *)v126;
                v127 = (uint32_t)*(uint16_u *)&g_14aa55338 - 1;
                v123 = v125;
                v124 = v124 + 16;
            } while (v127 > v123);
            v122 = v127;
        }
        *(uint16_u *)&g_14aa55338 = v122;
        v113 = v122;
    }
L_b129:
    *(uint8_t *)&g_14aa55328 = 0;
    if (v113 != 0) {
        v128 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_14aa55330));
        sub_140a03670(v128, ((struct s_140a03670_0 *)(((char *)((void *)v128)) + ((uint32_t)v113 << 4))), v113);
    }
    *(uint8_t *)&g_14aa55328 = 1;
    sub_1436849b0(((struct s_143684600_0 *)(*(uint64_u *)&g_14a952388)), a1); return;
}

void sub_142d441d0(uint32_t a1)
{
    struct s_142d441d0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;
    uint64_t v7;
    struct s_141a978c0_0 *v8;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab188));
    v2 = v1->f0xc_32;
    for (;;) {
        v3 = v2 - 1;
        if (v2 == 0) break;
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v2 = v3;
            continue;
        }
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((uint8_t)sub_143c990a0(((struct s_143c990a0_0 *)(v6)), a1) == 0) {
            v2 = v3;
            continue;
        }
        v7 = *(uint64_u *)(((char *)(v6)) + 8) & 0xfffffffffffffff0;
        sub_141a987a0(((struct s_141502e00_0 *)(v6)), 1);
        v8 = (struct s_141a978c0_0 *)sub_145453850(((void *)(v7)));
        if (v8 == NULL) {
            v2 = v3;
        } else {
            sub_141a978c0(v8, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
            v2 = v3;
        }
    }
    return;
}
