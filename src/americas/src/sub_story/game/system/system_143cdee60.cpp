#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/text/text_140341690.h"
#include "americas/src/sub_story/game/text/text_1403416f0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c20.h"
#include "americas/src/sub_story/game/script/script_140748620.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/system/system_140b17130.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c420.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6b10.h"
#include "americas/src/sub_story/game/system/system_141663aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7ef0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7930.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"
#include "americas/src/sub_story/game/renderer/renderer_1418062e0.h"
#include "americas/src/sub_story/game/text/text_141890b90.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_14194de50.h"
#include "americas/src/sub_story/game/peds/peds_141a04160.h"
#include "americas/src/sub_story/game/network/network_141a26690.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5240.h"
#include "americas/src/sub_story/game/script/script_141dc5300.h"
#include "americas/src/sub_story/game/script/script_141dc53d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/network/network_141f67920.h"
#include "americas/src/sub_story/game/peds/peds_14208e170.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace740.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"
#include "americas/src/sub_story/game/scene/scene_142c13020.h"
#include "americas/src/sub_story/game/scene/scene_142c160a0.h"
#include "americas/src/sub_story/game/scene/scene_142c164f0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/peds/peds_142db53a0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_1430138d0.h"
#include "americas/src/sub_story/game/audio/audio_143225340.h"
#include "americas/src/sub_story/game/audio/audio_14322ad30.h"
#include "americas/src/sub_story/game/audio/audio_14322b920.h"
#include "americas/src/sub_story/game/audio/audio_14322b940.h"
#include "americas/src/sub_story/game/audio/audio_14322b9a0.h"
#include "americas/src/sub_story/game/task/ai_143530010.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae67c0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_143c78de0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"
#include "americas/src/sub_story/game/streaming/streaming_145b63240.h"

void sub_143cdee60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afd0e0_0 *v1;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_14a9ec928));
    local_50 = a2;
    local_4c = a3;
    local_58 = 0;
    local_61 = 0;
    local_54 = 0;
    local_5c = 0;
    local_60 = 0;
    sub_143cdef00(((struct s_1405f0ff0_0 *)(&local_48)), &local_50, &local_60, &local_5c, ((uint64_t)(&local_58)), ((uint64_t)(&local_61)), ((uint64_t)(&local_54)), ((uint64_t)(&local_4c)));
    local_38 = local_48;
    sub_141dc5300(v1, 3, a1, ((struct s_141dc5300_3 *)(&local_38)), 0);
    return;
}

uint64_t sub_143cdef00(struct s_1405f0ff0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct class_1463cb880 *v5;
    uint32_t v6, v7, v8, v9, v11, v12;
    uint8_t v10;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (struct class_1463cb880 *)sub_144d9c140(8, 56);
    v6 = *(uint32_u *)v1;
    v7 = *(uint32_u *)v4;
    v10 = *(uint8_t *)v3;
    v8 = *(uint32_u *)a2;
    v11 = *(uint32_u *)a4;
    v9 = *(uint32_u *)v2;
    v12 = *(uint32_u *)a3;
    v5->f0x10_64 = (uint64_t)&g_146540c58;
    v5->f0x18_32 = v8;
    v5->f0x1c_32 = v12;
    v5->f0x20_32 = v11;
    v5->f0x24_32 = v7;
    v5->f0x28_8 = v10;
    v5->f0x2c_32 = v9;
    v5->f0x30_32 = v6;
    v5->f0x8_64 = 0x100000001;
    v5->vt = ((struct class_1463cb880_vtbl *)((void *)&g_1463cb880));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((char *)((void *)v5)) + 16, v5)));
}

void sub_143cdefc0(void)
{
    sub_143c78de0(-1.0f, -1.0f, 0); return;
}

void sub_143cdefe0(void)
{
    sub_1430138d0(5000); return;
}

void sub_143cdeff0(void)
{
    sub_14422d120(0); return;
}

void sub_143cdf000(void)
{
    sub_14422d0d0(0); return;
}

void sub_143cdf010(uint64_t a1)
{
    struct s_143cdf010_32 *v1;

    v1 = (struct s_143cdf010_32 *)sub_142c13020(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143ae67c0(((struct class_146303640 *)(v1->f0x40_64)), ((struct s_1401cd480_32 *)(v1->f0x50_64))); return;
}

void sub_143cdf040(uint64_t a1)
{
    struct s_143cdf040_32 *v1;

    v1 = (struct s_143cdf040_32 *)sub_142c13020(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143ae25d0(((struct class_146303640 *)(v1->f0x40_64)), ((struct s_1401cd480_32 *)(v1->f0x50_64))); return;
}

__regs_t sub_143cdf070(uint64_t a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t)(((struct s_1417ca600_16 * (*)(FD_ANYARGS))sub_1417ca600)(a1,   &v2)));
    if (v1 != 0) {
        v1 = ((uint64_t)(sub_1454aa3e0(*(uint32_u *)(v1 + 44))));
        if (v1 != 0) {
            v1 = ((uint64_t)(sub_144fbbe70(*(uint32_u *)(v1 + 156))));
            if (v1 != 0) {
                return __tailcall(((struct class_1465e3310 *)((struct class_1465e3310 *)v1))->vf18());
            }
        }
    }
    return __regs(  v1,   v2);
}

uint64_t sub_143cdf0b0(struct s_143cdf0b0_0 *a1)
{
    struct s_1439a6a00_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_1439a6a00_0 *)sub_1407ba8d0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1439a6a00)(rax)));
        }
    }
    return   (uint64_t)rax;
}

void sub_143cdf0e0(uint32_t a1)
{
    sub_142f6d330(a1); return;
}

void sub_143cdf0f0(uint64_t a1, struct s_143cdf0f0_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v8, v9, v11, v12, v13, v14, v15, v19;
    uint64_t v3, v4, v16, v17;
    void *v6, *v7;
    struct s_143cdf0f0_33 *v10;
    struct s_143cdf0f0_36 *v18;
    uint8_t local_6e;
    uint8_t local_6d;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint32_t local_44;

    local_6d = a4;
    local_6e = a3;
    *(uint64_u *)&local_68[24] = a1;
    v1 = a5;
    *(uint128_t *)local_68 = 0;
    local_6c = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
        v8 = v2;
        do {
            v9 = *(uint32_u *)(a2->f0x0_64 + (v3 << 2));
            if (v9 == 0) goto continue_b14;
            v10 = (struct s_143cdf0f0_33 *)sub_142f04fe0(v9);
            if (v10 == NULL) {
                v11 = v9;
            } else if ((uint8_t)sub_142f65fa0(v10->f0x4c_32, ((struct s_14003aff0_32 *)(v10->f0x50_64))) != 0) {
                v11 = v9;
            } else {
                v12 = v10->f0x88_32;
                v11 = v12 != 0 ? v12 : v9;
            }
            if ((uint32_t)v4 != v5) {
                v13 = v5;
            } else {
                v14 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                if (v5 != 0) {
                    memcpy(v7, v6, (uint64_t)v5 << 2);
                }
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                *(ptr_u *)&local_68[8] = v7;
                *(uint32_u *)local_68 = v14;
                v4 = *(uint32_u *)&local_68[4];
                v13 = v14;
            }
            v15 = v4 + 1;
            *(uint32_u *)&local_68[4] = v15;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v4 << 2)) = v11;
            v8 = a2->f0x8_32;
            v4 = v15;
            v5 = v13;
            v6 = v7;
        continue_b14:
            v3 = v3 + 1;
        } while (v3 < v8);
    }
    v16 = sub_142f6d470(((struct s_1400095e0_32 *)(local_68)), local_6e, local_6d, local_6c);
    *(uint32_u *)*(uint64_u *)&local_68[24] = v16;
    if ((uint32_t)v16 == 0) {
        v17 = *(uint64_u *)&local_68[8];
        if (v17 == 0) {
            return;
        }
        sub_144d9c130(v17); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (uint32_t)v16;
    }
    v18 = ((struct s_143cdf0f0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = *(uint32_u *)(v18->f0x8_64 + 840);
    }
    local_44 = v19;
    sub_143cdf2b0(&local_44, (uint32_t)v16);
    v17 = *(uint64_u *)&local_68[8];
    if (v17 == 0) {
        return;
    }
    sub_144d9c130(v17); return;
}

void sub_143cdf2b0(void *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2, v3;
    uint64_t v6;

    v1 = *(ptr_u *)&g_1492dfb30;
    v2 = *(uint32_u *)&g_1492dfb2c;
    if (v2 != 0) {
        v3 = *(uint32_u *)a1;
        v4 = ((char *)(v1)) + (uint64_t)v2 * 12;
        v5 = v1;
        do {
            if ((uint8_t)sub_143cdb240(v3, a2, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4)) != 0) {
                return;
            }
            v5 = ((char *)(v5)) + 12;
        } while (v5 != v4);
    }
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_1492dfb28), 0)) {
        sub_1456f8730(((struct s_140003fc0_0 *)(&g_1492dfb28)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v6 = *(uint32_u *)&g_1492dfb2c;
        v1 = *(ptr_u *)&g_1492dfb30;
    } else {
        v6 = v2;
    }
    *(uint32_u *)&g_1492dfb2c = v6 + 1;
    if (v1 == NULL) {
        return;
    }
    v7 = ((char *)(v1)) + (uint64_t)(uint32_t)v6 * 12;
    *(uint32_u *)v7 = *(uint32_u *)a1;
    *(uint32_u *)(((char *)(v7)) + 4) = a2;
    *(uint32_u *)(((char *)(v7)) + 8) = 0;
    return;
}

void sub_143cdf380(struct s_143cdf380_0 *a1, struct s_143cdf380_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_143cdf380_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143cdf380_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 != NULL) {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        *(uint64_u *)local_20 = v4;
        *(uint64_u *)&local_20[8] = v5;
        if (v4 != 0) {
            v6 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_20)))));
            if (v6 != 0) {
                sub_142db53a0(v3->f0x9c_32, ((void *)(v6))); return;
            }
        }
    }
    return;
}

void sub_143cdf400(struct s_143cdf400_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14526f780(a1->f0x9c_32);
        if (v1 != 0) {
            sub_141b60820(((struct s_14081c390_0 *)(v1 + 7024)), a2); return;
        }
    }
    return;
}

void sub_143cdf440(uint32_t a1, uint32_t a2)
{
    sub_142e88690(a1, a2); return;
}

int8_t sub_143cdf450(uint32_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return sub_142f695a0(a1, &local_4);
}

void sub_143cdf470(struct s_143cdf470_0 *a1)
{
    struct s_141890be0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141890be0_0 *)sub_145311f50(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141890be0(v1); return;
        }
    }
    return;
}

void sub_143cdf4a0(uint32_t a1)
{
    sub_143b2bd10(a1); return;
}

void sub_143cdf4b0(uint32_t a1)
{
    sub_143b2acf0(a1); return;
}

void sub_143cdf4c0(struct s_143cdf4c0_0 *a1, struct s_143cdf4c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_143cdf4c0_32 *v3;
    struct s_140e5ba30_1 *v6;
    struct s_141289ca0_0 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143cdf4c0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_140e5ba30_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    if (v6 != NULL) {
        sub_140e5b7d0(v3, v6, 0, 0);
        if (a3 != 0) {
            v7 = (struct s_141289ca0_0 *)sub_144f20050(v3->f0x9c_32);
            if (v7 != NULL) {
                sub_141289ca0(v7, v6, 0, 0, 0, 1);
            }
        }
    }
    return;
}

void sub_143cdf570(struct s_143cdf570_0 *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v6, v8, v9, v11, v13, v15, v17;
    struct s_143cdf570_32 *v3;
    struct s_140e5ba30_0 *v4;
    struct s_1400f70b0_0 *v5;
    struct s_141289ca0_0 *v7;
    void *v10, *v12, *v14, *v16, *v18;
    uint8_t local_138[80];
    uint8_t local_e8[16];
    uint128_t local_68;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_e8 = v1;
    *(uint64_u *)&local_e8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143cdf570_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_e8)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140e5ba30_0 *)sub_145311f50(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v4 = (struct s_140e5ba30_0 *)sub_145311f50(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
    }
    v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_68 = *(uint128_t *)a2;
    v6 = sub_144f8d270(v5, &local_68, a3, local_e8, 8, 0);
    v7 = (struct s_141289ca0_0 *)sub_144f20050(v3->f0x9c_32);
    if ((uint32_t)v6 == 0) {
        sub_1453b2fa0(v4);
        return;
    }
    v8 = (uint64_t)(uint32_t)v6 << 4;
    if (__builtin_expect(!!(((a5 ^ 1) | (v7 == NULL)) == 0), 1)) {
        v9 = 0;
        for (;;) {
            v10 = (void *)(*(uint64_u *)(*(uint64_u *)(local_138 + v9 + 80) - 32) & 0xfffffffffffffff0);
            if (v3 == v10) goto continue_b12;
            if ((a4 & 1) != 0) {
                if (((*(uint32_u *)(((char *)(v10)) + 232) >> 18) & 0xf) - 1 < 5) goto continue_b12;
            }
            if ((a4 & 2) != 0) {
                if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v10)) + 156)) == 0) goto continue_b12;
            }
            sub_140e5ba30(v4, ((struct s_1400016d0_33 *)(v10)), 0, 0);
            sub_141289ca0(v7, ((struct s_1400016d0_33 *)(v10)), 0, 0, 0, 1);
        continue_b12:
            v9 = v9 + 16;
            if (v8 == v9) {
                sub_1453b2fa0(v4);
                return;
            }
        }
    }
    if ((a4 & 1) != 0) {
        if ((a4 & 2) != 0) {
            v11 = 0;
            do {
                v12 = (void *)(*(uint64_u *)(*(uint64_u *)(local_138 + v11 + 80) - 32) & 0xfffffffffffffff0);
                if (v3 == v12) goto continue_b40;
                if (((*(uint32_u *)(((char *)(v12)) + 232) >> 18) & 0xf) - 1 < 5) goto continue_b40;
                if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v12)) + 156)) != 0) {
                    sub_140e5ba30(v4, ((struct s_1400016d0_33 *)(v12)), 0, 0);
                }
            continue_b40:
                v11 = v11 + 16;
            } while (v8 != v11);
        } else {
            v13 = 0;
            do {
                v14 = (void *)(*(uint64_u *)(*(uint64_u *)(local_138 + v13 + 80) - 32) & 0xfffffffffffffff0);
                if (v3 == v14) goto continue_b27;
                if (((*(uint32_u *)(((char *)(v14)) + 232) >> 18) & 0xf) - 1 >= 5) {
                    sub_140e5ba30(v4, ((struct s_1400016d0_33 *)(v14)), 0, 0);
                }
            continue_b27:
                v13 = v13 + 16;
            } while (v8 != v13);
        }
    } else if ((a4 & 2) != 0) {
        v15 = 0;
        do {
            v16 = (void *)(*(uint64_u *)(*(uint64_u *)(local_138 + v15 + 80) - 32) & 0xfffffffffffffff0);
            if (v3 == v16) goto continue_b33;
            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v16)) + 156)) != 0) {
                sub_140e5ba30(v4, ((struct s_1400016d0_33 *)(v16)), 0, 0);
            }
        continue_b33:
            v15 = v15 + 16;
        } while (v8 != v15);
    } else {
        v17 = 0;
        do {
            v18 = (void *)(*(uint64_u *)(*(uint64_u *)(local_138 + v17 + 80) - 32) & 0xfffffffffffffff0);
            if (v3 != v18) {
                sub_140e5ba30(v4, ((struct s_1400016d0_33 *)(v18)), 0, 0);
            }
            v17 = v17 + 16;
        } while (v8 != v17);
    }
    sub_1453b2fa0(v4);
    return;
}

void sub_143cdf860(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_142c164f0(a1, &local_8);
    return;
}

void sub_143cdf880(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_142c16bc0(a1, &local_8);
    return;
}

void sub_143cdf8a0(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_142c16e20(a1, &local_8);
    return;
}

void sub_143cdf8c0(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_142c174a0(a1, &local_8);
    return;
}

void sub_143cdf8e0(uint64_t a1)
{
    sub_142c160a0(a1); return;
}

void sub_143cdf8f0(struct s_143cdf8f0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_143530010_1 *v3;
    struct s_143cdf8f0_32 *v4;
    uint32_t v5;
    struct s_143cdf8f0_33 *v6;
    struct s_143530010_0 *v7;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143530010_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_30)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143cdf8f0_32 *)sub_14520d610();
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e52850(v5) != 0) {
        v6 = (struct s_143cdf8f0_33 *)sub_144da6540(v5);
        if (v6 != NULL) {
            v7 = (struct s_143530010_0 *)v6->f0x10c8_64;
            if (v7 != NULL) {
                sub_143530010(v7, v3, a2, a3); return;
            }
        }
    }
    return;
}

void sub_143cdf980(struct s_143cdf980_0 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v6, v8, v10;
    struct s_143cdf980_32 *v3;
    uint32_t v5, v7, v9, v12, v14, v16, v21;
    struct s_143cdf980_33 *v11;
    float v13;
    void *v15, *v17;
    uint128_t v18, v19, v20;
    uint8_t local_b1;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143cdf980_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_1452da260(v3)));
    local_a0 = v4;
    if (v4 == 0) {
        return;
    }
    v5 = v3->f0x9c_32;
    v6 = ((uint64_t)(sub_145311f50(v5)));
    local_b0 = v6;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v7 = v3->f0x9c_32;
        v8 = ((uint64_t)(sub_145311f50(v7)));
        local_b0 = v8;
        if (v8 == 0) {
            return;
        }
        v9 = v7;
    } else {
        v9 = v5;
    }
    v10 = ((uint64_t)(sub_144f20050(v9)));
    v11 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    local_a8 = v10;
    v12 = v11->f0xc_32;
    if (v12 == 0) {
        return;
    }
    v13 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    local_b1 = (local_a8 != 0) & (uint8_t)a4;
    v14 = v12 - 1;
    do {
        v15 = (void *)v11->f0x0_64;
        v16 = v14 & 0x1ffff;
        if (((v15 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v16 << 2)) & v11->f0x30_32) != 0)) != 0) goto continue_b15;
        v17 = ((char *)(v15)) + v16 * v11->f0x8_32;
        local_88 = *(uint128_t *)(((char *)(v17)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v18 = v_fsub32x4(*(uint128_t *)a2, local_78);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) || *(uint16_u *)(((char *)(v17)) + 192) == 3) goto continue_b15;
        v21 = *(uint32_u *)(((char *)(v17)) + 156);
        if ((uint8_t)sub_144e23920(v21) != 0) goto continue_b15;
        if ((uint8_t)sub_144e3fa30(v21) != 0) {
            if ((uint8_t)sub_140006170(*(uint32_u *)(local_a0 + 5620)) == 0) goto continue_b15;
        }
        if ((uint8_t)sub_140cad6d0(v3, ((struct s_1400016d0_33 *)(v17)), 1, 0, 0, 0, 1, 1, 1, 1) == 0) goto continue_b15;
        sub_140e5ba30(((struct class_146377de0 *)(local_b0)), ((struct s_1400016d0_33 *)(v17)), 0, 0);
        if (__builtin_expect(!!(local_b1 != 0), 1)) {
            sub_141289ca0(((struct s_1404a8fb0_0 *)(local_a8)), ((struct s_1400016d0_33 *)(v17)), 0, 0, 0, 1);
        }
    continue_b15:
        v14 = v14 - 1;
    } while (v14 != -1);
    return;
}

void sub_143cdfc00(struct s_143cdfc00_0 *a1, uint128_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 != 0) {
        v3 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_68)))));
        if (v3 != 0) {
            local_58 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_58, local_38);
            local_48 = *(uint128_u *)a1;
            sub_143cdf980(((struct s_140007b80_0 *)(&local_48)), local_38, a2, a3);
        }
    }
    return;
}

void sub_143cdfc90(uint64_t a1)
{
    void *v1, *v5, *v13, *v15, *v21, *v24, *v47;
    uint32_t v2, v4, v8, v14, v22, v29, v33, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45;
    uint64_t v3, v6, v10, v11, v12, v16, v17, v18, v20, v23, v25, v26, v31, v32, v34, v46;
    uint8_t v7, v30;
    struct s_143cdfc90_36 *v9;
    struct s_143cdfc90_35 *v19;
    bool v27, v39;
    uint16_t v28;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1492df6b8;
    v2 = *(uint32_u *)&g_1492df6b4;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    if (v2 == 0) {
        v4 = 0;
        v5 = v1;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = ((char *)(v1)) + v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)v1;
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v7 = v9->f0x8_8;
                }
                if ((int32_t)v8 > -1) goto continue_b13;
                v10 = *(uint64_u *)v3 + ((v8 & 0xf) << 6);
                if ((*(uint64_u *)(*(uint64_u *)(v10 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v10 + 5532)) & 0xffffffffffffff) == a1) {
                    v5 = v1;
                    break;
                }
            continue_b13:
                if (v6 == 8) break;
                v1 = ((char *)(v1)) + 8;
                v6 = v6 - 8;
            }
            v4 = *(uint32_u *)&g_1492df6b4;
            v1 = *(ptr_u *)&g_1492df6b8;
        } else {
            v11 = *(uint64_u *)v3 + 5512;
            v12 = 0;
            do {
                v13 = ((char *)(v1)) + v12;
                v14 = *(uint32_u *)v13;
                if ((int32_t)v14 <= -1 && (v15 = ((void *)(v11 + ((v14 & 0xf) << 6))), (*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + 8) + ((v14 >> 4) & 0xffff) * *(uint32_u *)(((char *)(v15)) + 20)) & 0xffffffffffffff) == a1)) {
                    v4 = v2;
                    v5 = v13;
                    goto L_b18;
                }
                v12 = v12 + 8;
            } while (v6 != v12);
            v4 = v2;
        }
    }
L_b18:
    if ((uint64_t)v5 != (uint64_t)v1 + ((uint64_t)v4 << 3)) {
        return;
    }
    v16 = *(uint64_u *)&g_14abce178;
    local_48 = a1;
    if (((v16 + 0x1fffff >= a1) & (v16 <= a1)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)&local_48 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)&local_48 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_1416f5f00_36 *)(*(ptr_u *)v3));
    v20 = local_48;
    v21 = (void *)v19->f0x1610_64;
    v22 = v19->f0x161c_32;
    v23 = v19->f0x1608_64;
    if (__builtin_expect(!!((~v23 & 0xffff00000000) == 0), 1)) {
        __trap("bp");
    }
    for (;;) {
        v24 = ((char *)(v21)) + (uint16_t)(v23 >> 32) * v22;
        v25 = (uint32_t)(v23 + 1) | ((v23 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v24 << 32);
        v26 = atomic_cas64((uint64_t)&v19->f0x1608_64, v23, v25);
        v27 = v23 == v26;
        v23 = v27 ? v23 : v26;
        if (v27) break;
        if ((~v23 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v28 = ((uint32_t)(uint64_t)v24 - v19->f0x1610_32) / v19->f0x161c_32;
    *(uint64_u *)v24 = (v20 & 0xffffffffffffff) + 0x100000000000000;
    v29 = v28;
    v30 = (uint8_t)v28 & 0x1f;
    v31 = v29 >> 5 << 2;
    v32 = v19->f0x1620_64 + v31;
    v33 = atomic_or32(v32, shl32(1, v30));
    v34 = v19->f0x1630_64 + v31;
    v35 = atomic_and32(v34, rol32(0xfffffffe, v30));
    v36 = (uint64_t)v28 + 1;
    v37 = v19->f0x1640_32;
    for (;;) {
        if (v37 > v29) break;
        v38 = atomic_cas32((uint64_t)&v19->f0x1640_32, v37, v36);
        v39 = v37 == v38;
        v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
        if (v37 != v40) {
            v37 = v40;
        } else {
            break;
        }
    }
    if (v29 == v19->f0x1618_32) {
        __trap("bp");
    }
    v41 = (v29 << 4) | (v19->f0x17d0_32 << 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = v41 | 0x80000002;
    v43 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
    v44 = *(uint32_u *)&g_1492df6b4;
    if (__builtin_expect(!!(v44 == *(uint32_u *)&g_1492df6b0), 0)) {
        v45 = v44 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b633a0)((v44 > 1 ? v45 : 1) + v44, (uint8_t)v45);
        v46 = *(uint32_u *)&g_1492df6b4;
    } else {
        v46 = v44;
    }
    v47 = *(ptr_u *)&g_1492df6b8;
    *(uint32_u *)&g_1492df6b4 = v46 + 1;
    *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 3)) = v42;
    *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 3) + 4) = v43;
    return;
}

void sub_143ce0040(uint64_t a1, uint32_t a2, uint32_t a3, struct s_143ce0040_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = a5;
    local_8 = a1;
    if (((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_143cdba50(a2, a3, *(uint64_u *)(a4->f0x0_64 + 16), a4->f0x8_64, v2);
    return;
}

void sub_143ce00d0(uint32_t a1, struct s_143ce00d0_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143ce00d0_32 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a5;
    v2 = (struct s_143ce00d0_32 *)sub_145855030(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1) == 0) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    *(uint64_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = v4;
    if (v3 != 0) {
        v5 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_58)))));
        if (v5 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x38e933fa)   != 0) {
                VCALL(v2, 11)(v2, v5);
                sub_14322b920(((struct s_14322b920_0 *)(v2)), a3);
                local_48 = *(uint128_t *)a4;
                sub_14322b940(((struct s_14322b940_0 *)(v2)), &local_48);
                sub_14322b9a0(((struct s_14322b9a0_0 *)(v2)), v1); return;
            }
        }
    }
    return;
}

void sub_143ce01a0(uint32_t a1, struct s_143ce01a0_1 *a2, void *a3, uint8_t a4)
{
    struct s_143ce01a0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_143ce01a0_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1) == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = v3;
    if (v2 != 0) {
        v4 = sub_140350170(((struct s_1404372d0_0 *)(local_48)));
        if (v4 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x38e933fa)   != 0) {
                VCALL(v1, 11)(v1, v4);
                sub_14322b920(((struct s_14322b920_0 *)(v1)), 0);
                local_38 = *(uint128_t *)a3;
                sub_14322b940(((struct s_14322b940_0 *)(v1)), &local_38);
                sub_14322b9a0(((struct s_14322b9a0_0 *)(v1)), a4); return;
            }
        }
    }
    return;
}

void sub_143ce0260(uint32_t a1, void *a2)
{
    struct s_143ce0260_32 *v1;
    uint128_t local_28;

    v1 = (struct s_143ce0260_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x38e933fa)   != 0) {
                local_28 = *(uint128_t *)a2;
                sub_143227510(((struct class_1463d9d00 *)(v1)), &local_28);
            }
        }
    }
    return;
}

void sub_143ce02c0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_1492dfa54;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_1492dfa50), 0)) {
        sub_143ce0350((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1492dfa54;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1492dfa58;
    *(uint32_u *)&g_1492dfa54 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 20;
        *(uint128_u *)v4 = *(uint128_u *)a1;
        *(uint8_t *)(((char *)(v4)) + 16) = a2;
        *(uint8_t *)(((char *)(v4)) + 17) = a3;
    }
    return;
}

void sub_143ce0350(uint32_t a1)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v5, v6;
    uint32_t v3;

    if (a1 < 5) {
        v1 = (void *)&g_1492dfa60;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(4, (v2 << 2) + (v2 << 4));
    }
    v3 = *(uint32_u *)&g_1492dfa54;
    v4 = *(ptr_u *)&g_1492dfa58;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = ((char *)(v4)) + v6;
                *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
                *(uint128_u *)v7 = *(uint128_u *)v8;
            }
            v6 = v6 + 20;
        } while (v5 != v6);
        v4 = *(ptr_u *)&g_1492dfa58;
    }
    if (((v4 == NULL) | ((void *)v4 == &g_1492dfa60)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_1492dfa58 = v1;
    *(uint32_u *)&g_1492dfa50 = a1;
    return;
}

void sub_143ce0400(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 5) {
        v1 = (void *)&g_1492df940;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_1492df934;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_1492df938)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_1492df938;
    if (((v3 == 0) | (v3 == (uint64_t)&g_1492df940)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1492df938 = v1;
    *(uint32_u *)&g_1492df930 = a1;
    return;
}

void sub_143ce0480(uint8_t a1)
{
    struct s_1429974e0_0 *v1;

    v1 = (struct s_1429974e0_0 *)sub_140a54d90();
    sub_1429974e0(v1, a1); return;
}

int32_t sub_143ce04a0(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[143];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[44] = 0xffffffff;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[60] = 0;
    *(uint32_u *)&local_a8[68] = 0xffffffff;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[80] = 0xffffffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[92] = 0xffffffff;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0xffffffff;
    *(uint64_u *)&local_a8[108] = 0;
    *(uint32_u *)&local_a8[116] = 0xffffffff;
    *(uint16_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[124] = 0;
    *(uint16_u *)&local_a8[128] = 0;
    *(uint64_u *)&local_a8[132] = 0;
    *(uint8_t *)&local_a8[142] = 0;
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_b0, ((uint64_t)(local_a8))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1417c7930(((struct class_146188630 *)(local_b0)), a3, a4, ((struct s_140f6c490_2 *)(local_a8)));
    }
    return v1;
}

int8_t sub_143ce0570(uint32_t a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5)
{
    struct s_143ce0570_32 *v1;
    struct s_141663ba0_0 *v2;
    struct s_143ce0570_33 *v3;
    uint8_t local_a8[144];

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14aad45a0));
    v2 = (struct s_141663ba0_0 *)sub_141663b90(((void *)(v1->f0x8_64)), v1->f0x10_16, a1);
    *(ptr_u *)a4 = v2;
    if (v2 != NULL) {
        if ((uint8_t)sub_141663ba0(v2) != 0) {
            if ((uint8_t)sub_141663bb0(((struct class_146188630 *)(*(uint64_u *)a4)), a3) != 0) {
                v3 = (struct s_143ce0570_33 *)a5;
                sub_14221e9b0(((struct s_14221e9b0_0 *)(local_a8)), a2, 1);
                memcpy(v3, local_a8, 144);
                return v3->f0x8e_8;
            }
        }
    }
    return 0;
}

int32_t sub_143ce0600(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[143];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[44] = 0xffffffff;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[60] = 0;
    *(uint32_u *)&local_a8[68] = 0xffffffff;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[80] = 0xffffffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[92] = 0xffffffff;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0xffffffff;
    *(uint64_u *)&local_a8[108] = 0;
    *(uint32_u *)&local_a8[116] = 0xffffffff;
    *(uint16_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[124] = 0;
    *(uint16_u *)&local_a8[128] = 0;
    *(uint64_u *)&local_a8[132] = 0;
    *(uint8_t *)&local_a8[142] = 0;
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_b0, ((uint64_t)(local_a8))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1414f6b10(((struct class_146188630 *)(local_b0)), a3, a4, ((struct s_140f6c490_2 *)(local_a8)));
    }
    return v1;
}

int32_t sub_143ce06d0(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[143];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[44] = 0xffffffff;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[60] = 0;
    *(uint32_u *)&local_a8[68] = 0xffffffff;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[80] = 0xffffffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[92] = 0xffffffff;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0xffffffff;
    *(uint64_u *)&local_a8[108] = 0;
    *(uint32_u *)&local_a8[116] = 0xffffffff;
    *(uint16_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[124] = 0;
    *(uint16_u *)&local_a8[128] = 0;
    *(uint64_u *)&local_a8[132] = 0;
    *(uint8_t *)&local_a8[142] = 0;
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_b0, ((uint64_t)(local_a8))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_141a04160(((struct class_146188630 *)(local_b0)), a3, a4, ((struct s_140f6c490_2 *)(local_a8)));
    }
    return v1;
}

int32_t sub_143ce07a0(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[144];

    sub_14221e9b0(((struct s_14221e9b0_0 *)(local_c0)), a2, 0);
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_c8, ((uint64_t)(local_c0))) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140f6c420(((struct class_146188630 *)(local_c8)), &local_cc, a4, ((struct s_140f6c490_2 *)(local_c0)));
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            *(uint32_u *)a3 = local_cc;
        }
    }
    return v1;
}

int32_t sub_143ce0820(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[143];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[44] = 0xffffffff;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[60] = 0;
    *(uint32_u *)&local_a8[68] = 0xffffffff;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[80] = 0xffffffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[92] = 0xffffffff;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0xffffffff;
    *(uint64_u *)&local_a8[108] = 0;
    *(uint32_u *)&local_a8[116] = 0xffffffff;
    *(uint16_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[124] = 0;
    *(uint16_u *)&local_a8[128] = 0;
    *(uint64_u *)&local_a8[132] = 0;
    *(uint8_t *)&local_a8[142] = 0;
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_b0, ((uint64_t)(local_a8))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_141898b60(((struct class_146188630 *)(local_b0)), a3, a4, ((struct s_140f6c490_2 *)(local_a8)));
    }
    return v1;
}

int32_t sub_143ce08f0(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[143];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[44] = 0xffffffff;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[60] = 0;
    *(uint32_u *)&local_a8[68] = 0xffffffff;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[80] = 0xffffffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[92] = 0xffffffff;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0xffffffff;
    *(uint64_u *)&local_a8[108] = 0;
    *(uint32_u *)&local_a8[116] = 0xffffffff;
    *(uint16_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[124] = 0;
    *(uint16_u *)&local_a8[128] = 0;
    *(uint64_u *)&local_a8[132] = 0;
    *(uint8_t *)&local_a8[142] = 0;
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_b0, ((uint64_t)(local_a8))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1418062e0(((struct class_146188630 *)(local_b0)), a3, a4, ((struct s_140f6c490_2 *)(local_a8)));
    }
    return v1;
}

int32_t sub_143ce09c0(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[143];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[44] = 0xffffffff;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0xffffffff;
    *(uint64_u *)&local_a8[60] = 0;
    *(uint32_u *)&local_a8[68] = 0xffffffff;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[80] = 0xffffffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[92] = 0xffffffff;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0xffffffff;
    *(uint64_u *)&local_a8[108] = 0;
    *(uint32_u *)&local_a8[116] = 0xffffffff;
    *(uint16_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[124] = 0;
    *(uint16_u *)&local_a8[128] = 0;
    *(uint64_u *)&local_a8[132] = 0;
    *(uint8_t *)&local_a8[142] = 0;
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_b0, ((uint64_t)(local_a8))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14194de50(((struct class_146188630 *)(local_b0)), a3, a4, ((struct s_140f6c490_2 *)(local_a8)));
    }
    return v1;
}

int32_t sub_143ce0a90(uint32_t a1, uint32_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[144];

    sub_14221e9b0(((struct s_14221e9b0_0 *)(local_c0)), a2, 0);
    if ((uint8_t)sub_143ce0570(a1, a2, a4, &local_c8, ((uint64_t)(local_c0))) == 0) {
        v1 = 0;
    } else {
        v2 = sub_141a04160(((struct class_146188630 *)(local_c8)), &local_d0, a4, ((struct s_140f6c490_2 *)(local_c0)));
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            *(uint64_u *)a3 = local_d0;
        }
    }
    return v1;
}

uint64_t sub_143ce0b10(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return sub_143ce0b20(a1, a2, a3);
}

uint64_t sub_143ce0b20(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct class_146192760 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6, *v13, *v17, *v18;
    uint64_t v7, v8, v12, v14, v15, v16;
    struct s_140d95680_0 *v9, *v11;
    struct s_143ce0b20_38 *v10;
    struct s_140ec2a50_0 *v19;
    struct s_143ce0b20_35 *v20;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a8[44];
    uint8_t local_78[32];

    local_c8 = a2;
    if ((uint8_t)sub_14294eff0(a1) != 0) {
        v1 = ((struct class_146192760 *)(*(ptr_u *)&g_14aad45a0));
        if (v1->vt->vf3(v1, a1, 1, 0, 0)   != 0) {
            sub_14192d3c0(((struct s_14192d3c0_0 *)(local_c0)), &local_c8, a3);
            *(uint32_u *)&local_a8[32] = a1;
            *(uint32_u *)&local_a8[36] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_a8[40] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
            *(uint64_u *)local_78 = 0;
            *(uint8_t *)&local_78[8] = 0;
            *(uint128_u *)&local_78[16] = 0;
            sub_14192d780(((struct s_140d95680_0 *)(local_78)), ((struct s_140d95680_0 *)(local_a8)));
            v2 = *(uint32_u *)&g_1492defd4;
            if (__builtin_expect(!!(v2 == *(uint32_u *)&g_1492defd0), 0)) {
                v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                if (v3 < 17) {
                    v4 = v2;
                    v5 = (void *)&g_1492defe0;
                } else {
                    v5 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
                    v4 = *(uint32_u *)&g_1492defd4;
                }
                if (v4 != 0) {
                    v6 = *(ptr_u *)&g_1492defd8;
                    v7 = v4;
                    v8 = v7 << 4;
                    local_d0 = v8;
                    v9 = ((struct s_140d95680_0 *)(((char *)(v6)) + 16));
                    v10 = ((struct s_140d95680_0 *)(((char *)(v5)) + 16));
                    v11 = v9;
                    v12 = v8 + (v7 << 5);
                    do {
                        v13 = ((char *)((void *)v10)) - 16;
                        if (__builtin_expect(!!((uint64_t)v10 != 16), 0)) {
                            *(uint32_u *)(((char *)((void *)v10)) - 8) = *(uint32_u *)(((char *)((void *)v11)) - 8);
                            *(uint64_u *)v13 = *(uint64_u *)(((char *)((void *)v11)) - 16);
                            v10->f0x8_8 = 0;
                            v10->f0x0_64 = 0;
                            *(uint128_u *)(((char *)((void *)v10)) + 16) = 0;
                            sub_14192d780(v10, v11);
                        }
                        v10 = ((struct s_140d95680_0 *)(((char *)((void *)v10)) + 48));
                        v11 = ((struct s_140d95680_0 *)(((char *)((void *)v11)) + 48));
                        v12 = v12 - 48;
                    } while (v12 != 0);
                    v14 = local_d0 * 3;
                    do {
                        sub_140d95680(v9);
                        v9 = ((struct s_140d95680_0 *)(((char *)((void *)v9)) + 48));
                        v14 = v14 - 48;
                    } while (v14 != 0);
                }
                v15 = *(uint64_u *)&g_1492defd8;
                if (((v15 == 0) | (v15 == (uint64_t)&g_1492defe0)) == 0) {
                    sub_144d9c130(v15);
                }
                *(ptr_u *)&g_1492defd8 = v5;
                *(uint32_u *)&g_1492defd0 = v3;
                v16 = *(uint32_u *)&g_1492defd4;
            } else {
                v16 = v2;
                v5 = *(ptr_u *)&g_1492defd8;
            }
            *(uint32_u *)&g_1492defd4 = v16 + 1;
            if (v5 != NULL) {
                v17 = ((char *)(v5)) + (uint64_t)(uint32_t)v16 * 48;
                v18 = ((char *)(v17)) + 16;
                *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)&local_a8[40];
                *(uint64_u *)v17 = *(uint64_u *)&local_a8[32];
                *(uint64_u *)v18 = 0;
                *(uint8_t *)(((char *)(v17)) + 24) = 0;
                *(uint128_u *)(((char *)(v17)) + 32) = 0;
                sub_14192d780(((struct s_140d95680_0 *)(v18)), ((struct s_140d95680_0 *)(local_78)));
            }
            sub_140d95680(((struct s_140d95680_0 *)(local_78)));
            v19 = ((struct s_140671f60_36 *)(*(ptr_u *)&local_c0[16]));
            sub_140d95680(((struct s_140d95680_0 *)(local_a8)));
            if (*(uint64_u *)local_c0 == 0) {
                return (uint64_t)v19;
            }
            sub_145171ef0(*(uint32_u *)&local_c0[8]);
            return (uint64_t)v19;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v20 = ((struct s_143ce0b20_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    VCALL(v20, 4)(v20);
    *(uint64_u *)local_c0 = 0xffffffffffffffff;
    v19 = (struct s_140ec2a50_0 *)sub_140bccbe0(0);
    sub_140bccb60(v19, local_c0, 8);
    return (uint64_t)v19;
}

int32_t sub_143ce0e20(uint32_t a1, uint64_t a2, uint64_t a3)
{
    struct class_146192760 *v1;
    struct s_143ce0e20_32 *v2;
    uint32_t v3;

    v1 = ((struct class_146192760 *)(*(ptr_u *)&g_14aad45a0));
    v2 = (struct s_143ce0e20_32 *)v1->vt->vf3(v1, a1, 1, 0, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x10_32;
    }
    return v3;
}

int32_t sub_143ce0e60(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_143ce0e60_32 *v1;
    struct s_140f6c4d0_0 *v2;
    uint16_t local_c2;
    uint8_t local_c0[143];

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14aad45a0));
    v2 = (struct s_140f6c4d0_0 *)sub_141663b90(((void *)(v1->f0x8_64)), v1->f0x10_16, a1);
    if ((uint8_t)sub_141663ba0(((struct s_140210970_34 *)(v2))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141663bb0(v2, a4) != 0) {
        local_c2 = 0xffff;
        sub_14221e9b0(((struct s_14221e9b0_0 *)(local_c0)), a2, 0);
        if (*(uint8_t *)&local_c0[142] != 1) {
            return 0;
        }
        if ((uint8_t)sub_141f67920(v2, &local_c2, (uint16_t)a4, ((struct s_140f6c490_2 *)(local_c0))) != 0) {
            *(uint32_u *)a3 = local_c2;
            return 1;
        }
    }
    return 0;
}

void sub_143ce0f10(uint32_t a1)
{
    struct s_143ce0f10_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14aad45a0));
    v3 = (void *)v1->f0x8_64;
    v2 = v1->f0x10_16;
    v4 = sub_141663b90(v3, v2, a1);
    if (v4 == 0) {
        return;
    }
    sub_14221e960(v3, v2, v4); return;
}

void sub_143ce0f60(uint64_t a1)
{
    sub_142c13020(a1); return;
}

void sub_143ce0f70(uint32_t a1, uint32_t a2)
{
    sub_142f6d1c0(a1, a2); return;
}

void sub_143ce0f80(uint32_t a1)
{
    void *v1;
    uint8_t local_38[56];

    if (a1 != 0) {
        ((struct class_146309c40 *)((struct class_146309c40 *)local_38))->ctor(a1, 2);
        v1 = (void *)sub_140a54d90();
        if (v1 != NULL) {
            sub_140d3b910(v1, local_38);
        }
    }
    return;
}

int8_t sub_143ce0fc0(void)
{
    return sub_14510c660(0);
}

int8_t sub_143ce0fd0(uint32_t a1)
{
    return sub_14040f660(a1);
}

int8_t sub_143ce0fe0(uint64_t a1)
{
    struct s_143ce0fe0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce0fe0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x36_8 & 0x20) >> 5;
    }
    return v2;
}

int8_t sub_143ce1000(uint32_t a1, uint32_t a2)
{
    return sub_142f6be10(a1, a2);
}

int8_t sub_143ce1010(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144ee7630())) + 580);
    return sub_140006170(v1);
}

int8_t sub_143ce1030(uint64_t a1)
{
    struct s_143ce1030_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce1030_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x36_8 & 0x10) >> 4;
    }
    return v2;
}

int8_t sub_143ce1050(struct s_143ce1050_0 *a1)
{
    uint64_t v1;
    struct s_143ce1050_32 *v2;

    if (a1 != NULL) {
        v1 = sub_14526f780(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_143ce1050_32 *)sub_145451d80(((void *)(v1)));
            if (v2 != NULL) {
                return (v2->f0x41_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}

int8_t sub_143ce1090(struct s_143ce1090_0 *a1, uint8_t a2)
{
    struct s_143ce1090_32 *v1;
    struct s_143ce1090_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143ce1090_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v2 = ((struct s_140007340_32 *)(((char *)((void *)v1)) + 7056));
    } else {
        v2 = (struct s_143ce1090_33 *)v1->f0x1b78_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0x18_8 & 1;
}

int32_t sub_143ce10e0(uint32_t a1, uint32_t a2)
{
    return sub_142f693f0(a1, a2);
}

int32_t sub_143ce10f0(uint32_t a1, uint32_t a2)
{
    return sub_142f693b0(a1, a2);
}

int8_t sub_143ce1100(uint64_t a1)
{
    struct s_143ce1100_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_143ce1100_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x34_32;
        v4 = v3 & 0x280000;
        v2 = (v4 != 0x80000) & (uint8_t)v3;
    }
    return v2;
}

int32_t sub_143ce1130(uint64_t a1)
{
    struct s_143ce1130_32 *v1;

    v1 = (struct s_143ce1130_32 *)sub_144ee7630();
    return (a1 & 0xffffffffffffff00) | (~v1->f0x25e_8 & (v1->f0x258_32 == 0));
}

int32_t sub_143ce1160(uint64_t a1)
{
    struct s_143ce1160_32 *v1;

    v1 = (struct s_143ce1160_32 *)sub_144ee7630();
    return (a1 & 0xffffffffffffff00) | (~v1->f0x25e_8 & (v1->f0x258_32 == 2));
}

int8_t sub_143ce1190(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 > 2), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1450a0bf0(((struct class_1465b7d70 *)(sub_145047900())));
        v1 = (uint32_t)v2 == a1;
    }
    return v1;
}

int32_t sub_143ce11c0(void)
{
    struct s_143ce11c0_32 *v1;

    v1 = (struct s_143ce11c0_32 *)sub_145047900();
    return (__clobbered_rcx & 0xffffffffffffff00) | (((v1->f0x98_32 == 2) | v1->f0xd4_8) & 1);
}

int8_t sub_143ce11f0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_145073c10())) + 580);
    return sub_140006170(v1);
}

int32_t sub_143ce1210(void)
{
    return sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10())));
}

int8_t sub_143ce1230(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    if (a3 != 0) {
        v1 = sub_14117f370();
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = sub_145073ad0(1, a1, 0);
    if ((a2 & (uint8_t)v2) != 1) {
        return v2;
    }
    return sub_140ba41e0(((struct class_1465b6020 *)(sub_145073c10())));
}

int8_t sub_143ce1280(void)
{
    return sub_140ba41f0(((struct class_1465b6020 *)(sub_145073c10())));
}

int8_t sub_143ce12a0(uint64_t a1, float a2)
{
    struct s_143ce12a0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint128_t v4;
    float v5, v6;

    v1 = (struct s_143ce12a0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xea_16;
        __unknown("unlifted vcvtph2ps",   v3,   &v4);
        v5 = 1.0f - a2;
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v4))), 1)) {
            v6 = as_f32((uint32_t)v4);
        } else {
            v6 = as_f32((uint32_t)v4 ^ 0x80000000);
        }
        v2 = v6 >= v5;
    }
    return v2;
}

int8_t sub_143ce1310(uint64_t a1)
{
    struct s_143ce1310_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint128_t v4;

    v1 = (struct s_143ce1310_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xea_16;
        __unknown("unlifted vcvtph2ps",   v3,   &v4);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v4)), 0)) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v2 = 0.005f > as_f32((uint32_t)v4);
    }
    return v2;
}

int8_t sub_143ce1360(uint32_t a1)
{
    return sub_14040f010(a1);
}

int32_t sub_143ce1370(uint32_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    return sub_142b33580(a1, &local_18);
}

int8_t sub_143ce1390(uint32_t a1)
{
    return sub_142ace760(a1);
}

int8_t sub_143ce13a0(uint32_t a1)
{
    bool v1;

    v1 = sub_140a0f4b0(a1) != 0;
    return v1;
}

int8_t sub_143ce13c0(void)
{
    return *(uint8_t *)&g_1492e0031;
}

uint64_t sub_143ce13d0(void)
{
    void *v1;

    v1 = (void *)sub_144e76200();
    return VCALL(v1, 14)(v1);
}

int8_t sub_143ce13f0(uint32_t a1)
{
    struct s_143ce13f0_32 *v1;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    return sub_140b17130(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1);
}

int8_t sub_143ce1410(uint32_t a1)
{
    struct s_143ce1410_32 *v1;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    return sub_140b17100(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1);
}

int8_t sub_143ce1430(uint32_t a1)
{
    struct s_143ce1430_32 *v1;
    uint64_t v2;

    v1 = (struct s_143ce1430_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        v2 = sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1);
        if ((uint8_t)v2 != 0) {
            return v1->f0x184_32 != 0;
        }
    }
    return 0;
}

int32_t sub_143ce1470(uint32_t a1)
{
    uint64_t v1, v4;
    struct s_143ce1470_32 *v2;
    uint32_t v3;
    struct s_143ce1470_33 *v5;

    v1 = a1;
    if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1) == 0) {
        return 0;
    }
    v2 = (struct s_143ce1470_32 *)sub_145855030(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (v1 & 0xffffffffffffff00) | 1;
    v4 = ((uint64_t)(sub_144f4a070(1)));
    if (v4 != 0) {
        if (v4 == (uint64_t)v2) {
            return v3;
        }
        v5 = (struct s_143ce1470_33 *)v2->f0x190_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)(v5->f0x1a8_64 == v4);
        }
    }
    return 0;
}

int32_t sub_143ce14e0(uint32_t a1)
{
    struct s_143ce14e0_32 *v1;

    v1 = (struct s_143ce14e0_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1) != 0) {
            return sub_140f609d0(((struct s_14031ef90_34 *)(v1->f0x190_64)), 0);
        }
    }
    return 0;
}

int8_t sub_143ce1530(uint32_t a1)
{
    uint64_t v1;

    if (sub_145855030(a1) != 0) {
        v1 = sub_14322ad30(((struct s_14322ad30_0 *)(sub_144ee7630())), a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143ce1560(uint64_t a1)
{
    struct s_143ce1560_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce1560_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x34_32 & 0x280000) == 0x80000;
    }
    return v2;
}

int8_t sub_143ce1590(uint64_t a1)
{
    struct s_143ce1590_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce1590_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x34_32 & 0x200040) == 64;
    }
    return v2;
}

int8_t sub_143ce15c0(uint64_t a1)
{
    struct s_143ce15c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce15c0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x34_32 & 0x200400) == 1024;
    }
    return v2;
}

void sub_143ce15f0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_142afd0e0_0 *v1;
    uint8_t local_45;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t stack_arg_2[8];
    uint8_t stack_arg_3[8];

    v1 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_14a9ec928));
    local_45 = a6;
    local_3c = a4;
    local_40 = a3;
    local_44 = a2;
    sub_143cdef00(((struct s_1405f0ff0_0 *)(&local_38)), &local_44, &local_40, &local_3c, ((uint64_t)(&a5)), ((uint64_t)(&local_45)), ((uint64_t)(stack_arg_2)), ((uint64_t)(stack_arg_3)));
    local_28 = local_38;
    sub_141dc53d0(v1, 3, a1, ((struct s_141dc53d0_3 *)(&local_28)), 0);
    return;
}
