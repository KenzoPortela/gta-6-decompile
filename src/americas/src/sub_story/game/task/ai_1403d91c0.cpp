#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/camera/camera_140a51a70.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/renderer/renderer_141117760.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/script/script_141b458b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/peds/peds_141c2f180.h"
#include "americas/src/sub_story/game/camera/camera_14203ac20.h"
#include "americas/src/sub_story/game/task/ai_1420b2980.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab21f0.h"
#include "americas/src/sub_story/game/scene/scene_144128a20.h"
#include "americas/src/sub_story/game/scene/scene_144128a30.h"
#include "americas/src/sub_story/game/scene/scene_144128b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8630.h"
#include "americas/src/sub_story/game/task/ai_1459bbb90.h"
#include "americas/src/sub_story/game/task/ai_145ceef40.h"

int32_t class_1465aa730::vf2()
{
    uint32_t v1;

    sub_1403d92d0(this);
    sub_14050ef30(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), __noarg);
    sub_1403d94c0(((struct s_140322280_0 *)(((char *)((void *)this)) + 392)), __noarg, __noarg, __noarg);
    sub_1403d9220(((struct s_140057810_32 *)(((char *)((void *)this)) + 464)));
    sub_1403d9750(this);
    sub_1403d9270(this);
    sub_1403d9640(this, __noarg);
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x288_32 = v1;
    return v1;
}

void sub_1403d9220(struct s_1403d9220_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v3 = 16;
        for (;;) {
            VCALL(a1, 3)(a1, ((char *)((void *)a1)) + v3);
            v4 = v3 + 20;
            if (v3 - v2 == -4) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    return;
}

void sub_1403d9270(struct class_1465aa730 *a1)
{
    uint32_t v1;

    if (sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
        v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) != 0), 0)) {
            sub_1403da910(a1);
        } else {
            sub_1403d9330(a1);
        }
    }
    sub_1403d9b00(a1);
    sub_1403d98b0(a1, __noarg); return;
}

void sub_1403d92d0(struct class_1465aa730 *a1)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x2b0_8;
    v2 = ((char *)((void *)a1)) + 640;
    a1->f0x2b0_8 = (v1 & 0x7f) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 0x80);
    v3 = sub_1403d93d0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), ((struct s_140395ba0_33 *)(v2)));
    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xbf) | ((uint8_t)v3 << 6);
    return;
}

void sub_1403d9330(struct class_1465aa730 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x220_64))) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403d9570(a1) != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 104;
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        local_1ec = 0xbbcc6913;
        sub_142aaa570(((struct class_14631d910 *)(v1)), &local_1ec, ((struct s_140322280_0 *)(((char *)((void *)a1)) + 544)), ((struct s_141799f00_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

int8_t sub_1403d93d0(struct s_1403d93d0_0 *a1, struct s_1403d93d0_1 *a2)
{
    struct s_1403d93d0_32 *v1;
    float v2, v9;
    uint128_t v3, v6;
    void *v4;
    uint8_t v5;
    uint32_t v7, v8, v11, v12;
    bool v10;

    v1 = (struct s_1403d93d0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 1) == 0), 1)) {
        v2 = a2->f0x4_f32;
        v3 = 0;
        v4 = ((char *)((void *)a2)) + 4;
        v5 = 0;
    } else {
        v3 = sub_1403d9d50(a1, __noarg, __noarg, __noarg);
        v2 = a2->f0x4_f32;
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v4 = ((char *)((void *)a2)) + 4;
            v5 = 0;
        } else {
            v6 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fbb88)), v2);
            v7 = a2->f0x0_32;
            v8 = *(uint32_u *)&g_14abbef40;
            if (v7 == 0) {
                v9 = 0.0f;
            } else {
                v9 = (float)(int64_t)(uint64_t)(v8 - v7);
            }
            v5 = v9 > as_f32((uint32_t)v6);
            v10 = f32_unordered(v2, 0.0f);
            if (!f32_lessgreater(v2, 0.0f) && !v10) {
                v11 = v8;
                v4 = ((char *)((void *)a2)) + 4;
                a2->f0x0_32 = v11;
                *(uint32_u *)v4 = v3;
                return v5;
            }
            v4 = ((char *)((void *)a2)) + 4;
        }
    }
    if (!(v2 > 0.0f)) {
        *(uint32_u *)v4 = v3;
        return v5;
    }
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || f32_unordered(as_f32((uint32_t)v3), 0.0f)), 1)) {
        *(uint32_u *)v4 = v3;
        return v5;
    }
    v12 = 0;
    a2->f0x0_32 = v12;
    *(uint32_u *)v4 = v3;
    return v5;
}

void sub_1403d94c0(struct s_1403d94c0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v5;
    struct s_1403d94c0_32 *v2;
    struct s_1403da080_2 *v4;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1403d94c0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        a1->f0x28_32 = 4;
        sub_1456b8630(a1);
        v3 = a1->f0x28_32;
    } else {
        v4 = (struct s_1403da080_2 *)sub_145213ad0(((struct s_1400016d0_33 *)(v2->f0x40_64)));
        if (v4 == NULL) {
            a1->f0x28_32 = 4;
            sub_1456b8630(a1);
            v3 = a1->f0x28_32;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            if (v1 == 1) {
                sub_1403da7e0(a1, v5, v4);
                v3 = a1->f0x28_32;
                a4 = __clobbered_xmm3;
            } else {
                v3 = v1;
            }
            if (v3 == 2) {
                sub_1403d9f80(a1, v5, v4, a4);
                v3 = a1->f0x28_32;
            }
            if (v3 == 3) {
                sub_1403d9fc0(a1);
                v3 = a1->f0x28_32;
            }
            if (v3 == 4) {
                sub_1456b8630(a1);
                v3 = a1->f0x28_32;
            }
        }
    }
    if (v3 != 0) {
        a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_1403d9570(struct class_1465aa730 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1403d9570_33 *v2;
    struct s_1403d9570_36 *v7;

    if (sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(!sub_overflow_s8(0, a1->f0x2b0_8 & 0xc0)), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1403d9570_33 *)sub_144eda820(v1);
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (((uint8_t)v3 & 2) != 0) {
            return 1;
        }
        v4 = v2->f0x10_32;
        v2 = (struct s_1403d9570_33 *)sub_145478b60(v4, v3, 0, 0, 1);
        if (((((uint8_t)v4 & 0xc) != 0) | (uint8_t)(uint64_t)v2) != 0) {
            return 1;
        }
    }
    v5 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1403d9570_33 *)sub_144f47580(v5, 0, 0);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 1;
    }
    v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v7 = (struct s_1403d9570_36 *)sub_1450f21c0(v6);
    if (v7 != NULL) {
        v2 = (struct s_1403d9570_33 *)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1403d9640(struct class_1465aa730 *a1, uint64_t a2)
{
    void *v1;
    struct s_1403d9640_32 *v2;
    uint32_t v3, v7;
    struct s_1403d9640_34 *v4;
    bool v5;
    uint8_t v6;
    struct s_1403d9640_35 *v8;
    struct s_1403d9640_36 *v9;

    v1 = ((char *)((void *)a1)) + 104;
    v2 = (struct s_1403d9640_32 *)sub_1451dc3c0(((struct class_14631d910 *)(v1)), (a2 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = (struct s_1403d9640_34 *)sub_144dd7540(v3);
    v5 = v4 != NULL;
    if (v5) {
        v6 = (v4->f0x10_8 & 0x20) >> 5;
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!((a1->f0x2b0_8 & 0x40) != 0 && v2->f0x2a_8 != 1), 0)) {
        if (v6 == 0) {
            if (*(int32_u *)&g_14aaf3030 <= 0) {
                sub_140d87a10(((struct s_1403222f0_0 *)(v2)), 0);
            }
        } else {
            v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((uint8_t)sub_14203ac20(v7) != 0) {
                if (*(int32_u *)&g_14aaf3030 < 1) {
                    sub_140d87a10(((struct s_1403222f0_0 *)(v2)), 0);
                }
            }
        }
    }
    if (!v5 || (v4->f0x11_8 & 8) == 0) {
        return;
    }
    v8 = (struct s_1403d9640_35 *)v4->f0x8e8_64;
    if (v8 != NULL) {
        v9 = (struct s_1403d9640_36 *)sub_1450f21c0(v8->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0) {
                sub_140fbe570(((struct class_14631d910 *)(v1)), 0); return;
            }
        }
    }
    return;
}

void sub_1403d9750(struct class_1465aa730 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5;
    int32_t v3;
    uint32_t v4, v6, v8;
    struct s_1403d9750_33 *v7;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[4];

    a1->f0x2b1_8 = a1->f0x2b1_8 & 0xfe;
    v1 = a1->f0x2b0_8;
    a1->f0x2b0_8 = (v1 & 0xcf) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 0x20);
    v2 = a1->f0x248_64;
    v3 = a1->f0x294_32;
    if (__builtin_expect(!!(((v3 > 0) & (v2 == 0)) == 1), 0)) {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(1))), &local_20, 0x70495c43);
        sub_141117760(&local_24, local_20, local_1c, 0, 0, 1);
        v4 = local_24;
        if (v4 <= 0xfffffffd) {
            v5 = sub_1412a9840(v4);
            a1->f0x248_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v4, (uint32_t)v5, 0, 0)));
        }
    } else if (((v3 < 1) & (v2 != 0)) == 1) {
        sub_1408925f0(((char *)((void *)a1)) + 584);
    }
    if (__builtin_expect(!!(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) == 0), 0)) {
        return;
    }
    v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v7 = (struct s_1403d9750_33 *)sub_144eda820(v6);
    if (v7 != NULL) {
        v8 = v7->f0x14_32;
        if (__builtin_expect(!!(((uint8_t)v8 & 2) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_145478b60(v7->f0x10_32, v8, 0, 0, 1) == 0), 1)) {
                a1->f0x2a0_32 = 0;
                return;
            }
        }
        a1->f0x2a0_32 = a1->f0x2a0_32 + (*(uint32_u *)&g_14abbef40 - a1->f0x288_32);
        return;
    }
    a1->f0x2a0_32 = 0;
    return;
}

void sub_1403d98b0(struct class_1465aa730 *a1, uint64_t a2)
{
    void *v1;
    struct s_1403d98b0_32 *v2;
    struct s_1403d98b0_33 *v3;
    struct s_1403d98b0_34 *v4, *v10;
    uint32_t v5, v6;
    uint64_t v7, v9, v11;
    uint128_t v8;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    v1 = ((char *)((void *)a1)) + 104;
    v2 = (struct s_1403d98b0_32 *)sub_1451dc3c0(((struct class_14631d910 *)(v1)), (a2 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((v2->f0x2ad_8 & 1) != 0) {
        return;
    }
    v3 = (struct s_1403d98b0_33 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v4 = (struct s_1403d98b0_34 *)v2->f0x1c8_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xa3c_32 == 0xc6e0c121) {
        v5 = v3->f0x9c_32;
        if ((uint32_t)sub_144e23940(v5) != 6) {
            v6 = v5;
        } else {
            sub_1459bbb90(v2, f32_to_i32_trunc(*(float_u *)(g_1499fb788 + ((uint64_t)*(uint8_t *)&g_1499fb794 << 2))));
            sub_140d87a10(((struct s_1403222f0_0 *)(v2)), 0);
            sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
            sub_140a51a70(((struct class_14631d910 *)(v1)), ((void *)(&g_1465aa8b4)), ((struct s_1408b1e60_1 *)(local_1f8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v7 = *(uint64_u *)&local_1f8[216];
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            v6 = v3->f0x9c_32;
        }
        ((void (*)(FD_ANYARGS))sub_145ceef40)(v6,   &v8);
        if (!(as_f32((uint32_t)v8) >= 1.0f) || (v3->f0xb1_8 & 4) == 0) {
            sub_1459bbb90(v2, f32_to_i32_trunc(*(float_u *)((uint64_t)v3 == *(uint64_u *)&g_14ab56e38 ? ((uint64_t)*(uint8_t *)&g_1499fb784 << 2) + (uint64_t)g_1499fb778 : ((uint64_t)*(uint8_t *)&g_1499fb794 << 2) + (uint64_t)g_1499fb788)));
            sub_140d87a10(((struct s_1403222f0_0 *)(v2)), 0);
            sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
            sub_140a51a70(((struct class_14631d910 *)(v1)), ((void *)(&g_1465aa8b8)), ((struct s_1408b1e60_1 *)(local_1f8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v9 = *(uint64_u *)&local_1f8[216];
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
    }
    v10 = (struct s_1403d98b0_34 *)v2->f0x1c8_64;
    if (v10 == NULL || v10->f0xa3c_32 != 0xf3804a77) {
        return;
    }
    if ((uint32_t)sub_144e23940(v3->f0x9c_32) == 6) {
        sub_1459bbb90(v2, f32_to_i32_trunc(*(float_u *)(g_1499fb798 + ((uint64_t)*(uint8_t *)&g_1499fb7a4 << 2))));
        sub_140d87a10(((struct s_1403222f0_0 *)(v2)), 0);
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        sub_140a51a70(((struct class_14631d910 *)(v1)), ((void *)(&g_1465aa8bc)), ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v11 = *(uint64_u *)&local_1f8[216];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    return;
}

void sub_1403d9b00(struct class_1465aa730 *a1)
{
    uint32_t v1, v4, v6, v9, v11, v16;
    uint64_t v2, v5, v14, v15, v18;
    struct s_1403d9b00_35 *v3;
    struct s_144dd3550_0 *v7;
    struct s_1403d9b00_33 *v8;
    struct s_1403d9b00_36 *v10;
    struct s_144dd3550_0 *v12;
    struct s_1403d9b00_37 *v13;
    int32_t v17;
    int64_t v19, v20;
    uint32_t local_20c;
    uint32_t local_208;
    uint8_t local_1f8[212];
    uint8_t local_e8[20];

    if (__builtin_expect(!!(a1->f0x258_32 == 0), 1)) {
        return;
    }
    if (sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return;
    }
    v2 = a1->f0x250_64;
    if (v2 == 0) {
        v3 = ((struct s_1403d9b00_35 *)(*(ptr_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = a1->f0x250_64;
        } else {
            v4 = v3->f0x190_32;
            if (v4 != 0) {
                v2 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v4, 180)));
                a1->f0x250_64 = v2;
                if (v2 != 0) goto L_b5;
            }
            v2 = *(uint64_u *)&g_1499fb668;
            a1->f0x250_64 = v2;
        }
        if (v2 == 0) {
            return;
        }
    }
L_b5:
    if (__builtin_expect(!!(*(uint32_u *)(v2 + 4) == 0), 1)) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + (v5 << 2) + 8);
        v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v6)), &local_208);
        v8 = (struct s_1403d9b00_33 *)sub_144dd3550(v7, local_208, 181);
        if (v8 == NULL) goto continue_1403d9bbc;
        if (a1->f0x258_32 != v8->f0x4_8) goto continue_1403d9bbc;
        v9 = *(uint32_u *)&g_14aa31a7c;
        if (v9 < a1->f0x298_32) {
            return;
        }
        v10 = (struct s_1403d9b00_36 *)sub_144128a30(((struct s_1410f13f0_2 *)(v8)));
        if (v10 != NULL) {
            sub_1407d1e30(((struct class_1466e56c0 *)(&local_208)));
            v11 = v10->f0x4_32;
            v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v11)), &local_20c);
            v13 = (struct s_1403d9b00_37 *)sub_144dd3550(v12, local_20c, 200);
            if (v13 != NULL) {
                sub_141c2f180(local_1f8, v13->f0x4_32);
            }
            *(uint32_u *)&local_e8[16] = v10->f0x0_32;
            sub_141799880(((struct class_14631d910 *)(((char *)((void *)a1)) + 104)), ((struct s_141799880_1 *)(&local_208)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_1f8[210] != 0) {
                v14 = *(uint64_u *)&local_1f8[200];
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = *(uint64_u *)&g_14ab7ef38;
        v16 = v8->f0x8_32;
        v17 = v8->f0xc_32 - v16 + 1;
        v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v18;
        v19 = (uint32_t)v18 & 0x7fffffff;
        v20 = v19 / v17;
        if ((int32_t)v20 != v20) __trap("de");
        a1->f0x298_32 = v9 + v16 + (uint32_t)(v19 % v17);
        return;
    continue_1403d9bbc:
        v2 = a1->f0x250_64;
        v5 = v5 + 1;
    } while (v5 < *(uint32_u *)(v2 + 4));
    return;
}

float sub_1403d9d50(struct s_1403d9d50_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[16];

    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_38);
    ((int32_t (*)(FD_ANYARGS))sub_140b74770)(a1, local_38, 1, (a4 & 0xffffffffffffff00) | 1, 0,   &v1);
    sub_1403d9dd0(local_48, *(uint32_u *)(a1->f0x20_64 + 612), a1->f0x9c_32);
    return f32_max_x86(as_f32((uint32_t)v1) - *(float_u *)&local_48[8], 0.0f);
}

void sub_1403d9dd0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403e2d30_0 *v1;
    struct s_144db5c70_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (struct s_1403e2d30_0 *)sub_144fa1020(a3);
    sub_1403e2d30(v1, 0x34c53e77, &local_e8);
    sub_144ef49b0(v1, 1, local_d8);
    *(uint128_t *)a1 = local_e8;
    if ((uint8_t)sub_144ead9e0(a2) != 0) {
        v2 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_1499fbb80));
        if (v2 != NULL) {
            v3 = *(uint128_t *)&local_d8[48];
            v4 = *(uint128_t *)local_d8;
            v5 = *(uint128_t *)&local_d8[16];
            v6 = *(uint128_t *)&local_d8[32];
            v7 = v_fsub32x4(local_e8, v3);
            v8 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v2, 0xb6606c9e,   &v13);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v2, 0x80950108,   &v14);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v2, 0x9303a5e5,   &v15);
            v16 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, 2, 3), v13, 0, 1, 4, 3), v15, 0, 1, 2, 4));
            v17 = (uint32_t)v16;
            *(uint128_t *)a1 = v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3)));
        }
    }
    return;
}

void sub_1403d9f80(struct s_1403d9f80_0 *a1, uint32_t a2, struct s_1403da080_2 *a3, uint128_t a4)
{
    uint64_t v1;

    v1 = sub_1403da080(a1, a2, a3, a4);
    sub_1403da250(a1);
    if ((uint8_t)v1 == 0) {
        a1->f0x28_32 = 3;
        return;
    }
    sub_1403da520(a1, a2); return;
}

void sub_1403d9fc0(struct s_1403d9fc0_0 *a1)
{
    struct s_1459bbb90_0 *v1;
    struct s_1451dc740_0 *v2;
    uint8_t v3;
    struct s_140d87a10_0 *v4;

    v1 = (struct s_1459bbb90_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64)));
    if (v1 != NULL) {
        sub_1459bbb90(v1, f32_to_i64_trunc(*(float_u *)(g_147bd12e0 + ((uint64_t)*(uint8_t *)&g_147bd12ec << 2))));
        sub_140d87a10(((struct s_1403222f0_0 *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64))))), 0);
    }
    v2 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64)));
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1451dc740(v2, 1) == 0), 0)) {
            v3 = a1->f0x41_8;
            v4 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64)));
            if (v3 == 0) {
                sub_140d87a10(v4, 0);
            } else {
                sub_141bdf310(v4);
            }
        }
    }
    if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64))) == 0) {
        if (__builtin_expect(!!(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64))) == 0), 0)) {
            a1->f0x28_32 = 4;
        }
    }
    return;
}

int32_t sub_1403da080(struct s_1403da080_0 *a1, uint32_t a2, struct s_1403da080_2 *a3, uint128_t a4)
{
    struct s_1403da080_32 *v1;
    bool v2;
    float v3, v5, v6;
    uint128_t v4;
    uint64_t v7, v11;
    uint8_t v8, v13, v15;
    uint32_t v9;
    struct s_1403da080_33 *v10;
    struct s_1403da080_34 *v12;
    void *v14;
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, local_78);
    v1 = (struct s_1403da080_32 *)sub_144e63d10(a3->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = *(float_u *)&local_78[8];
        ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], __noarg, a4,   &v4);
    } else {
        v5 = v1->f0x648_f32;
        if (v5 != -1000000.0f) {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v1)) + 1600)), local_68);
            v3 = *(float_u *)&local_78[8];
            v4 = *(uint32_u *)&local_68[8];
        } else {
            v3 = *(float_u *)&local_78[8];
            ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], __noarg, a4,   &v4);
        }
    }
    v6 = v3 - as_f32((uint32_t)v4);
    if (!(v6 > *(float_u *)(g_147bd1310 + ((uint64_t)*(uint8_t *)&g_147bd131c << 2)))) {
        a1->f0x40_16 = 0;
        v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        sub_141b45970(a1, v6);
        if (v2) {
            *(uint128_t *)local_68 = 0;
        } else {
            sub_144e40a00(v1, local_68);
        }
        if (a1->f0x34_32 + a1->f0x30_32 >= a2) {
            v8 = 0;
        } else {
            v8 = *(float_u *)&local_68[8] > as_f32(*(uint32_u *)(g_147bd12f0 + ((uint64_t)*(uint8_t *)&g_147bd12fc << 2)) ^ 0x80000000);
        }
        v9 = a3->f0x9c_32;
        v10 = (struct s_1403da080_33 *)sub_144dd1230(v9);
        if (!v2) {
            a3 = (struct s_1403da080_2 *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
            if ((v1->f0x234_8 & 0x40) != 0) goto L_b18;
        }
        if (v10 == NULL) {
            a3 = NULL;
        } else {
            a3 = (struct s_1403da080_2 *)(((uint64_t)a3 & 0xffffffffffffff00) | v10->f0x10_8);
        }
    L_b18:
        v11 = sub_144da10f0(v9);
        v12 = (struct s_1403da080_34 *)sub_144eda820(v9);
        if (__builtin_expect(!!((uint8_t)sub_1450a1730(v9) != 0), 0)) {
            v13 = 1;
        } else if (v12 == NULL || (v12->f0x15_8 & 0x40) == 0) {
            v13 = 0;
        } else {
            v14 = (void *)(v11 + 848);
            v13 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v14)), 304) == -1;
        }
        v15 = (uint8_t)(uint64_t)a3 | v13;
        a1->f0x40_8 = 1;
        a1->f0x41_8 = ~v15 & 1;
        v7 = ((uint64_t)a3 & 0xffffffffffffff00) | ((v15 | v8) ^ 1);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_1403da250(struct s_1403da250_0 *a1)
{
    struct s_145213ad0_0 *v1;
    struct s_1403da250_33 *v2;
    struct s_1403da250_35 *v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_1403da250_36 *v6;
    uint32_t v7, v8, v9;
    float v10;
    uint64_t v11, v12, v14;
    struct s_140e12630_0 *v13;
    uint8_t local_1f4[12];
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
    v2 = (struct s_1403da250_33 *)sub_145213ad0(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0), 0)) {
        v3 = (struct s_1403da250_35 *)sub_145213ad0(v1);
        v4 = v3->f0x30_8;
        v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
        if (v5 != NULL) {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            *(ptr_u *)local_1e8 = local_1f4;
            *(ptr_u *)&local_1e8[8] = (void *)sub_142ab21f0;
            *(uint32_u *)&local_1f4[4] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
            *(ptr_u *)&local_1e8[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_1f4[8] = 0;
            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
            sub_1407e3090(v5, v3, 0xe61709e7, local_1e8);
        }
    } else {
        if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64))) != 0) {
            return;
        }
        *(uint32_u *)local_1f4 = 0xf85dd899;
        sub_1403da480(((struct class_1466e56c0 *)(local_1e8)), local_1f4);
        if (__builtin_expect(!!(a1->f0x2c_f32 >= *(float_u *)(g_147bd12b0 + ((uint64_t)*(uint8_t *)&g_147bd12bc << 2))), 0)) {
            *(uint8_t *)&local_1e8[28] = 1;
            v9 = 0x4fae2225;
        } else {
            v10 = *(float_u *)(g_147bd12a0 + ((uint64_t)*(uint8_t *)&g_147bd12ac << 2));
            if (v10 >= 1.0f) {
                v9 = 0xb1d6635f;
            } else {
                v11 = *(uint64_u *)&g_14ab7ef38;
                v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v12;
                v9 = v10 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f ? (uint32_t)0xb1d6635f : 0xc13b5c31;
            }
        }
        *(uint32_u *)&local_c8[16] = v9;
        sub_1403da4b0(((struct class_14631d910 *)(a1->f0x20_64)), ((struct s_140322280_0 *)(((char *)((void *)a1)) + 16)), ((struct s_141799f00_1 *)(local_1e8)));
        v13 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64)));
        if (v13 != NULL) {
            sub_1403da470(v13);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v14 = *(uint64_u *)&local_1e8[216];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    return;
}

int32_t sub_1403da470(struct s_140e12630_0 *a1)
{
    return sub_140e12630(a1);
}

struct s_1407d1e30_0 *sub_1403da480(struct s_1407d1e30_0 *a1, void *a2)
{
    sub_1407d1e30(a1);
    sub_142a9e610(((struct s_1402246e0_0 *)(a1)), *(uint32_u *)a2);
    return a1;
}

int32_t sub_1403da4b0(struct s_140e810f0_0 *a1, struct s_140322280_0 *a2, struct s_1454c6f00_1 *a3)
{
    uint64_t v1, v2;
    uint8_t local_228[228];
    uint8_t local_108[240];

    sub_1454c6f00(((struct s_1454c6f00_0 *)(local_228)), a3);
    v1 = sub_140e810f0(a1, a2, ((struct s_140e810f0_2 *)(local_228)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (__builtin_expect(!!(*(uint16_u *)&local_228[226] != 0), 0)) {
        v2 = *(uint64_u *)&local_228[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

void sub_1403da520(struct s_1403da520_0 *a1, uint32_t a2)
{
    struct s_145213ad0_0 *v1;
    struct s_1403da520_33 *v2;
    struct s_1403da520_36 *v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_1403da520_37 *v6;
    uint32_t v7, v8, v11;
    void *v9;
    struct s_1403da520_35 *v10;
    float v12;
    struct s_1403da520_32 *v13, *v14;
    uint64_t v15;
    struct s_140d87a10_0 *v16;
    uint8_t local_204[12];
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if (a1->f0x40_8 == 1) {
        if ((uint8_t)sub_144f862f0() == 0) {
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
            v2 = (struct s_1403da520_33 *)sub_145213ad0(v1);
            if (v2 == NULL) {
                return;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
                v3 = (struct s_1403da520_36 *)sub_145213ad0(v1);
                v4 = v3->f0x30_8;
                v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
                if (v5 == NULL) {
                    return;
                }
                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                *(ptr_u *)local_1f8 = local_204;
                *(ptr_u *)&local_1f8[8] = (void *)sub_14244aa20;
                *(uint32_u *)&local_204[4] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
                *(ptr_u *)&local_1f8[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_204[8] = 0;
                *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
                sub_1407e3090(v5, v3, 0xe61709e7, local_1f8);
                return;
            }
            if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64))) != 0) {
                return;
            }
            if (!(a1->f0x2c_f32 >= *(float_u *)(g_147bd12b0 + ((uint64_t)*(uint8_t *)&g_147bd12bc << 2)))) {
                return;
            }
            *(uint32_u *)local_204 = 0xf85dd899;
            sub_1403da480(((struct class_1466e56c0 *)(local_1f8)), local_204);
            *(uint8_t *)&local_1f8[28] = 1;
            v9 = (void *)sub_144dd30b0(v2->f0x9c_32);
            v10 = (struct s_1403da520_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v9, 44)(v9))), 0x8d9c7e3f);
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x84_32;
            }
            v12 = a1->f0x2c_f32;
            if (v12 >= *(float_u *)(g_147bd12d0 + ((uint64_t)*(uint8_t *)&g_147bd12dc << 2))) {
                v13 = (struct s_1403da520_32 *)a1->f0x20_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 11))(v13, &g_14631e18c, 0)   != 0) {
                    if (a1->f0x42_8 == 1) {
                        *(uint32_u *)&local_d8[16] = 0x1645c5fd;
                        a1->f0x42_8 = 0;
                        goto L_1403da798;
                    }
                }
                v14 = (struct s_1403da520_32 *)a1->f0x20_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 11))(v14, &g_14631e188, 0)   == 0) {
                    *(uint32_u *)&local_d8[16] = 0x15c3d535;
                } else {
                    *(uint32_u *)&local_d8[16] = 0xf753e8fd;
                }
            } else if (v12 >= *(float_u *)(g_147bd12c0 + ((uint64_t)*(uint8_t *)&g_147bd12cc << 2))) {
                *(uint32_u *)&local_d8[16] = 0x15c3d535;
            } else if (v11 + (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1290 + ((uint64_t)*(uint8_t *)&g_147bd129c << 2))) >= a2) {
                *(uint8_t *)&local_1f8[28] = 0;
                *(uint32_u *)&local_d8[16] = 0x15c3d535;
            } else {
                *(uint32_u *)&local_d8[16] = 0x765ab900;
            }
        L_1403da798:
            sub_140e80f90(((void *)(a1->f0x20_64)), a1, ((struct s_141799f00_1 *)(local_1f8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] == 0) {
                return;
            }
            v15 = *(uint64_u *)&local_1f8[216];
            if (v15 == 0) {
                return;
            }
            sub_144d9c130(v15);
            return;
        }
    }
    v16 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64)));
    if (v16 == NULL) {
        return;
    }
    sub_140d87a10(v16, 0); return;
}

void sub_1403da7e0(struct s_1403da7e0_0 *a1, uint32_t a2, struct s_1403da7e0_2 *a3)
{
    void *v1;
    uint32_t v2, v3, v6, v10, v11, v12;
    struct s_1403da7e0_32 *v4;
    uint64_t v5;
    float v7, v9;
    struct s_1403da7e0_33 *v8;

    a1->f0x40_16 = 257;
    a1->f0x42_8 = 1;
    v1 = (void *)sub_144dd30b0(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = a1->f0x38_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            v3 = f32_to_i64_trunc(*(float_u *)(g_147bd1270 + ((uint64_t)*(uint8_t *)&g_147bd127c << 2)));
        }
    } else {
        v4 = (struct s_1403da7e0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x86618e11);
        if (v4 != NULL) {
            v5 = sub_144da3240(((struct class_1465fb480 *)(v4->f0x40_64)));
            if (__builtin_expect(!!(v5 == *(uint64_u *)&g_1499f9ef8), 0)) {
                v3 = 0;
                goto L_b9;
            }
        }
        v6 = a1->f0x38_32;
        if (v6 != 0) {
            v3 = v6;
        } else {
            v7 = (float)(int64_t)(uint64_t)a2;
            v8 = (struct s_1403da7e0_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xe41402ca);
            v9 = *(float_u *)(g_147bd1280 + ((uint64_t)*(uint8_t *)&g_147bd128c << 2));
            if (!(v9 + (float)(int64_t)(uint64_t)v8->f0x1c4_32 >= v7)) {
                v3 = f32_to_i64_trunc(*(float_u *)(g_147bd1270 + ((uint64_t)*(uint8_t *)&g_147bd127c << 2)));
            } else {
                v3 = f32_to_i64_trunc(v9);
            }
        }
    }
L_b9:
    a1->f0x38_32 = 0;
    v10 = a3->f0x9c_32;
    if ((uint8_t)sub_144e71090(v10) == 0) {
        v11 = (uint32_t)sub_1404cb600(v10);
        if (v11 == 0) {
            v12 = 2;
            a1->f0x28_32 = v12;
            return;
        }
        if (v11 + v3 >= a2) {
            v12 = 2;
            a1->f0x28_32 = v12;
            return;
        }
    }
    v12 = 4;
    a1->f0x28_32 = v12;
    return;
}

void sub_1403da910(struct class_1465aa730 *a1)
{
    uint32_t v1, v11, v18, v25, v30, v31, v40;
    uint64_t v2, v5, v6, v8, v9, v10, v17, v21, v24, v28, v29, v32, v34, v35, v36, v37, v45, v46, v47;
    bool v3;
    int8_t v4, v7, v14;
    struct s_1403da910_34 *v12;
    float v13, v43;
    int8_t v15;
    void *v16, *v20, *v33, *v41, *v44;
    struct s_1403da910_36 *v19;
    struct s_1403da910_41 *v22;
    struct s_1403da910_42 *v23;
    struct s_1409519a0_0 *v26, *v48;
    struct s_140e12630_0 *v27;
    struct s_140e81040_0 *v38;
    struct s_140d87a10_0 *v39;
    struct s_1403da910_40 *v42;
    uint8_t local_9c0[24];
    uint8_t local_9a8[228];
    uint8_t local_888[464];
    uint8_t local_62e[29];
    uint8_t local_608[228];
    uint8_t local_4e8[193];
    uint8_t local_418[264];
    uint8_t local_2f8[131];
    uint8_t local_248[228];
    uint8_t local_128[184];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = sub_144e63d10(v1);
    v3 = v2 == 0;
    if (!v3) {
        if ((*(uint8_t *)(v2 + 564) & 0x40) != 0) {
            v4 = a1->f0x2b0_8;
            if ((v4 & 1) != 0) {
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
            } else {
                sub_144128b00(a1);
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2b0_8;
            }
            v6 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | 1);
            goto L_b8;
        }
    }
    v7 = a1->f0x2b0_8;
    if ((v7 & 1) == 0) {
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
        v6 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 0xfe);
    } else {
        sub_144128a20(a1);
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2b0_8;
        v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 0xfe);
    }
L_b8:
    a1->f0x2b0_8 = v6;
    v10 = sub_1420b2980(((struct class_1465fb480 *)(a1->f0x40_64)), v6);
    v11 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v12 = (struct s_1403da910_34 *)sub_144fdf400(v11);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x5f14_f32;
    v14 = a1->f0x2b0_8;
    v15 = v14;
    if ((v14 & 0x40) != 0) {
        v16 = ((char *)((void *)a1)) + 576;
        v17 = sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if (!v3 && v17 == 0 && (*(uint8_t *)(v2 + 548) & 0x20) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_9a8)));
            v18 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v19 = (struct s_1403da910_36 *)sub_144dd30d0(v18);
            if (v19 != NULL) {
                v20 = (void *)v19->f0x60_64;
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v21 = VCALL(v20, 20)(v20, 0);
                }
                *(uint64_u *)&local_888[456] = v21;
            }
            v22 = (struct s_1403da910_41 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
            *(uint64_u *)&local_888[392] = ((uint64_u)(sub_145020220(v22->f0x30_8, v22->f0x9c_32)));
            v23 = (struct s_1403da910_42 *)a1->f0x248_64;
            if (v23 == NULL) {
                *(uint8_t *)&local_62e[28] = *(uint8_t *)&local_62e[28] | 8;
            } else {
                v24 = v23->f0x10_64;
                if (v24 == 0) {
                    *(uint8_t *)&local_62e[28] = *(uint8_t *)&local_62e[28] | 8;
                } else {
                    *(uint64_u *)&local_888[400] = v24;
                }
            }
            *(uint64_u *)&local_9c0[16] = 0xffffffffffffffff;
            v25 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
            sub_1453cee00(local_608, 0xeeac8a4f, v25);
            *(uint64_u *)local_9c0 = (uint64_t)*(uint32_u *)local_608 | 0xffffffff00000000;
            *(uint64_u *)&local_9c0[8] = 0xffffffff4d9335cc;
            sub_1413280b0(((struct s_14077d5c0_0 *)(local_9c0)));
            sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_9c0)), ((struct s_140094bc0_1 *)(v16)), ((uint64_t)(local_9a8)), 1);
            sub_144de1380(local_62e);
        }
        if (sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
            if ((uint8_t)sub_140225300(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)))))) != 0) {
                v26 = (struct s_1409519a0_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x220_64)));
                if (v26 == NULL) {
                    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xfd) | (((uint8_t)v10 | (v13 > 4.0f)) << 1);
                    return;
                }
                sub_140d87a10(((struct s_1403222f0_0 *)(v26)), 0);
                a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xfd) | (((uint8_t)v10 | (v13 > 4.0f)) << 1);
                return;
            }
        }
        if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x220_64))) != 0) {
            a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xfd) | (((uint8_t)v10 | (v13 > 4.0f)) << 1);
            return;
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_9a8)));
        sub_141aa9b10(((struct s_1402246e0_0 *)(local_9a8)), 0x620c0cb0);
        sub_140223f80(((struct class_14631d910 *)(((char *)((void *)a1)) + 104)), ((void *)(&g_1465aa8b0)), ((struct s_140322280_0 *)(((char *)((void *)a1)) + 544)), ((struct s_141799f00_1 *)(local_9a8)));
        v27 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x220_64)));
        if (v27 != NULL) {
            sub_1403da470(v27);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_888)));
        if (*(uint16_u *)&local_9a8[226] != 0) {
            v28 = *(uint64_u *)&local_9a8[216];
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        }
    } else {
        if (a1->f0x2b2_8 == 1) {
            if ((a1->f0x2b4_8 & 1) != 0) {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_9a8)));
                *(uint32_u *)&local_888[16] = 0x68a2ba4d;
                sub_141799880(((struct class_14631d910 *)(((char *)((void *)a1)) + 104)), ((struct s_141799880_1 *)(local_9a8)));
                a1->f0x2b4_8 = a1->f0x2b4_8 & 0xfe;
                sub_1403c9020(((struct s_140008d40_0 *)(local_888)));
                if (*(uint16_u *)&local_9a8[226] != 0) {
                    v29 = *(uint64_u *)&local_9a8[216];
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
                v15 = a1->f0x2b0_8;
            }
        }
        if (v15 < 0) {
            if (__builtin_expect(!!((v15 & 2) != 0), 1)) {
                v30 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                if ((uint8_t)sub_144e23920(v30) == 0) {
                    v31 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                    v32 = sub_144e6ea40(v31);
                    if (v32 != 0) {
                        *(uint32_u *)local_9a8 = 0;
                        if ((uint8_t)sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v32))))), 0xad67c4f1, local_9a8) != 0) {
                            if (*(float_u *)(g_1499fbbc0 + ((uint64_t)*(uint8_t *)&g_1499fbbcc << 2)) > *(float_u *)local_9a8) {
                                v33 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                                if (v33 == NULL) goto L_b52;
                                sub_1407d1e30(((struct class_1466e56c0 *)(local_418)));
                                *(uint8_t *)&local_2f8[130] = 0;
                                *(uint8_t *)&local_418[263] = 0;
                                *(uint8_t *)&local_418[16] = 1;
                                sub_141aa9b10(((struct s_1402246e0_0 *)(local_418)), 0x620c0cb0);
                                sub_141a20850(((struct s_141a20850_0 *)(local_9a8)), ((struct s_1408b1e60_1 *)(local_418)));
                                *(uint32_u *)&local_888[16] = 0x44b53249;
                                *(uint64_u *)&local_888[176] = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                                *(uint8_t *)&local_888[192] = 0;
                                sub_141a20850(((struct s_141a20850_0 *)(local_608)), ((struct s_1408b1e60_1 *)(local_418)));
                                *(uint32_u *)&local_4e8[16] = 0x44b54fbe;
                                *(uint64_u *)&local_4e8[176] = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                                *(uint8_t *)&local_4e8[192] = 0;
                                sub_141a20850(((struct s_141a20850_0 *)(local_248)), ((struct s_1408b1e60_1 *)(local_418)));
                                *(uint32_u *)&local_128[16] = 0x44b54baf;
                                *(uint64_u *)&local_128[176] = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                                VCALL(v33, 2)(v33, local_9a8);
                                VCALL(v33, 2)(v33, local_608);
                                VCALL(v33, 2)(v33, local_248);
                                sub_140364880(((struct class_146627d10 *)(((char *)(v33)) + 16)));
                                sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
                                if (*(uint16_u *)&local_248[226] != 0) {
                                    v34 = *(uint64_u *)&local_248[216];
                                    if (v34 != 0) {
                                        sub_144d9c130(v34);
                                    }
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_4e8)));
                                if (*(uint16_u *)&local_608[226] != 0) {
                                    v35 = *(uint64_u *)&local_608[216];
                                    if (v35 != 0) {
                                        sub_144d9c130(v35);
                                    }
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_888)));
                                if (*(uint16_u *)&local_9a8[226] != 0) {
                                    v36 = *(uint64_u *)&local_9a8[216];
                                    if (v36 != 0) {
                                        sub_144d9c130(v36);
                                    }
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
                                if (*(uint16_u *)&local_418[226] == 0) goto L_b52;
                                v37 = *(uint64_u *)&local_418[216];
                                if (v37 == 0) goto L_b52;
                                sub_144d9c130(v37);
                                goto L_b52;
                            }
                        }
                    }
                    v38 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x220_64)));
                    if (v38 == NULL) goto L_b52;
                    sub_140e81040(v38);
                    goto L_b52;
                }
            }
            v39 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x220_64)));
            if (v39 != NULL) {
                sub_140d87a10(v39, 0);
            }
        L_b52:
            v40 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v41 = (void *)sub_144dd30b0(v40);
            if (v41 != NULL) {
                v42 = (struct s_1403da910_40 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v41, 44)(v41))), 0xcadd9676);
                if (v42 != NULL) {
                    v43 = *(float_u *)(g_1499fbbf0 + ((uint64_t)*(uint8_t *)&g_1499fbbfc << 2));
                    v42->f0x6ec_f32 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v43, v13)))) * *(float_u *)(g_1499fbbe0 + ((uint64_t)*(uint8_t *)&g_1499fbbec << 2)) / v43 + v42->f0x6ec_f32;
                }
            }
        }
        a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfd;
        if ((((uint8_t)v10 ^ 1) | (f32_lessgreater(v13, 0.0f) | f32_unordered(v13, 0.0f))) == 0) {
            v44 = ((char *)((void *)a1)) + 104;
            if (__builtin_expect(!!((uint8_t)sub_1452ec100(v44, 1) == 0), 0)) {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_9a8)));
                v45 = *(uint64_u *)&g_14ab7ef38;
                v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v46;
                *(uint32_u *)&local_888[16] = (float)(int32_t)((uint32_t)v46 & 0x7fffff) * 1.1920929e-7f >= 0.5f ? (uint32_t)0xee9afbe2 : 0x37bb39f9;
                sub_141799880(((struct class_14631d910 *)(v44)), ((struct s_141799880_1 *)(local_9a8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_888)));
                if (*(uint16_u *)&local_9a8[226] != 0) {
                    v47 = *(uint64_u *)&local_9a8[216];
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                }
            }
        }
        v48 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 576)));
        if (v48 != NULL) {
            sub_1409519a0(v48, 1, 0x7585d45d);
        }
    }
    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xfd) | (((uint8_t)v10 | (v13 > 4.0f)) << 1);
    return;
}
