#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/system/system_140324520.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/system/system_1403246b0.h"
#include "americas/src/sub_story/game/system/system_1403246c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14036bfa0.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140a04590.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/physics/physics_141289200.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d0a0.h"
#include "americas/src/sub_story/game/system/system_14193de10.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de20.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de40.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_1447d28e0.h"
#include "americas/src/sub_story/game/physics/physics_1447d3a80.h"
#include "americas/src/sub_story/game/physics/physics_144950eb0.h"
#include "americas/src/sub_story/game/physics/physics_144b94c60.h"
#include "americas/src/sub_story/game/physics/physics_144ba5130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/physics/physics_14551ab80.h"
#include "americas/src/sub_story/game/physics/physics_1455bb990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456a6b70.h"

void sub_144b94c80(struct s_144b94c80_0 *a1)
{
    sub_144b94cc0(((struct s_144b94cc0_0 *)(a1)));
    sub_144b94e20(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 16)));
    sub_140093420(((void *)(*(uint64_u *)&g_14a958408)), a1->f0x20_64);
    a1->f0x20_64 = 0;
    return;
}

void sub_144b94cc0(struct s_144b94cc0_0 *a1)
{
    void *v1, *v10;
    uint64_t v2, v4, v5, v8, v11;
    uint32_t v3;
    struct s_144b94cc0_35 *v6;
    uint16_t v7, v9;
    uint8_t local_78[16];
    uint8_t local_68[40];

    if (a1->f0x8_64 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4784;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    ((struct class_146187ea0 *)((struct class_146187ea0 *)local_68))->ctor(*(uint64_u *)v4);
    v5 = a1->f0x0_64;
    v6 = (struct s_144b94cc0_35 *)a1->f0x8_64;
    *(ptr_u *)local_78 = v6;
    *(ptr_u *)&local_78[8] = ((char *)((void *)v6)) + v5;
    if (v5 != 0) {
        sub_1403246b0(((struct class_146187ea0 *)(local_68)), ((uint64_t)(local_78)), 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (struct s_144b94cc0_35 *)a1->f0x8_64;
        }
        *(ptr_u *)v4 = local_68;
    }
    v7 = v6->f0x8_16;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(v6->f0x0_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
                v9 = v6->f0x8_16;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    if (a1->f0x0_64 != 0) {
        v11 = *(uint64_u *)&local_68[32];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v4 = v11;
    }
    a1->f0x8_64 = 0;
    sub_140324520(((struct class_146187c20 *)(local_68)));
    *(uint32_u *)v2 = v3;
    a1->f0x0_64 = 0;
    return;
}

void sub_144b94e20(struct s_144b94e20_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    uint8_t local_70[16];
    uint8_t local_60[40];

    if (a1->f0x8_64 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4784;
    *(uint32_u *)v2 = 0;
    v3 = *(uint32_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    ((struct class_146187ea0 *)((struct class_146187ea0 *)local_60))->ctor(*(uint64_u *)v4);
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_70 = v6;
    *(uint64_u *)&local_70[8] = v5 + v6;
    if (v5 != 0) {
        sub_1403246b0(((struct class_146187ea0 *)(local_60)), ((uint64_t)(local_70)), 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = a1->f0x0_64;
            *(ptr_u *)v4 = local_60;
            if (v7 == 0) goto L_b10;
        } else {
            *(ptr_u *)v4 = local_60;
        }
        v8 = *(uint64_u *)&local_60[32];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v4 = v8;
    }
L_b10:
    a1->f0x8_64 = 0;
    sub_140324520(((struct class_146187c20 *)(local_60)));
    *(uint32_u *)v2 = v3;
    a1->f0x0_64 = 0;
    return;
}

struct s_1412d9400_0 *sub_144b94f50(void)
{
    struct s_1412d9400_0 *v1;

    v1 = (struct s_1412d9400_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        sub_1412d9400(v1);
    }
    return v1;
}

void sub_144b94f80(uint64_t a1, struct s_1412d9400_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1412d9400(a2); return;
}

void sub_144b94f90(uint64_t a1, struct s_144b94fa0_0 *a2)
{
    sub_144b94fa0(a2); return;
}

void sub_144b94fa0(struct s_144b94fa0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    if (a1->f0x3a_16 != 0) {
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0xa_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)v2 << 5) * 5;
    v5 = 0;
    do {
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v3)) + v5))));
        v5 = v5 + 160;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

struct class_14659e650 *sub_144b95010(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4d88));
}

struct s_144b95020_16 *sub_144b95020(void)
{
    struct s_144b95020_16 *v1;

    v1 = (struct s_144b95020_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(124, 4);
    if (v1 != NULL) {
        v1->f0x78_32 = 0;
    }
    return v1;
}

void sub_144b95050(uint64_t a1, struct s_144b95050_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x78_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_144b95060(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd49a8));
}

struct class_14659e650 *sub_144b95070(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4920));
}

struct class_14659e650 *sub_144b95080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4860));
}

struct class_14659e650 *sub_144b95090(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4708));
}

struct class_14659e650 *sub_144b950a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd44c8));
}

struct s_144b950b0_16 *sub_144b950b0(void)
{
    struct s_144b950b0_16 *v1;

    v1 = (struct s_144b950b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v1)) + 32)));
    }
    return v1;
}

void sub_144b95100(uint64_t a1, struct s_144b95100_1 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    v1 = ((char *)((void *)a2)) + 32;
    sub_14055fef0(((struct s_14002aae0_0 *)(v1))); return;
}

void sub_144b95130(uint64_t a1, struct s_144b95130_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        sub_144b951a0(((struct s_140123730_33 *)(a2))); return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b5;
        v6 = *(uint64_u *)(((char *)(v5)) + 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        sub_144fb0750(((void *)(*(uint64_u *)v5)));
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144b951a0(((struct s_140123730_33 *)(a2))); return;
}

void sub_144b951a0(struct s_144b951a0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = *(uint64_u *)(((char *)(v5)) + v6);
        if (v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 1);
            v5 = (void *)a1->f0x0_64;
            v4 = a1->f0x8_16;
        }
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_144b95210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4338));
}

void sub_144b95220(uint64_t a1, struct s_144b95220_1 *a2)
{
    uint64_t v1;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144fb0750(((void *)(a2->f0x0_64))); return;
}

struct class_14659e650 *sub_144b95250(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4218));
}

struct class_14659e650 *sub_144b95260(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4118));
}

struct class_14659e650 *sub_144b95270(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4098));
}

struct class_14659e650 *sub_144b95280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4010));
}

struct class_14659e650 *sub_144b95290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3f88));
}

struct class_14659e650 *sub_144b952a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3f00));
}

struct s_144b952b0_16 *sub_144b952b0(void)
{
    struct s_144b952b0_16 *v1;

    v1 = (struct s_144b952b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x40e0000040400000;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0x3f8000003f000000;
        v1->f0x10_32 = 0x3f800000;
    }
    return v1;
}

uint128_t sub_144b952e0(uint128_t a1, struct s_144b952e0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x40e0000040400000;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f8000003f000000;
        a2->f0x10_32 = 0x3f800000;
        a1 = u128(0x3f8000003f000000, 0x40e0000040400000);
    }
    return a1;
}

struct class_14659e650 *sub_144b95300(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3de0));
}

struct s_14186d0a0_0 *sub_144b95310(void)
{
    struct s_14186d0a0_0 *v1;

    v1 = (struct s_14186d0a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_14186d0a0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_144b95340(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3c10));
}

struct s_14055fef0_0 *sub_144b95350(void)
{
    struct s_14055fef0_0 *v1;

    v1 = (struct s_14055fef0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_14055fef0(v1);
    }
    return v1;
}

struct s_144b95380_0 *sub_144b95380(struct s_144b95380_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    a1->f0x50_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x5a_16 = 0;
    }
    a1->f0x67_32 = 0;
    a1->f0x60_64 = 0;
    *(uint32_u *)&g_14a9583a8 = *(uint32_u *)&g_14a9583a8 + 1;
    return a1;
}

void sub_144b95410(struct s_144b95410_0 *a1)
{
    void *v1;

    sub_144b95450(a1);
    *(uint32_u *)&g_14a9583a8 = *(uint32_u *)&g_14a9583a8 - 1;
    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    sub_144fb0030(((struct s_140325270_32 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_144b95450(struct s_144b95450_0 *a1)
{
    void *v1;

    a1->f0x69_8 = 0;
    sub_144b95490(a1);
    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x60_64 = 0;
    }
    a1->f0x68_8 = 0;
    return;
}

void sub_144b95490(struct s_144b95490_0 *a1)
{
    struct s_144b95490_32 *v1;

    if (a1->f0x6a_8 != 1) {
        return;
    }
    v1 = (struct s_144b95490_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0x60_32 <= -1) {
            VCALL(v1, 1)(v1);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9583e8)));
            v1->f0x68_64 = *(uint64_u *)&g_14a9583e0;
            *(ptr_u *)&g_14a9583e0 = v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9583e8)));
        }
        v1->f0x60_32 = 4;
    }
    a1->f0x6a_8 = 0;
    return;
}

void sub_144b95500(struct s_144b95500_0 *a1)
{
    a1->f0x68_16 = 256;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x6a_8 = 0;
    return;
}

void sub_144b95520(struct s_144b95520_0 *a1, struct s_144b95520_1 *a2)
{
    sub_144b95490(a1);
    a1->f0x68_8 = 0;
    if (a2 != NULL) {
        sub_144b95570(((struct s_144b95570_0 *)(a2)), ((char *)((void *)a1)) + 96);
        if (sub_144b955f0(((struct s_140613120_0 *)(a2->f0x100_64))) != 0) {
            a1->f0x68_8 = 1;
        }
    }
    return;
}

void sub_144b95570(struct s_144b95570_0 *a1, void *a2)
{
    void *v1, *v2;

    if (a1->f0xe5_8 != 1) {
        return;
    }
    v1 = (void *)a1->f0x2e8_64;
    v2 = *(ptr_u *)a2;
    if (v2 != v1) {
        if (v1 != NULL) {
            VCALL(v1, 1)(v1);
            v2 = *(ptr_u *)a2;
        }
        if (v2 != NULL) {
            VCALL(v2, 2)(v2);
        }
        *(ptr_u *)a2 = v1;
        v1 = (void *)a1->f0x2e8_64;
    }
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x2e8_64 = 0;
    }
    a1->f0xe5_8 = 0;
    return;
}

void *sub_144b955f0(struct s_144b955f0_0 *a1)
{
    if (a1->f0x58_16 == 0) {
        return NULL;
    }
    return (void *)a1->f0x50_64;
}

void sub_144b95600(struct s_144b95600_0 *a1, struct s_144b95600_1 *a2, uint32_t a3, float a4)
{
    uint16_t v1, v5, v9, v14, v19, v24;
    uint64_t v2, v4, v6, v8, v11, v12, v13, v16, v17, v18, v21, v22, v23, v25, v27;
    struct s_144b95600_35 *v3, *v7, *v10, *v15, *v20, *v26;
    uint8_t local_e0[176];

    *(uint32_u *)&local_e0[80] = 0x3f800000;
    *(uint128_u *)&local_e0[84] = 0;
    *(uint32_u *)&local_e0[100] = 0x3f800000;
    *(uint128_u *)&local_e0[104] = 0;
    *(uint32_u *)&local_e0[120] = 0x3f800000;
    *(uint128_u *)&local_e0[124] = 0;
    *(uint32_u *)&local_e0[140] = 0x3f800000;
    *(uint64_u *)&local_e0[168] = 0;
    *(uint32_u *)&local_e0[144] = a1->f0x28_32;
    *(uint64_u *)&local_e0[152] = a1->f0x0_64;
    *(uint32_u *)&local_e0[148] = a1->f0x8_32;
    *(float_u *)&local_e0[60] = a4;
    *(uint32_u *)&local_e0[160] = a3 == 3;
    *(v256_u *)local_e0 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)&local_e0[64] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_u *)&local_e0[32] = *(uint128_u *)(((char *)((void *)a2)) + 96);
    *(uint64_u *)&local_e0[48] = a2->f0x70_64;
    *(uint32_u *)&local_e0[56] = a2->f0x78_32;
    *(uint32_u *)&local_e0[164] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14a9583b2;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = (uint32_t)v1 >> 2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_e0, 176));
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_14a9583b4;
    if (v5 != 0) {
        v6 = *(uint32_u *)&local_e0[144];
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v8 = (uint32_t)v5 >> 2;
        sub_144d9dcb0(v7, v5, sub_144e51990(v7, v5, ((void *)(a1->f0x20_64)), (v6 << 3) + (v6 << 4), 24, 0));
        *(uint16_u *)(((char *)((void *)v7)) + (v8 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14a9583ac;
    if (v9 != 0) {
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v11 = (uint32_t)v9 >> 2;
        v12 = *(uint64_u *)(a2->f0x88_64 + 40);
        v13 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_14a9583ae;
    if (v14 != 0) {
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v16 = (uint32_t)v14 >> 2;
        v17 = *(uint64_u *)(a2->f0x90_64 + 40);
        v18 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v15, v14, 0);
            *(uint16_u *)(((char *)((void *)v15)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_14a9583b0;
    if (v19 != 0) {
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v21 = (uint32_t)v19 >> 2;
        v22 = *(uint64_u *)(a2->f0x98_64 + 40);
        v23 = (uint64_t)v20 + (v21 << 3) + 64;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v20, v19, 0);
            *(uint16_u *)(((char *)((void *)v20)) + (v21 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint16_u *)&g_14a9583b6;
    if (v24 != 0) {
        v25 = a1->f0x18_32;
        v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v27 = (uint32_t)v24 >> 2;
        sub_144d9dcb0(v26, v24, sub_144e51990(v26, v24, ((void *)(a1->f0x10_64)), (v25 << 4) + (v25 << 5), 48, 0));
        *(uint16_u *)(((char *)((void *)v26)) + (v27 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_144b959e0(void)
{
    uint16_t v1, v6, v10;
    struct s_144b959e0_34 *v2;
    struct s_144b959e0_35 *v3, *v7, *v11;
    uint64_t v4, v5, v8, v9, v12, v13;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14a9583b2;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1 != 0) {
        v3 = (struct s_144b959e0_35 *)v2->f0x12a8_64;
        v4 = (uint32_t)v1 >> 2;
        v5 = (uint64_t)v3 + (v4 << 3) + 0x5540;
        if (*(uint64_u *)v5 != 0) {
            *(uint64_u *)v5 = 0;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14a9583b4;
    if (v6 != 0) {
        v7 = (struct s_144b959e0_35 *)v2->f0x12a8_64;
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != 0) {
            *(uint64_u *)v9 = 0;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v7, v6, 0);
            *(uint16_u *)(((char *)((void *)v7)) + (v8 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14a9583b6;
    if (v10 != 0) {
        v11 = (struct s_144b959e0_35 *)v2->f0x12a8_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != 0) {
            *(uint64_u *)v13 = 0;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v11, v10, 0);
            *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_144b95b60(struct s_144b95b60_0 *a1)
{
    struct s_144b95b60_33 *v1;
    uint64_t v2, v3, v5;
    struct s_144b95b60_36 *v4;

    v1 = (struct s_144b95b60_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x18_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140033cc0_35 *)(*(ptr_u *)v3));
    if (v4->f0x12638_64 != v2) {
        v4->f0x12638_64 = v2;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140033cc0_35 *)(*(ptr_u *)v3));
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140033cc0_35 *)(*(ptr_u *)v3));
    }
    v5 = v1->f0x18_64;
    if (v4->f0xda40_64 != v5) {
        sub_144f80240(v4, v5, ((uint32_t)v1->f0xc_16 & 0xfff) * v1->f0x8_32); return;
    }
    return;
}

int32_t sub_144b95c60(struct s_144b95c60_0 *a1)
{
    uint32_t v1;

    if (a1->f0x68_8 != 1 || a1->f0x5a_16 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64 != 0;
    }
    return v1;
}

void sub_144b95c80(struct s_144b95c80_0 *a1, struct s_144b95600_0 *a2, void *a3, struct s_144b95c80_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp;
    struct s_144b95600_1 *v1;
    int32_t v2;
    int32_t v3, v4, v5, v10;
    void *v6;
    uint64_t v7, v17, v18;
    struct s_144b95c80_36 *v8, *v11, *v16, *v19;
    uint8_t v9, v12, v13, v14, v15;

    v1 = (struct s_144b95600_1 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    if (a4 == NULL || a4->f0x10_64 == 0 || a4->f0x18_64 == 0 || a1->f0x5a_16 == 0) {
        return;
    }
    v5 = v4 & a1->f0x5c_32;
    if ((((uint8_t)v5 == 0) | (v5 < 256)) != 0) {
        return;
    }
    a1->f0x6a_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_14513f9b0(((struct s_140031a00_35 *)(*(uint64_u *)(*(uint64_u *)v6 + 4792))), a3);
    sub_144b95600(a2, v1, (uint32_t)v2, v3);
    sub_144b95b60(a4);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = ((struct s_144b95c80_36 *)(*(ptr_u *)v7));
    v9 = v8->f0x1236c_8;
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if (v2 > 1) {
        sub_144b96060(((struct s_144b96060_0 *)(a1)), a4->f0x58_32, a4->f0x5c_32, 2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = ((struct s_144b95c80_36 *)(*(ptr_u *)v7));
        v12 = *(uint8_t *)&g_14a9583d8;
        v13 = v12;
        if (v11->f0x1236c_8 != v12) {
            v11->f0x1236c_8 = v12;
            v11->f0x12520_64 = ((uint32_t)(v11->f0x123ec_8 != v12) << 19) | (v11->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (v2 != 2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = ((struct s_144b95c80_36 *)(*(ptr_u *)v7));
                v13 = v11->f0x1236c_8;
            }
            if (v13 != v9) {
                v11->f0x1236c_8 = v9;
                v11->f0x12520_64 = ((uint32_t)(v11->f0x123ec_8 != v9) << 19) | (v11->f0x12520_64 & 0xfffffffffff7ffff);
            }
            sub_144b96060(((struct s_144b96060_0 *)(a1)), a4->f0x50_32, a4->f0x54_32, 0);
            goto L_b32;
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v14 = v10;
        } else {
            sub_1455db994();
            v8 = ((struct s_144b95c80_36 *)(*(ptr_u *)v7));
            v14 = v8->f0x1236c_8;
        }
        v15 = *(uint8_t *)&g_14a9583d8;
        if (v14 != v15) {
            v8->f0x1236c_8 = v15;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123ec_8 != v15) << 19) | (v8->f0x12520_64 & 0xfffffffffff7ffff);
        }
    }
    sub_144b96060(((struct s_144b96060_0 *)(a1)), a4->f0x50_32, a4->f0x54_32, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_144b95c80_36 *)(*(ptr_u *)v7));
    if (v16->f0x1236c_8 != v9) {
        v16->f0x1236c_8 = v9;
        v17 = v16->f0x12520_64;
        if (__builtin_expect(!!(v16->f0x123ec_8 != v9), 0)) {
            v18 = v17 | 0x80000;
        } else {
            v18 = v17 & 0xfffffffffff7ffff;
        }
        v16->f0x12520_64 = v18;
    }
L_b32:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_144b95c80_36 *)(*(ptr_u *)v7));
    if (v19->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v19)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12618) = v256(0, 0, 0, 0);
        v19->f0x12523_8 = v19->f0x12523_8 | 0x20;
    }
    v19->f0x12530_32 = 0;
    sub_144b959e0(); return;
}

void sub_144b96060(struct s_144b96060_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_144b96060_34 *v1, *v16, *v20;
    uint64_t v2, v6, v17, v22, v26, v34, v35, v37, v38, v40, v41;
    int8_t v3, v5, v9, v13, v14, v19, v25, v32, v33;
    void *v4, *v7, *v23, *v24, *v28, *v30;
    struct s_144b96060_52 *v8;
    struct s_144b96060_38 *v10;
    struct s_144b96060_36 *v11, *v27, *v29;
    struct s_144b96060_39 *v12;
    struct s_144b96060_40 *v15;
    struct s_144b96060_42 *v18;
    struct s_144b96060_43 *v21;
    struct s_144b96060_50 *v31;
    uint16_t v36, v42;
    uint32_t v39;

    if (a3 < 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144b96060_34 *)a1->f0x20_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)*(uint8_t *)(*(uint64_u *)v2 + 0x12742) * 20 + 8);
    if (v3 == 255) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v6 = *(uint64_u *)v4 + 4800;
        *(uint8_t *)v6 = v3;
        if (v5 != 0) {
            v1 = (struct s_144b96060_34 *)a1->f0x20_64;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
        } else {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint8_t *)(*(uint64_u *)v7 + 4801) = 1;
            v1 = (struct s_144b96060_34 *)a1->f0x20_64;
            if (v8->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v6 = v3;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
    }
    v9 = *(uint8_t *)v6;
    if (v9 == 255) {
        __trap("bp");
    }
    if (*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v9 << 2)) <= 0x1ffffff) {
        __trap("bp");
    }
    v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v10->f0x8_8 == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v13 = v12->f0x8_8;
        if (v13 != 0) {
            v14 = v13;
        } else {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v15->f0x8_8;
        }
    } else {
        v14 = 1;
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v16 = (struct s_144b96060_34 *)a1->f0x20_64;
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801;
    if (*(uint8_t *)v17 != 1) {
        if (v14 == 0) {
            sub_1455db994();
        }
        sub_1455bb990(v16, v11, *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800), a4);
    } else {
        if (v14 == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v16, v11, *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800), a4);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v19 = v18->f0x8_8 == 0;
    } else {
        v19 = 0;
    }
    v20 = (struct s_144b96060_34 *)a1->f0x20_64;
    v21 = (struct s_144b96060_43 *)v20->f0x0_64;
    v22 = (uint64_t)(((*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800) << 2)) >> 15) & 0x1ff) + a4) << 1;
    v23 = (void *)(*(uint16_u *)(v21->f0x58_64 + v22) + v21->f0x60_64);
    if (v19 == 0) {
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4808) = v23;
    } else {
        sub_1455db994();
        v24 = (void *)*(uint64_t __seg_gs *)0x58;
        v25 = *(uint8_t *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v26 = *(uint64_u *)v24 + 4808;
        *(ptr_u *)v26 = v23;
        if (v25 == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)v26;
        }
    }
    sub_144da8bc0(((struct s_1443c6070_36 *)(((char *)((void *)a1)) + 32)), v11, v23);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v27->f0x1237d_8 != 4) {
        v27->f0x1237d_8 = 4;
        v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != 4) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_140274750(v27, (uint32_t)a3, a2, 0);
    if (__builtin_expect(!!((*(uint32_u *)v27->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v27) != 0) {
            v28 = (void *)v27->f0x12198_64;
            while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
                sub_140037a50(v28, 0, 1);
            }
            sub_140056cb0(v27, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v30 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_14249a950(((char *)((void *)a1)) + 32, v29, ((void *)(*(uint64_u *)(*(uint64_u *)v30 + 4808))));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)v17 != 1) {
        v29->f0x12748_64 = 0;
        return;
    }
    v31 = (struct s_144b96060_50 *)v29->f0x12748_64;
    if (__builtin_expect(!!(v31 == NULL), 1)) {
        v29->f0x12748_64 = 0;
        return;
    }
    v32 = v31->f0xa_8;
    if ((v32 & 0xf) == 0) {
        v29->f0x12748_64 = 0;
        return;
    }
    if ((v32 & 1) != 0) {
        v33 = v29->f0x12750_8;
        if (v29->f0x1236c_8 != v33) {
            v29->f0x1236c_8 = v33;
            v34 = v29->f0x12520_64;
            if (__builtin_expect(!!(v29->f0x123ec_8 == v33), 0)) {
                v35 = v34 & 0xfffffffffff7ffff;
            } else {
                v35 = v34 | 0x80000;
            }
            v29->f0x12520_64 = v35;
        }
    }
    if (__builtin_expect(!!((v32 & 2) != 0), 1)) {
        v36 = v29->f0x12752_16;
        if (v29->f0x1236e_16 != v36) {
            v29->f0x1236e_16 = v36;
            v37 = v29->f0x12520_64;
            if (__builtin_expect(!!(v29->f0x123ee_16 == v36), 0)) {
                v38 = v37 & 0xffffffffffefffff;
            } else {
                v38 = v37 | 0x100000;
            }
            v29->f0x12520_64 = v38;
        }
    }
    if ((v32 & 8) != 0) {
        v39 = v29->f0x12758_32;
        if (v29->f0x12368_32 != v39) {
            v29->f0x12368_32 = v39;
            v40 = v29->f0x12520_64;
            if (__builtin_expect(!!(v29->f0x123e8_32 == v39), 0)) {
                v41 = v40 & 0xfffffffffdffffff;
            } else {
                v41 = v40 | 0x2000000;
            }
            v29->f0x12520_64 = v41;
        }
    }
    if ((v32 & 4) != 0) {
        v42 = v29->f0x12754_16;
        if (v29->f0x12378_16 != v42) {
            v29->f0x12378_16 = v42;
            v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
        }
    }
    v29->f0x12748_64 = 0;
    return;
}

void *sub_144b96630(uint32_t a1, int32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct class_1466e1da0 *v1;
    struct class_1461e0360 *v2;
    uint64_t v3, v4;
    uint8_t local_70[37];

    v1 = (struct class_1466e1da0 *)sub_144f97130(128);
    ((struct class_1466e1d10 *)((struct class_1466e1d10 *)v1))->ctor();
    v1->vt = ((struct class_1466e1da0_vtbl *)((void *)&g_1466e1da0));
    v1->f0x60_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    v1->f0x78_64 = 0;
    if (a2 < 1) {
        v2 = (struct class_1461e0360 *)v1->f0x18_64;
    } else {
        v3 = a5;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        *(ptr_u *)local_70 = a3;
        *(uint64_u *)&local_70[8] = a4;
        *(uint128_u *)&local_70[16] = 0;
        *(uint64_u *)&local_70[29] = 0;
        v1->f0x10_64 = ((uint64_t)(sub_1411bf2e0(a4 >> 2, 4, 1, ((uint64_t)(local_70)), 9, 0)));
        *(uint64_u *)local_70 = v3;
        v1->f0x20_32 = a1;
        *(uint64_u *)&local_70[8] = (uint32_t)(a2 << 1);
        *(uint128_u *)&local_70[16] = 0;
        *(uint64_u *)&local_70[29] = 0;
        v2 = (struct class_1461e0360 *)sub_144f97130(64);
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
        v2->f0x38_64 = 0;
        v2->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
        if ((uint8_t)sub_141add5f0(((struct class_1461e0350 *)(v2)), (uint32_t)a2, v4, ((uint64_t)(local_70)), 0) == 0) {
            v2->vt->vf0_deleting_dtor(v2, 1);
            v2 = NULL;
        }
        v1->f0x18_64 = (uint64_t)v2;
    }
    if (v2 == NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (void *)v1;
}

struct class_1466e1d10 *class_1466e1d10::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1466e1d10_vtbl *)((void *)&g_1466e1d10));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x48_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_1466e1da0 *class_1466e1da0::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_1461e0360 *v2;
    uint64_t v3;

    this->vt = ((struct class_1466e1da0_vtbl *)((void *)&g_1466e1da0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x10_64 = 0;
    }
    v2 = (struct class_1461e0360 *)this->f0x18_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        this->f0x18_64 = 0;
    }
    this->vt = ((struct class_1466e1da0_vtbl *)((void *)&g_1466e1d10));
    if (this->f0x32_16 != 0) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1466e1d10 *class_1466e1d10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466e1d10_vtbl *)((void *)&g_1466e1d10));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t sub_144b96890(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_14a958650;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_144d9f3c0((uint8_t)(*(uint32_u *)&g_14a9583c0 >> 7) & 0x3f) >> 3;
        v4 = ((uint32_t)sub_144d9f3c0((uint8_t)(*(uint32_u *)&g_14a9583c4 >> 7) & 0x3f) >> 3) + v3;
        v5 = (uint32_t)sub_144d9f3c0((uint8_t)(*(uint32_u *)&g_14a9583c8 >> 7) & 0x3f) >> 3;
        v6 = ((uint32_t)sub_144d9f3c0((uint8_t)(*(uint32_u *)&g_14a9583cc >> 7) & 0x3f) >> 3) + v5 + v4;
        v7 = (uint32_t)sub_144d9f3c0((uint8_t)(*(uint32_u *)&g_14a9583d0 >> 7) & 0x3f) >> 3;
        v8 = ((uint32_t)sub_144d9f3c0((uint8_t)(*(uint32_u *)&g_14a9583d4 >> 7) & 0x3f) >> 3) + v7 + v6;
        *(uint32_u *)&g_14a958650 = v8;
        v2 = v8;
    }
    return v2;
}

void sub_144b96940(struct s_144b96940_0 *a1)
{
    if (a1 != NULL) {
        if ((int32_t)a1->f0x60_32 <= -1) {
            VCALL(a1, 1)(a1);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9583e8)));
            a1->f0x68_64 = *(uint64_u *)&g_14a9583e0;
            *(ptr_u *)&g_14a9583e0 = a1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9583e8)));
        }
        a1->f0x60_32 = 4;
    }
    return;
}

void sub_144b969a0(struct s_144b969a0_0 *a1)
{
    uint64_t v1, v6, v7;
    struct s_144b969a0_33 *v2;
    uint8_t v3, v5, v11, v12, v14;
    struct s_144b969a0_40 *v4;
    struct s_144b969a0_44 *v8;
    struct s_144b969a0_35 *v9;
    struct s_144b969a0_36 *v10;
    struct s_144b969a0_37 *v13;
    struct s_144b969a0_43 *v15;
    struct s_144b969a0_45 *v16;
    struct s_144b969a0_38 *v17;
    uint8_t local_60[64];

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_14a958408, 192, 16);
    a1->f0x20_64 = v1;
    if (v1 == 0) {
        return;
    }
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_60))->ctor(v1, 192);
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v3 = v2->f0x8_8;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8;
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v7 = *(uint64_u *)v6;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v7 = *(uint64_u *)&g_14aad45b0;
        if (v5 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v5 = v8->f0x8_8;
        }
        *(uint64_u *)v6 = v7;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)v6 = local_60;
    v9 = (struct s_144b969a0_35 *)sub_144f97130(16);
    if (v9 != NULL) {
        v9->f0x0_64 = 0;
        v9->f0x8_32 = 0;
    }
    a1->f0x8_64 = (uint64_t)v9;
    a1->f0x0_64 = 16;
    v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v11 = v10->f0x8_8;
    v12 = v11;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v14 = v13->f0x8_8;
        *(uint64_u *)v6 = v7;
        if (v14 == 0) {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = *(uint64_u *)v6;
            v12 = v15->f0x8_8;
        } else {
            v12 = v14;
        }
    } else {
        *(uint64_u *)v6 = v7;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v7 = *(uint64_u *)&g_14aad45b0;
        if (v12 == 0) {
            sub_1455db994();
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v16->f0x8_8;
        }
        *(uint64_u *)v6 = v7;
    }
    if (v12 == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)v6 = local_60;
    v17 = (struct s_144b969a0_38 *)sub_144f97130(176);
    if (v17 != NULL) {
        v17->f0x50_64 = 0;
        v17->f0x58_32 = 0;
        v17->f0x60_64 = 0;
        v17->f0x68_32 = 0;
        v17->f0x70_64 = 0;
        v17->f0x78_32 = 0;
        v17->f0x80_64 = 0;
        v17->f0x88_32 = 0;
        v17->f0x90_64 = 0;
        v17->f0x98_32 = 0;
        v17->f0xa0_64 = 0;
        v17->f0xa8_32 = 0;
    }
    a1->f0x18_64 = (uint64_t)v17;
    a1->f0x10_64 = 176;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v6 = v7;
    sub_1452e7a40(((struct class_1461ecb50 *)(local_60)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_60))->dtor();
    return;
}

void sub_144b96c80(struct s_144b96c80_0 *a1)
{
    struct s_144b96c80_33 *v1;
    uint8_t v2, v4, v11, v13, v22, v24;
    struct s_144b96c80_43 *v3;
    uint64_t v5, v6, v9, v14, v16, v20, v25, v27, v31;
    struct s_144b96c80_46 *v7;
    int32_t v8;
    struct s_144b96c80_35 *v10;
    struct s_144b96c80_44 *v12;
    struct s_144b96c80_47 *v15;
    struct s_144b96c80_37 *v17, *v19;
    bool v18, v29;
    struct s_144b96c80_39 *v21;
    struct s_144b96c80_45 *v23;
    struct s_144b96c80_48 *v26;
    struct s_144b96c80_41 *v28, *v30;
    uint64_t local_68;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = *(uint64_u *)(v6 + 32) + *(uint64_u *)(v6 + 40);
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_14a958408, (int64_t)v8, 16);
    a1->f0x20_64 = v9;
    if (v9 == 0) {
        sub_144b94cc0(a1);
        sub_144b94e20(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)&local_68))->ctor(v9, (uint32_t)v8);
    v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v11 = v10->f0x8_8;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v13 = v12->f0x8_8;
    } else {
        v13 = v11;
    }
    v14 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v14 = *(uint64_u *)&g_14aad45b0;
        if (v13 == 0) {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v15->f0x8_8;
        }
        *(uint64_u *)v5 = v14;
    }
    if (__builtin_expect(!!(v13 == 0), 0)) {
        sub_1455db994();
        v14 = *(uint64_u *)v5;
    }
    v16 = VCALL(&local_68, 12)(&local_68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v5 = &local_68;
    v17 = (struct s_144b96c80_37 *)sub_144f97130(16);
    v18 = v17 == NULL;
    if (!v18) {
        v19 = (struct s_144b96c80_37 *)a1->f0x8_64;
        v17->f0x0_64 = 0;
        v17->f0x8_32 = 0;
        sub_144b97990(v17, v19);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v14;
    if (v18) {
        v20 = 0;
    } else {
        v20 = VCALL(&local_68, 12)(&local_68)   - v16;
    }
    a1->f0x0_64 = v20;
    a1->f0x8_64 = (uint64_t)v17;
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v22 = v21->f0x8_8;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        sub_1455db994();
        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v24 = v23->f0x8_8;
    } else {
        v24 = v22;
    }
    v25 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v25 == 0), 0)) {
        v25 = *(uint64_u *)&g_14aad45b0;
        if (v24 == 0) {
            sub_1455db994();
            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v24 = v26->f0x8_8;
        }
        *(uint64_u *)v5 = v25;
    }
    if (__builtin_expect(!!(v24 == 0), 0)) {
        sub_1455db994();
        v25 = *(uint64_u *)v5;
    }
    v27 = VCALL(&local_68, 12)(&local_68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v5 = &local_68;
    v28 = (struct s_144b96c80_41 *)sub_144f97130(176);
    v29 = v28 == NULL;
    if (!v29) {
        v30 = (struct s_144b96c80_41 *)a1->f0x18_64;
        v28->f0x50_64 = 0;
        v28->f0x58_32 = 0;
        v28->f0x60_64 = 0;
        v28->f0x68_32 = 0;
        v28->f0x70_64 = 0;
        v28->f0x78_32 = 0;
        v28->f0x80_64 = 0;
        v28->f0x88_32 = 0;
        v28->f0x90_64 = 0;
        v28->f0x98_32 = 0;
        v28->f0xa0_64 = 0;
        v28->f0xa8_32 = 0;
        sub_144b97070(v28, v30);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v25;
    if (v29) {
        v31 = 0;
    } else {
        v31 = VCALL(&local_68, 12)(&local_68)   - v27;
    }
    a1->f0x10_64 = v31;
    a1->f0x18_64 = (uint64_t)v28;
    sub_1452e7a40(((struct class_1461ecb50 *)(&local_68)));
    ((struct class_146187c20 *)((struct class_146187c20 *)&local_68))->dtor();
    return;
}

struct s_144b97070_0 *sub_144b97070(struct s_144b97070_0 *a1, struct s_144b97070_1 *a2)
{
    uint64_t v1, v3, v9, v10, v12, v13, v20, v21, v22, v23, v26, v27, v31, v32, v34, v35, v40, v41, v43,
        v44, v49, v50, v52, v54, v56, v60, v65, v66, v68, v69;
    uint32_t v2;
    void *v4, *v11, *v14, *v15, *v24, *v25, *v28, *v30, *v33, *v42, *v51, *v57, *v67;
    uint16_t v5, v6, v7, v8, v16, v17, v18, v19, v29, v36, v37, v38, v39, v45, v46, v47, v53, v58, v61,
        v62, v63, v64;
    struct s_144b97070_32 *v48, *v55;
    struct s_144b97070_33 *v59;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_8 = a2->f0x10_8;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        return a1;
    }
    v1 = a1->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa8_32 = 0;
    v2 = a2->f0xa8_64;
    a1->f0xa8_32 = v2;
    if ((uint16_t)v2 != 0) {
        v3 = (uint32_t)(uint16_t)v2 << 2;
        v4 = (void *)sub_144f97130(v3);
        a1->f0xa0_64 = (uint64_t)v4;
        memcpy(v4, ((void *)(a2->f0xa0_64)), v3);
    } else {
        a1->f0xa0_64 = 0;
    }
    v5 = a1->f0x58_16;
    v6 = a2->f0x58_16;
    if (__builtin_expect(!!(v5 == v6 || a1->f0x5a_16 == 0), 0)) {
        v7 = v5;
        v8 = v6;
    } else {
        v9 = a1->f0x50_64;
        if (v9 == 0) {
            v7 = v5;
            v8 = v6;
        } else {
            sub_144d9c130(v9);
            v7 = a1->f0x58_16;
            v8 = a2->f0x58_16;
        }
    }
    if (v7 != v8) {
        a1->f0x58_16 = v8;
        a1->f0x5a_16 = v8;
        if (v8 == 0) {
            a1->f0x50_64 = 0;
            goto L_b18;
        }
        v10 = sub_144d9c140(16, (uint64_t)((uint32_t)v8 << 4) * 3);
        a1->f0x50_64 = v10;
        v8 = a1->f0x58_16;
    } else {
        v10 = a1->f0x50_64;
    }
    if (v8 != 0) {
        v11 = (void *)a2->f0x50_64;
        v12 = ((uint32_t)((uint64_t)v8 * 3) << 4) + (uint64_t)v11;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            v15 = (void *)(v10 + v13);
            *(uint64_u *)v15 = *(uint64_u *)v14;
            *(uint64_u *)(((char *)(v15)) + 8) = *(uint64_u *)(((char *)(v14)) + 8);
            *(uint128_t *)(((char *)(v15)) + 16) = *(uint128_t *)(((char *)(v14)) + 16);
            *(uint64_u *)(((char *)(v15)) + 32) = *(uint64_u *)(((char *)(v14)) + 32);
            *(uint64_u *)(((char *)(v15)) + 40) = *(uint64_u *)(((char *)(v14)) + 40);
            v13 = v13 + 48;
        } while ((uint64_t)v14 + 48 != v12);
    }
L_b18:
    v16 = a1->f0x68_16;
    v17 = a2->f0x68_16;
    if (__builtin_expect(!!(v16 == v17 || a1->f0x6a_16 == 0), 0)) {
        v18 = v16;
        v19 = v17;
    } else {
        v20 = a1->f0x60_64;
        if (v20 == 0) {
            v18 = v16;
            v19 = v17;
        } else {
            sub_144d9c130(v20);
            v18 = a1->f0x68_16;
            v19 = a2->f0x68_16;
        }
    }
    if (v18 != v19) {
        a1->f0x68_16 = v19;
        a1->f0x6a_16 = v19;
        if (v19 == 0) {
            a1->f0x60_64 = 0;
            goto L_b35;
        }
        v21 = (uint32_t)v19 << 3;
        v22 = sub_144d9c140(2, v21);
        v23 = 0;
        do {
            v24 = (void *)(v22 + v23);
            if (v24 != NULL) {
                *(uint64_u *)v24 = 0xffffffffffffffff;
            }
            v23 = v23 + 8;
        } while (v21 != v23);
        a1->f0x60_64 = v22;
        v19 = a1->f0x68_16;
    } else {
        v22 = a1->f0x60_64;
    }
    if (v19 != 0) {
        v25 = (void *)a2->f0x60_64;
        v26 = (uint32_t)v19 << 3;
        v27 = 0;
        do {
            *(uint64_u *)(v22 + v27) = *(uint64_u *)(((char *)(v25)) + v27);
            v27 = v27 + 8;
        } while (v26 != v27);
    }
L_b35:
    v28 = ((char *)((void *)a2)) + 112;
    if (a1->f0x78_16 != a2->f0x78_16) {
        v29 = a1->f0x7a_16;
        if (v29 != 0) {
            v30 = (void *)a1->f0x70_64;
            v31 = (uint64_t)v29 * 56;
            v32 = 0;
            do {
                v33 = ((char *)(v30)) + v32;
                if (*(uint16_u *)(((char *)(v33)) + 26) != 0) {
                    v34 = *(uint64_u *)(((char *)(v33)) + 16);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
                if (*(uint16_u *)(((char *)(v33)) + 10) == 0) goto continue_b44;
                v35 = *(uint64_u *)v33;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            continue_b44:
                v32 = v32 + 56;
            } while (v31 != v32);
            if (__builtin_expect(!!(v30 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v30)));
            }
        }
    }
    sub_144b975d0(((struct s_144b975d0_0 *)(((char *)((void *)a1)) + 112)), ((struct s_144b975d0_1 *)(v28)));
    v36 = a1->f0x88_16;
    v37 = a2->f0x88_16;
    if (__builtin_expect(!!(v36 == v37 || a1->f0x8a_16 == 0), 0)) {
        v38 = v36;
        v39 = v37;
    } else {
        v40 = a1->f0x80_64;
        if (v40 == 0) {
            v38 = v36;
            v39 = v37;
        } else {
            sub_144d9c130(v40);
            v38 = a1->f0x88_16;
            v39 = a2->f0x88_16;
        }
    }
    if (v38 != v39) {
        a1->f0x88_16 = v39;
        a1->f0x8a_16 = v39;
        if (v39 == 0) {
            a1->f0x80_64 = 0;
            goto L_b60;
        }
        v41 = sub_144d9c140(4, (uint32_t)v39 << 3);
        a1->f0x80_64 = v41;
        v39 = a1->f0x88_16;
    } else {
        v41 = a1->f0x80_64;
    }
    if (v39 != 0) {
        v42 = (void *)a2->f0x80_64;
        v43 = (uint32_t)v39 << 3;
        v44 = 0;
        do {
            *(uint64_u *)(v41 + v44) = *(uint64_u *)(((char *)(v42)) + v44);
            v44 = v44 + 8;
        } while (v43 != v44);
    }
L_b60:
    v45 = a2->f0x98_16;
    if (__builtin_expect(!!(a1->f0x98_16 == v45), 0)) {
        v46 = v45;
    } else {
        v47 = a1->f0x9a_16;
        if (v47 != 0) {
            v48 = (struct s_144b97070_32 *)a1->f0x90_64;
            v49 = (uint64_t)v47 * 240;
            v50 = 0;
            do {
                v51 = ((char *)((void *)v48)) + v50;
                if (*(uint16_u *)(((char *)(v51)) + 10) == 0) goto continue_b66;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
            continue_b66:
                v50 = v50 + 240;
            } while (v49 != v50);
            if (v48 != NULL) {
                sub_144d9c130(((uint64_t)(v48)));
            }
        }
        v46 = a2->f0x98_16;
    }
    v53 = a1->f0x98_16;
    if (v53 != v46) {
        a1->f0x98_16 = v46;
        a1->f0x9a_16 = v46;
        if (v46 == 0) {
            a1->f0x90_64 = 0;
            return a1;
        }
        v54 = (uint64_t)v46 * 240;
        v55 = (struct s_144b97070_32 *)sub_144d9c140(16, v54);
        v56 = 0;
        do {
            v57 = ((char *)((void *)v55)) + v56;
            if (v57 != NULL) {
                *(uint64_u *)v57 = 0;
                *(uint32_u *)(((char *)(v57)) + 8) = 0;
                *(uint32_u *)(((char *)(v57)) + 48) = 0xffffffff;
            }
            v56 = v56 + 240;
        } while (v54 != v56);
        a1->f0x90_64 = (uint64_t)v55;
        v58 = a1->f0x98_16;
    } else {
        v58 = v53;
        v55 = (struct s_144b97070_32 *)a1->f0x90_64;
    }
    if (v58 == 0) {
        return a1;
    }
    v59 = (struct s_144b97070_33 *)a2->f0x90_64;
    v60 = (uint64_t)v58 * 240 + (uint64_t)v59;
    do {
        if ((void *)v55 == v59) goto continue_144b9755b;
        v61 = v55->f0x8_16;
        v62 = v59->f0x8_16;
        if (__builtin_expect(!!(v61 == v62 || v55->f0xa_16 == 0), 0)) {
            v63 = v61;
            v64 = v62;
        } else {
            v65 = v55->f0x0_64;
            if (v65 == 0) {
                v63 = v61;
                v64 = v62;
            } else {
                sub_144d9c130(v65);
                v63 = v55->f0x8_16;
                v64 = v59->f0x8_16;
            }
        }
        if (v63 != v64) {
            v55->f0x8_16 = v64;
            v55->f0xa_16 = v64;
            if (v64 == 0) {
                v55->f0x0_64 = 0;
                goto continue_144b9755b;
            }
            v66 = sub_144d9c140(4, (uint32_t)v64 << 3);
            v55->f0x0_64 = v66;
            v64 = v55->f0x8_16;
        } else {
            v66 = v55->f0x0_64;
        }
        if (v64 == 0) goto continue_144b9755b;
        v67 = (void *)v59->f0x0_64;
        v68 = (uint32_t)v64 << 3;
        v69 = 0;
        do {
            *(uint64_u *)(v66 + v69) = *(uint64_u *)(((char *)(v67)) + v69);
            v69 = v69 + 8;
        } while (v68 != v69);
    continue_144b9755b:
        *(uint128_t *)(((char *)((void *)v55)) + 16) = *(uint128_t *)(((char *)((void *)v59)) + 16);
        v55->f0x20_64 = v59->f0x20_64;
        v55->f0x28_64 = v59->f0x28_64;
        memcpy(((char *)((void *)v55)) + 48, ((char *)((void *)v59)) + 48, 180);
        v59 = ((struct s_144b97070_32 *)(((char *)((void *)v59)) + 240));
        v55 = ((struct s_144b97070_32 *)(((char *)((void *)v55)) + 240));
    } while ((uint64_t)v59 != v60);
    return a1;
}

void sub_144b975d0(struct s_144b975d0_0 *a1, struct s_144b975d0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v7, v10, v11, v12, v13, v35, v36, v37, v38;
    int64_t v3, v5, v9, v14, v18, v19, v20, v22, v23, v33, v34, v39, v40, v42, v43;
    struct s_144b975d0_32 *v4;
    void *v6, *v15, *v24, *v32, *v41;
    struct s_144b975d0_33 *v8, *v44;
    v256_t v16, v17, v21, v25, v26, v27, v28, v29, v31;
    uint128_t v30;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)v2 * 56;
        v4 = (struct s_144b975d0_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (__builtin_expect(!!(v6 != NULL), 1)) {
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) + 8) = 0;
                *(uint64_u *)(((char *)(v6)) + 16) = 0;
                *(uint32_u *)(((char *)(v6)) + 24) = 0;
                *(uint8_t *)(((char *)(v6)) + 32) = 0;
                *(uint64_u *)(((char *)(v6)) + 40) = 0xffffffff;
                *(uint32_u *)(((char *)(v6)) + 48) = 0;
            }
            v5 = v5 + 56;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_144b975d0_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_144b975d0_33 *)a2->f0x0_64;
    v9 = (uint64_t)v7 * 56 + (uint64_t)v8;
    do {
        if ((void *)v4 == v8) goto continue_b39;
        v10 = v4->f0x8_16;
        v11 = v8->f0x8_16;
        if (__builtin_expect(!!(v10 == v11 || v4->f0xa_16 == 0), 0)) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x0_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x8_16;
                v13 = v8->f0x8_16;
            }
        }
        if (v12 != v13) {
            v4->f0x8_16 = v13;
            v4->f0xa_16 = v13;
            if (v13 == 0) {
                v4->f0x0_64 = 0;
                goto L_b26;
            }
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm9h, xmm9);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = v19 - ((uint32_t)v18 & 7) + 8;
            v21 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = 0;
            do {
                v24 = ((char *)(v15)) + v22;
                v22 = v22 + 32;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v17, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v29 = xor256(v17, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v23,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                v23 = v23 + 8;
            } while (v20 != v23);
            v4->f0x0_64 = (uint64_t)v15;
            v13 = v4->f0x8_16;
            xmm9 = trunc128_256(v17);
        } else {
            v15 = (void *)v4->f0x0_64;
        }
        if (v13 != 0) {
            v32 = (void *)v8->f0x0_64;
            v33 = (uint32_t)v13 << 2;
            v34 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v34) = *(uint32_u *)(((char *)(v32)) + v34);
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    L_b26:
        v36 = v8->f0x18_16;
        v35 = v4->f0x18_16;
        if (__builtin_expect(!!(v35 == v36 || v4->f0x1a_16 == 0), 0)) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = v4->f0x10_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = v4->f0x18_16;
                v38 = v8->f0x18_16;
            }
        }
        if (__builtin_expect(!!(v37 != v38), 1)) {
            v4->f0x18_16 = v38;
            v4->f0x1a_16 = v38;
            if (v38 == 0) {
                v4->f0x10_64 = 0;
                goto continue_b39;
            }
            v40 = sub_144d9c140(2, (uint32_t)v38 << 1);
            v4->f0x10_64 = v40;
            v38 = v4->f0x18_16;
        } else {
            v40 = v4->f0x10_64;
        }
        if (v38 == 0) goto continue_b39;
        v41 = (void *)v8->f0x10_64;
        v42 = (uint32_t)v38 << 1;
        v43 = 0;
        do {
            *(uint16_u *)(v40 + v43) = *(uint16_u *)(((char *)(v41)) + v43);
            v43 = v43 + 2;
        } while (v42 != v43);
    continue_b39:
        v4->f0x20_8 = v8->f0x20_8;
        v4->f0x28_64 = v8->f0x28_64;
        v44 = ((struct s_144b975d0_33 *)(((char *)((void *)v8)) + 56));
        v4->f0x30_32 = v8->f0x30_32;
        v4 = ((struct s_144b975d0_32 *)(((char *)((void *)v4)) + 56));
        v8 = v44;
    } while ((uint64_t)v8 != v9);
    return;
}

struct s_144b97990_0 *sub_144b97990(struct s_144b97990_0 *a1, struct s_144b97990_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11;
    uint16_t v2, v8;
    void *v6, *v10;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        return a1;
    }
    v3 = (uint32_t)v2 << 3;
    v4 = sub_144d9c140(8, v3);
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(uint64_u *)v6 = 0;
        }
        v5 = v5 + 8;
    } while (v3 != v5);
    a1->f0xa_16 = v2;
    a1->f0x0_64 = v4;
    a1->f0x8_16 = v2;
    v7 = 0;
    v8 = v2;
    do {
        v9 = v7 << 3;
        v10 = *(ptr_u *)(a2->f0x0_64 + v9);
        if (v10 != NULL) {
            v11 = VCALL(v10, 9)(v10);
            *(uint64_u *)(a1->f0x0_64 + v9) = v11;
            v8 = a1->f0x8_16;
        }
        v7 = v7 + 1;
    } while (v7 < v8);
    return a1;
}

int32_t sub_144b97a40(struct s_144b97a40_0 *a1)
{
    return a1->f0x20_32 + a1->f0x28_32;
}

void sub_144b97a50(struct s_144b97a50_0 *a1)
{
    struct s_144b97a50_33 *v1, *v4;
    uint64_t v2, v6;
    uint32_t v3, v7;
    struct s_144b97a50_35 *v5, *v8;

    v1 = (struct s_144b97a50_33 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4784;
        *(uint32_u *)v2 = 1;
        v3 = *(uint32_u *)v2;
        v4 = (struct s_144b97a50_33 *)sub_144f97130(16);
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_32 = 0;
            sub_144b97990(v4, v1);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_64 = 0;
        *(uint32_u *)v2 = v3;
    }
    v5 = (struct s_144b97a50_35 *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4784;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = 0;
        v8 = (struct s_144b97a50_35 *)sub_144f97130(176);
        if (v8 != NULL) {
            v8->f0x50_64 = 0;
            v8->f0x58_32 = 0;
            v8->f0x60_64 = 0;
            v8->f0x68_32 = 0;
            v8->f0x70_64 = 0;
            v8->f0x78_32 = 0;
            v8->f0x80_64 = 0;
            v8->f0x88_32 = 0;
            v8->f0x90_64 = 0;
            v8->f0x98_32 = 0;
            v8->f0xa0_64 = 0;
            v8->f0xa8_32 = 0;
            sub_144b97070(v8, v5);
        }
        a1->f0x18_64 = (uint64_t)v8;
        a1->f0x10_64 = 0;
        *(uint32_u *)v6 = v7;
    }
    sub_140093420(((void *)(*(uint64_u *)&g_14a958408)), a1->f0x20_64);
    a1->f0x20_64 = 0;
    return;
}

void sub_144b97b80(struct s_144b97b80_0 *a1, struct s_144b97bc0_1 *a2, void *a3, float a4)
{
    v256_t v1;

    a1->f0x2e0_32 = as_u32(a4);
    a1->f0x2e4_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    v1 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v1;
    sub_144b97bc0(((struct s_144b97bc0_0 *)(a1)), a2); return;
}

void sub_144b97bc0(struct s_144b97bc0_0 *a1, struct s_144b97bc0_1 *a2)
{
    struct s_144b97bc0_32 *v1;
    void *v2, *v3, *v4, *v25;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_144b97bc0_33 *v20;
    int32_t v21, v26, v27, v32;
    uint64_t v22, v23, v24, v28, v30;
    uint32_t v29, v31;
    uint64_t local_38;
    uint64_t local_30;

    sub_144b97ea0(((struct s_144b97ea0_0 *)(a1)));
    a1->f0xe0_32 = a2->f0x186_8;
    sub_144b969a0(((struct s_144b969a0_0 *)(((char *)((void *)a1)) + 232)));
    v1 = (struct s_144b97bc0_32 *)a1->f0x100_64;
    if (v1 == NULL || a1->f0xf0_64 == 0) {
        return;
    }
    v1->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)a2;
    v2 = ((char *)((void *)v1)) + 48;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = ((char *)((void *)v1)) + 64;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v1->f0xc_32 = a2->f0x180_32;
    v1->f0x10_8 = a2->f0x8d_8;
    a1->f0x154_64 = a2->f0x188_64;
    v4 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)v4;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)v4 = v10;
    v11 = *(uint128_t *)v3;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000))), v15, v_fneg32x4(v15)), v11);
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    v18 = v_zext32to64x2((uint64_t)v16);
    v19 = v_shuffle32x4(v10, v17, 0, 4, 1, 5);
    *(uint128_t *)v4 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_shuffle32x4(v_shuffle32x4(v10, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    local_30 = 0;
    if ((uint8_t)sub_144b97f30(&local_38, &local_30) != 0) {
        v20 = (struct s_144b97bc0_33 *)sub_14073b020(((void *)(local_38)));
        v21 = a1->f0xe0_32;
        if (v21 < 0 || v21 > v20->f0x8_16) {
            a1->f0xe0_32 = 0;
        }
        if (a1->f0x11a_16 != 256) {
            v22 = a1->f0x110_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a1->f0x110_64 = 0;
            a1->f0x118_32 = 0;
            v23 = sub_144d9c140(16, 0x3000);
            a1->f0x11a_16 = 256;
            a1->f0x110_64 = v23;
        }
        if (a1->f0x12a_16 == 0) {
            v24 = a1->f0x120_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            a1->f0x120_64 = 0;
            a1->f0x128_32 = 0;
            v25 = (void *)sub_144d9c140(4, 480);
            if (v25 != NULL) {
                memset(v25, 0, 480);
            }
            a1->f0x12a_16 = 20;
            a1->f0x120_64 = (uint64_t)v25;
        }
    }
    v26 = a2->f0x40_32;
    a1->f0x180_32 = v26;
    if (v26 < 1) {
        v27 = 0;
    } else {
        v28 = 0;
        v29 = 0;
        do {
            v30 = v28 << 2;
            v31 = *(uint32_u *)(((char *)((void *)a2)) + v30 + 68);
            *(uint32_u *)(((char *)((void *)a1)) + v30 + 628) = v31;
            v32 = v29 + v31;
            v28 = v28 + 1;
            v29 = v32;
        } while ((uint64_t)v26 != v28);
        if (v32 < 30) {
            v27 = v32;
        } else {
            v27 = 30;
        }
    }
    memcpy(((char *)((void *)a1)) + 388, ((char *)((void *)a2)) + 144, (int64_t)v27 << 3);
    return;
}

void sub_144b97ea0(struct s_144b97ea0_0 *a1)
{
    void *v1;

    a1->f0x118_16 = 0;
    a1->f0x128_16 = 0;
    a1->f0x138_32 = 0;
    sub_144b94c80(((struct s_1400095e0_35 *)(((char *)((void *)a1)) + 232)));
    a1->f0x15c_32 = 0;
    a1->f0xe4_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 324) = 0;
    v1 = (void *)a1->f0x2e8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x2e8_64 = 0;
    }
    a1->f0xe5_16 = 1;
    a1->f0x160_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    return;
}

int8_t sub_144b97f30(void *a1, void *a2)
{
    struct s_144b97f80_0 *v1;
    uint64_t v2;

    *(uint64_u *)a1 = 0;
    v1 = ((struct s_144b97f80_0 *)(*(ptr_u *)&g_14a95dd88));
    if (!(v1 == NULL)) {
        v2 = sub_144b97f80(v1, a2);
        if ((uint8_t)v2 != 0) {
            *(ptr_u *)a1 = v1;
            return 1;
        }
    } else {
        if (a2 != NULL) {
            *(ptr_u *)a2 = ((ptr_u)("bgSCracksTemplate not instantiated!"));
        }
    }
    return 0;
}

int8_t sub_144b97f80(struct s_144b97f80_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (a1->f0x8_16 != 0) & (a1->f0x18_16 != 0);
    if (((a2 == NULL) | v1) == 0) {
        *(uint64_u *)a2 = a1->f0xc0_64;
    }
    return v1;
}

void sub_144b97fb0(struct s_144b97fb0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0xe0_32 == -1) {
        return;
    }
    sub_144b94c80(((struct s_1400095e0_35 *)(((char *)((void *)a1)) + 232)));
    a1->f0xe0_32 = 0xffffffff;
    v1 = a1->f0x110_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    v2 = a1->f0x120_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0xe4_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 324) = 0;
    a1->f0xe5_16 = 1;
    v3 = (void *)a1->f0x2e8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
        a1->f0x2e8_64 = 0;
    }
    return;
}

void sub_144b98070(uint8_t a1)
{
    *(uint8_t *)&g_14a958464 = a1;
    return;
}

void *sub_144b98080(struct s_144b98080_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return NULL;
    }
    return (void *)(a1->f0x50_64 + ((uint32_t)((uint64_t)v1 * 3) << 4) - 48);
}

int32_t sub_144b980a0(struct s_144b980a0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x50_64;
        if (((((uint32_t)((uint64_t)v1 * 3) << 4) + v3 > a2) & (v3 <= a2)) != 1) {
            v2 = 0xffffffff;
        } else {
            v2 = (uint32_t)((a2 - v3) >> 4) * 0xaaaaaaab;
        }
    }
    return v2;
}

int32_t sub_144b980f0(struct s_144b980f0_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1;
    uint32_t v2;
    void *v3;
    v256_t v4, v6, v7, v11, v12, v13, v14, v16, v19, v20, v21;
    uint64_t v5, v10;
    uint128_t v8, v9, v15, v17, v18, v22, v23;

    v1 = a1->f0x40_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 68;
        v4 = concat256_128(ymm4h, xmm4);
        v5 = (uint32_t)(v1 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v4, v4));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v3,   v10,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v10 = v10 + 8;
            v19 = concat256_128(v9, v8);
            v20 = v_add32x8(concat256_128(v17, v18), v19);
            v8 = trunc128_256(v20);
            v9 = extract128_256(v20, 128);
        } while (v5 != v10);
        v21 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v19, v20);
        v22 = v_add32x4(v_shuffle32x4(extract128_256(v21, 128), trunc128_256(v21), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v21, 128), trunc128_256(v21), 1, 3, 5, 7));
        v23 = v_add32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v2 = v_add32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    }
    return v2;
}

void sub_144b98200(void *a1, void *a2)
{
    *(uint128_t *)a2 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)(((char *)(a1)) + 64), *(uint128_u *)(((char *)(a1)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(a1)) + 32));
    return;
}

void sub_144b98220(struct s_144b98220_0 *a1, struct s_144b98220_1 *a2)
{
    uint128_t v1, v2, v3;

    sub_144b98200(((void *)(a1->f0x100_64)), a2);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96))));
    return;
}

float sub_144b98270(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(v5 * v5 * as_f32((uint32_t)v4), -0.5f, 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32))) * 0.5f;
}

void sub_144b982d0(void *a1)
{
    sub_144b96c80(((struct s_144b94cc0_0 *)(((char *)(a1)) + 232))); return;
}

void sub_144b982e0(void *a1)
{
    sub_144b97a50(((struct s_144b94cc0_0 *)(((char *)(a1)) + 232))); return;
}

void sub_144b982f0(struct s_144b982f0_0 *a1)
{
    a1->f0x14c_64 = a1->f0x144_64;
    a1->f0x170_32 = a1->f0x174_32;
    return;
}

void sub_144b98310(struct s_144b98310_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8;
    void *v5;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a3;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 96));
    v5 = (void *)a1->f0x100_64;
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    v8 = (uint32_t)v4;
    local_68 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    sub_144b983e0(v5, local_58, &local_68);
    local_48 = *(uint128_t *)a4;
    sub_144b98440(a1, a2, ((struct s_140008a30_3 *)(local_58)), ((uint64_t)(&local_48)), 0);
    return;
}

void sub_144b983e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)(((char *)(a1)) + 48);
    v2 = *(uint128_t *)(((char *)(a1)) + 64);
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(a1)) + 32));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_shuffle32x4(v_fdiv32x4(v10, v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7))), *(uint128_u *)a2, 0, 1, 6, 7);
    return;
}

void sub_144b98440(struct s_144b98440_0 *a1, uint8_t a2, struct s_144b98440_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_144b98440_33 *v1;
    struct s_144b98440_34 *v2;
    int32_t v3;
    struct s_144b98440_35 *v4;
    uint64_t v5, v11, v15, v16;
    int32_t v6, v9, v13, v19;
    struct s_144b98440_37 *v7, *v26;
    uint16_t v8, v39;
    void *v10, *v12, *v14, *v17, *v18, *v20, *v21, *v40;
    float v22, v24, v32, v37;
    uint128_t v23, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36, v38;
    struct s_144950eb0_0 *v41;
    uint8_t v42;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[8];

    a1->f0x15c_32 = 0;
    if ((uint8_t)sub_144b98830(&local_98, local_88) == 0) {
        return;
    }
    v1 = (struct s_144b98440_33 *)local_98;
    v2 = (struct s_144b98440_34 *)sub_14073b020(v1);
    v3 = a1->f0xe0_32;
    if (v3 < 0) {
        return;
    }
    if (v3 >= v2->f0x8_16) {
        return;
    }
    if (v1->f0x8_16 <= (uint16_t)a2) {
        return;
    }
    v4 = (struct s_144b98440_35 *)sub_144b98860(((struct s_144b98860_0 *)(*(uint64_u *)&g_14a95dd88)), (uint32_t)v3, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4784;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = 0;
    v7 = (struct s_144b98440_37 *)a1->f0x100_64;
    v8 = v7->f0x58_16;
    if (*(int32_u *)&g_14a958468 < v8) {
        v9 = v6;
        *(uint32_u *)v5 = v9;
        return;
    }
    v10 = (void *)v7->f0x50_64;
    local_a8 = a4;
    local_a0 = v5;
    local_ac = v6;
    if (v8 != v7->f0x5a_16) {
        v11 = v8;
        v12 = v10;
    } else {
        v13 = (uint64_t)v8 + 16;
        *(uint32_u *)local_b8 = v13;
        v12 = (void *)sub_144d9c140(16, (uint64_t)(v13 << 4) * 3);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v14 = ((char *)(v10)) + 40;
            v15 = (uint64_t)((uint32_t)v8 << 4) * 3;
            v16 = 0;
            do {
                v17 = ((char *)(v12)) + v16;
                if (v17 != NULL) {
                    v18 = ((char *)(v14)) + v16;
                    *(uint64_u *)v17 = *(uint64_u *)(((char *)(v18)) - 40);
                    *(uint64_u *)(((char *)(v17)) + 8) = *(uint64_u *)(((char *)(v18)) - 32);
                    *(uint128_t *)(((char *)(v17)) + 16) = *(uint128_t *)(((char *)(v18)) - 24);
                    *(uint64_u *)(((char *)(v17)) + 32) = *(uint64_u *)(((char *)(v18)) - 8);
                    *(uint64_u *)(((char *)(v17)) + 40) = *(uint64_u *)v18;
                }
                v16 = v16 + 48;
            } while (v15 != v16);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v7->f0x5a_16 = *(uint32_u *)local_b8;
        v7->f0x50_64 = (uint64_t)v12;
        v11 = v7->f0x58_16;
    }
    v19 = a5;
    v7->f0x58_16 = v11 + 1;
    v20 = ((char *)(v12)) + ((uint32_t)((uint64_t)(uint16_t)v11 * 3) << 4);
    *(uint8_t *)(((char *)(v20)) + 44) = a2;
    *(ptr_u *)local_b8 = v20;
    v21 = (void *)local_a8;
    v22 = a3->f0x0_f32;
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 1e-6f), 0x358637bd, insert128(0x3f7fffef, as_u32(f32_min_x86(0.999999f, v22)), 0, 32));
    *(uint32_u *)v20 = v23;
    v24 = a3->f0x4_f32;
    v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < 1e-6f), 0x358637bd, insert128(0x3f7fffef, as_u32(f32_min_x86(0.999999f, v24)), 0, 32));
    *(uint32_u *)(((char *)(v20)) + 4) = v25;
    *(uint128_t *)(((char *)(v20)) + 16) = *(uint128_t *)v21;
    sub_144b988b0(v4->f0x44_32, v23, v25, ((struct s_140008a30_3 *)(((char *)(v20)) + 32)));
    v26 = (struct s_144b98440_37 *)a1->f0x100_64;
    v27 = *(uint128_t *)(((char *)((void *)v26)) + 64);
    v28 = *(uint128_t *)(((char *)((void *)v26)) + 48);
    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32(rsqrtss((uint32_t)v31));
    v33 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v31), 0.5f), v32, v32) * as_f32((uint32_t)v31)), 0, 32);
    v37 = as_f32(rsqrtss((uint32_t)v35));
    v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * as_f32((uint32_t)v35), 0.5f), v37, v37) * as_f32((uint32_t)v35)), 0, 32);
    *(uint32_u *)local_80 = v38;
    *(uint32_u *)&local_80[4] = v36;
    sub_144b98930(v4->f0x48_32, v38, v36, ((char *)(v20)) + 40);
    v39 = v7->f0x58_16;
    v40 = ((char *)(v20)) + 45;
    sub_144b98ad0(v39 == 1, v4, v38, v36, ((uint64_t)(v40)), *(uint8_t *)(v7->f0x50_64 + 45));
    local_90 = v4->f0x50_64;
    sub_144b98be0(v4->f0x4c_32, v4->f0x44_32, v4->f0x48_32, ((struct s_140089a50_32 *)(local_80)), ((uint64_t)(&local_90)), *(uint8_t *)(v4->f0x0_64 + ((uint32_t)((uint64_t)*(uint8_t *)v40 * 5) << 5) + 12), ((uint64_t)(((char *)(v20)) + 8)));
    if (v39 != 1) {
        v41 = ((struct s_1402f8260_0 *)(*(ptr_u *)local_b8));
        sub_144950eb0(v41, *(uint8_t *)(v7->f0x50_64 + 46));
    } else {
        v41 = ((struct s_1402f8260_0 *)(*(ptr_u *)local_b8));
        sub_144b98d80(a1, v41, ((struct s_1400df830_33 *)(v4)));
    }
    sub_144b98db0(a1);
    v42 = (uint8_t)sub_144b98f90(a1, ((struct s_144b98f90_1 *)(v41)), v19);
    if (v42 == 0) {
        v7->f0x58_16 = v7->f0x58_16 - 1;
    }
    a1->f0xe4_8 = v42;
    v9 = local_ac;
    v5 = local_a0;
    *(uint32_u *)v5 = v9;
    return;
}

int32_t sub_144b98830(void *a1, void *a2)
{
    if ((uint8_t)sub_144b97f30(a1, a2) == 0) {
        return 0;
    }
    return sub_144ba5130(((struct s_144b97f80_0 *)(*(uint64_u *)a1)), a2);
}

void *sub_144b98860(struct s_144b98860_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = a1->f0x8_16;
    if (*(uint16_u *)(((char *)(sub_14073b020(a1))) + 8) <= a2) {
        v2 = 0;
    } else {
        v2 = a2;
    }
    if (v1 <= (uint16_t)(uint8_t)a3) {
        v3 = 0;
    } else {
        v3 = a3;
    }
    return (void *)((uint64_t)(v3 + v2 * v1) * 112 + a1->f0x80_64);
}

void sub_144b988b0(uint32_t a1, float a2, float a3, struct s_144b988b0_3 *a4)
{
    float v1;
    uint64_t v2, v3, v4;

    if (a1 == 1) {
        a4->f0x0_32 = 0x3f000000;
        v1 = 0.5f;
    } else if (a1 != 0) {
        v2 = *(uint64_u *)&g_14a958478;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        a4->f0x0_f32 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
        *(uint64_u *)&g_14a958478 = v4;
        v1 = (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f;
    } else {
        a4->f0x0_f32 = a2;
        v1 = a3;
    }
    a4->f0x4_f32 = v1;
    return;
}

void sub_144b98930(uint32_t a1, float a2, uint128_t a3, void *a4)
{
    uint128_t xmm3;
    float v1, v6, v9;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v11;

    if (a1 > 5) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = 0.0f;
        break;
    case 1:
        v2 = *(uint64_u *)&g_14a958478;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14a958478 = v3;
        v1 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 7.490141e-7f;
        break;
    case 2:
        v4 = *(uint64_u *)&g_14a958478;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_14a958478 = v5;
        v6 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
        if (0.25f > v6) {
            v1 = 0.0f;
        } else if (!(0.5f > v6)) {
            v1 = as_f32((uint32_t)v_select32x4(insert128(xmm3, (uint32_t)-(int32_t)(v6 < 0.75f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0x4096cbe44096cbe4, 0x4096cbe44096cbe4)));
        } else {
            v1 = 1.5707964f;
        }
        break;
    case 3:
        v7 = *(uint64_u *)&g_14a958478;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_14a958478 = v8;
        v1 = as_f32((uint32_t)(~insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f), 0, 32) & 0x40490fdb));
        break;
    case 4:
        v1 = as_f32((uint32_t)(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) <= a2), 0, 32) & 0x3fc90fdb));
        break;
    case 5:
        v9 = as_f32((uint32_t)(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) <= a2), 0, 32) & 0x3fc90fdb));
        *(float_u *)a4 = v9;
        v10 = *(uint64_u *)&g_14a958478;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_14a958478 = v11;
        if (!((float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f > 0.5f)) {
            return;
        }
        v1 = v9 + 3.1415927f;
        break;
    default:
        __unreachable();
    }
    *(float_u *)a4 = v1;
    return;
}

void sub_144b98ad0(uint8_t a1, struct s_144b98ad0_1 *a2, float a3, float a4, uint64_t a5, uint8_t a6)
{
    int8_t v1, v3, v11;
    void *v2, *v8;
    uint16_t v4;
    uint32_t v5, v10;
    float v6, v7;
    uint64_t v9, v12, v13, v14, v15;

    v1 = a6;
    v2 = (void *)a5;
    if (a1 == 0) {
        v3 = v1;
    } else {
        v4 = a2->f0x8_16;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = f32_max_x86(a3, a4);
            v7 = v6 + v6;
            v8 = (void *)sub_144d9c140(1, v4);
            v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            v10 = 0;
            for (;;) {
                v11 = v9 - 1;
                if (*(float_u *)(a2->f0x0_64 + ((uint32_t)((uint64_t)v11 * 5) << 5) + 8) > v7) {
                    *(uint8_t *)(((char *)(v8)) + v10) = v11;
                    v10 = v10 + 1;
                }
                if (v4 > (uint16_t)(uint8_t)v9) {
                    v9 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 1);
                } else {
                    break;
                }
            }
            if ((int32_t)v10 < 1) {
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
            } else {
                v12 = *(uint64_u *)&g_14a958478;
                v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                *(uint64_u *)&g_14a958478 = v13;
                *(uint8_t *)v2 = *(uint8_t *)(((char *)(v8)) + (uint8_t)(((uint32_t)v13 & 0x7fffffff) % v10));
                sub_144d9c130(((uint64_t)(v8)));
            }
            if (__builtin_expect(!!(v10 != 0), 0)) {
                return;
            }
            v5 = a2->f0x8_16;
        }
        v14 = *(uint64_u *)&g_14a958478;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_14a958478 = v15;
        v3 = ((uint32_t)v15 & 0x7fffffff) % v5;
    }
    *(uint8_t *)v2 = v3;
    return;
}

void sub_144b98be0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_144b98be0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v5;
    struct s_144b98be0_33 *v2;
    struct s_144b98be0_32 *v3;
    uint64_t v4, v8;
    bool v6, v7;
    float v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v14;

    v1 = a6;
    v2 = (struct s_144b98be0_33 *)a5;
    v3 = (struct s_144b98be0_32 *)a7;
    if (__builtin_expect(!!(a1 > 5), 1)) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        v4 = 0x3f8000003f800000;
        v3->f0x0_64 = v4;
        return;
    case 1:
        v5 = ((a2 & 0xfffffffd) != 0) | v1;
        v6 = v5 == 0;
        v7 = v5 != 0;
        if (__builtin_expect(!!(v7), 1)) {
            if (v7) {
                v8 = 0x3f8000003f800000;
                v9 = 1.0f;
            } else {
                v8 = 0x3f8000003f800000;
                v9 = 2.0f;
            }
        } else if (v6) {
            v8 = 0x4000000040000000;
            v9 = 2.0f;
        } else {
            v8 = 0x4000000040000000;
            v9 = 1.0f;
        }
        v3->f0x0_64 = v8;
        v10 = a4->f0x0_f32;
        v11 = a4->f0x4_f32;
        if (!(v10 > v11)) {
            v12 = v9 * v11 / v10;
            v3->f0x0_f32 = v12;
            v13 = v9;
            v9 = v12;
        } else {
            v13 = v9 * v10 / v11;
            v3->f0x4_f32 = v13;
        }
        if (((a3 != 1) | v1) != 0) {
            return;
        }
        v3->f0x0_f32 = v9 * 1.4142135f;
        v3->f0x4_f32 = v13 * 1.4142135f;
        return;
    case 2:
        v3->f0x0_64 = 0x3f8000003f800000;
        v14 = v_fdiv32x4((uint128_t)v2->f0x0_64, (uint128_t)a4->f0x0_64);
        if ((a2 & 0xfffffffd) == 0) {
            v14 = v_fadd32x4(v14, v14);
        }
        v3->f0x0_64 = v14;
        if (a3 != 1) {
            return;
        }
        v4 = v_fmul32x4(v14, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v3->f0x0_64 = v4;
        return;
    case 3:
        v15 = a4->f0x0_f32;
        v16 = a4->f0x4_f32;
        if (!(v15 > v16)) {
            v3->f0x0_f32 = v16 / v15;
            v3->f0x4_32 = 0x3f800000;
            return;
        }
        v3->f0x0_32 = 0x3f800000;
        v17 = a4->f0x0_f32 / a4->f0x4_f32;
        break;
    case 4:
        v3->f0x0_32 = v2->f0x0_32;
        v17 = v2->f0x4_f32;
        break;
    case 5:
        v18 = v2->f0x0_f32;
        v3->f0x0_f32 = v18;
        v19 = v2->f0x4_f32;
        v3->f0x4_f32 = v19;
        v20 = a4->f0x0_f32;
        v21 = a4->f0x4_f32;
        if (!(v20 > v21)) {
            v3->f0x0_f32 = v21 * v18 / v20;
            return;
        }
        v17 = v20 * v19 / v21;
        break;
    default:
        __unreachable();
    }
    v3->f0x4_f32 = v17;
    return;
}

void sub_144b98d80(struct s_144b9f0b0_0 *a1, struct s_144b98d80_1 *a2, struct s_144b98d80_2 *a3)
{
    sub_144b9f0b0(a1, ((struct s_144b9f0b0_1 *)(a2)));
    a2->f0x2e_8 = (uint8_t)sub_144ba0230(a3->f0x40_32);
    return;
}

void sub_144b98db0(struct s_144b98db0_0 *a1)
{
    int32_t v1, v14, v22;
    float v2, v9, v17, v18, v19, v21, v25;
    struct s_144b98db0_32 *v3;
    int64_t v4, v5, v20;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v15, v16;
    int64_t v23;
    void *v24;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = *(uint32_u *)&g_14a958430;
    if (v1 >= 0) {
        sub_144b9f030(a1, (uint32_t)v1); return;
    }
    v2 = *(float_u *)&g_14a958424;
    if (v2 == 0.0f) {
        return;
    }
    v3 = (struct s_144b98db0_32 *)a1->f0x100_64;
    v4 = ((uint64_t)(sub_144b98080(v3)));
    v5 = ((uint64_t)(sub_144b9f080(*(uint8_t *)(v4 + 44), *(uint8_t *)(v4 + 45), a1->f0xe0_32)));
    sub_144b98200(v3, local_68);
    v6 = *(uint32_u *)local_68;
    v7 = *(uint32_u *)&local_68[4];
    v8 = *(uint32_u *)&local_68[8];
    v9 = (float)*(int32_u *)&g_14a958420;
    v10 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96)))));
    local_88 = *(uint128_t *)(((char *)((void *)v3)) + 64);
    local_78 = v10;
    v12 = sub_144b98270(&local_78, &local_88);
    v13 = v_fadd32x4(v11, *(uint128_u *)&g_14a958410);
    v14 = v3->f0x8_32;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = v9 * as_f32((uint32_t)v12) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)) * v2);
    if (v14 < 1) {
        v20 = 0;
    } else {
        v20 = 0;
        while (!(*(float_u *)(v5 + (v20 << 2) + 16) > v19)) {
            v20 = v20 + 1;
            if ((uint64_t)v14 == v20) goto L_144b98f25;
        }
    }
    if (__builtin_expect(!!((uint32_t)v20 != (uint32_t)v14), 1)) {
        sub_144b9f030(a1, v20);
        return;
    }
L_144b98f25:
    v21 = *(float_u *)&g_14a95843c;
    v22 = *(uint32_u *)&g_14a958434;
    v20 = (uint32_t)(v14 < v22 ? v14 : v22);
    v23 = v22;
    for (;;) {
        if (v23 <= v14) {
            sub_144b9f030(a1, v20);
            return;
        }
        v24 = (void *)(v5 + (v23 << 2));
        v25 = *(float_u *)(((char *)(v24)) + 12);
        if (!(v19 > f32_fma(v21, *(float_u *)(((char *)(v24)) + 16) - v25, v25))) {
            v23 = v23 - 1;
        } else {
            break;
        }
    }
    v20 = (uint32_t)v23;
    sub_144b9f030(a1, v20);
    return;
}

int8_t sub_144b98f90(struct s_144b98f90_0 *a1, struct s_144b98f90_1 *a2, float a3)
{
    uint32_t v1;
    struct s_144b98f90_32 *v2;
    void *v3, *v29, *v48, *v55, *v58;
    uint64_t v4, v32, v34, v36, v43, v49, v51, v56, v57, v87;
    v256_t v5, v6, v7;
    struct s_144b98f90_33 *v8, *v21, *v38, *v42, *v44, *v45, *v79;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v60, v61, v64, v65,
        v70, v71, v75, v77, v78, v80, v81, v82, v83, v84, v85, v86;
    float v13, v14, v18, v20, v28, v30, v31, v33, v35, v37, v40, v41, v47, v50, v53, v54, v59, v62, v63,
        v66, v67, v68, v72, v73, v74;
    uint16_t v39, v46, v52;
    bool v69, v76;
    uint8_t local_6f10[12];
    uint64_t local_6f00;
    uint8_t local_6ef8[8];
    uint8_t local_6ef0[8];
    uint8_t local_6ee8[124];
    uint128_t local_6e68;
    uint8_t local_6e58[18052];

    __chkstk();
    if ((uint8_t)sub_144b98830(&local_6f00, local_6ef8) == 0) {
        return 0;
    }
    v1 = a1->f0xe0_32;
    v2 = (struct s_144b98f90_32 *)sub_144b995d0(a2->f0x2c_8, v1);
    v3 = ((char *)((void *)a1)) + 352;
    sub_144b995e0(((struct s_144b9a630_0 *)(v3)), local_6f00, v1, ((struct s_1400b7600_35 *)(v2)));
    v4 = ((uint64_t)(sub_144b99610(a1->f0x174_32, ((struct s_1400b7600_35 *)(v2)))));
    if (v4 == 0) {
        return 0;
    }
    v5 = *(v256_u *)(v4 + 32);
    v6 = *(v256_u *)(v4 + 64);
    v7 = *(v256_u *)(v4 + 92);
    *(v256_u *)local_6ee8 = *(v256_u *)v4;
    *(v256_u *)&local_6ee8[92] = v7;
    *(v256_u *)&local_6ee8[64] = v6;
    *(v256_u *)&local_6ee8[32] = v5;
    if (a3 != 0.0f) {
        *(uint32_u *)&local_6ee8[28] = 0;
    }
    v8 = (struct s_144b98f90_33 *)a1->f0x100_64;
    v9 = *(uint128_t *)(((char *)((void *)v8)) + 64);
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 48);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32(rsqrtss((uint32_t)v17));
    v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
    *(uint32_u *)local_6ef0 = v19;
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13));
    *(float_u *)&local_6ef0[4] = v20;
    sub_144b99630(a1, ((struct s_144b99630_1 *)(local_6ee8)), ((struct s_140008a30_3 *)(local_6ef0)));
    v21 = (struct s_144b98f90_33 *)a1->f0x100_64;
    v22 = *(uint128_t *)(((char *)((void *)v21)) + 32);
    v23 = v_fsub32x4(v22, v_fadd32x4(v_fadd32x4(v22, *(uint128_u *)(((char *)((void *)v21)) + 48)), *(uint128_u *)(((char *)((void *)v21)) + 64)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_shuffle32x4(v23, v23, 0, 2, 6, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v_shuffle32x4(v25, v25, 1, 1, 7, 7);
    v27 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < as_f32((uint32_t)v25)), 0, 32), v24, v_shuffle64x2(v24, v24, 1, 2));
    sub_144b997f0(((struct s_144b997f0_0 *)(local_6e58)));
    if (v2->f0x2c_8 != 0) {
        v28 = f32_min_x86(as_f32((uint32_t)v19), v20);
    } else {
        v28 = 1.0f;
    }
    v29 = ((char *)((void *)a1)) + 32;
    sub_144b99840(((struct s_144b99840_0 *)(local_6e58)), ((struct s_144b99840_1 *)(local_6ee8)), ((struct s_140196350_32 *)(sub_144b98080(v21))), v29, a3, v28);
    v30 = v2->f0x10_f32;
    v31 = v2->f0x14_f32;
    v32 = *(uint64_u *)&g_14a958478;
    v33 = *(float_u *)&local_6ee8[20];
    *(uint64_u *)local_6f10 = 0;
    *(uint32_u *)&local_6f10[8] = 0;
    v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    v35 = *(float_u *)&local_6ee8[24];
    v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
    *(uint64_u *)&g_14a958478 = v36;
    v37 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), (v31 - v30) * 1.1920929e-7f, v30);
    v38 = (struct s_144b98f90_33 *)a1->f0x100_64;
    v39 = v38->f0x78_16;
    v40 = f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fffff), (v35 - v33) * 1.1920929e-7f, v33);
    v41 = v40 * v40;
    if (v39 == 0) {
        v42 = v38;
    } else {
        v43 = sub_144d9c140(4, (uint32_t)v39 << 2);
        *(uint16_u *)&local_6f10[10] = v39;
        *(uint64_u *)local_6f10 = v43;
        v42 = (struct s_144b98f90_33 *)a1->f0x100_64;
    }
    sub_144b99970(v42, ((uint64_t)(local_6f10)), a2, v19, v20, *(uint32_u *)&local_6e58[18048], v37);
    v44 = (struct s_144b98f90_33 *)a1->f0x100_64;
    local_6e68 = a2->f0x0_64;
    sub_144b99d10(((struct s_144b99d10_0 *)(v44)), &local_6e68, v41);
    sub_144b99d70(a1);
    sub_144b9a270(a1, ((struct s_140040120_33 *)(local_6f10)), ((uint64_t)(local_6e58)), ((uint64_t)(local_6ee8)), ((uint64_t)(v2)), (uint32_t)v27);
    sub_144b9a470(a1, ((struct s_140123730_33 *)(local_6f10)), ((struct s_144b9b860_0 *)(local_6ee8)), v2, (uint32_t)v27);
    v45 = (struct s_144b98f90_33 *)a1->f0x100_64;
    v46 = v45->f0x98_16;
    if (v46 == 0) {
        v47 = 0.0f;
    } else {
        v48 = (void *)v45->f0x90_64;
        v49 = (uint64_t)v46 * 240;
        v50 = 0.0f;
        v51 = 0;
        do {
            v47 = v50 + *(float_u *)(((char *)(v48)) + v51 + 52);
            v51 = v51 + 240;
            v50 = v47;
        } while (v49 != v51);
    }
    v52 = v38->f0x78_16;
    if (__builtin_expect(!!(v52 == 0), 0)) {
        v53 = 0.0f;
        v54 = 0.0f;
    } else {
        v55 = (void *)v38->f0x70_64;
        v56 = (uint64_t)v52 * 56;
        v57 = 0;
        v53 = 0.0f;
        v54 = 0.0f;
        do {
            v58 = ((char *)(v55)) + v57;
            v59 = *(float_u *)(((char *)(v58)) + 48);
            if (0.0f > v59) goto continue_b20;
            if (*(uint32_u *)(((char *)(v58)) + 40) == -1) {
                v54 = v59 + v54;
            } else {
                v53 = v59 + v53;
            }
        continue_b20:
            v57 = v57 + 56;
        } while (v56 != v57);
    }
    v60 = *(uint128_t *)(((char *)((void *)v45)) + 48);
    v61 = *(uint128_t *)(((char *)((void *)v45)) + 64);
    v62 = a1->f0x140_f32;
    v63 = v62 - (v53 + v54);
    v64 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = as_f32(rsqrtss(as_u32(v66)));
    v68 = f32_fma(f32_fma(-0.5f, v67 * v67 * v66, 0.5f), v67, v67) * v66;
    v69 = 1.1754944e-38f <= v66;
    v70 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = as_f32(rsqrtss(as_u32(v72)));
    v74 = f32_fma(f32_fma(-0.5f, v73 * v73 * v72, 0.5f), v73, v73) * v72;
    v75 = (uint128_t)as_u32(1.0f / v62);
    v76 = 1.1754944e-38f <= v72;
    v77 = !f32_lessgreater(0.0f, v62) & !f32_unordered(0.0f, v62);
    v78 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63 + v53), 0, 4, 2, 3), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
    a1->f0x144_64 = v78;
    sub_144b9a630(((struct s_144b9a630_0 *)(v3)), v78);
    a1->f0x2d4_f32 = as_f32((uint32_t)-(int32_t)v76 & as_u32(v74)) * (as_f32((uint32_t)-(int32_t)v69 & as_u32(v68)) * v47);
    a1->f0x2d0_32 = *(uint32_u *)&local_6ee8[120];
    v79 = (struct s_144b98f90_33 *)a1->f0x100_64;
    v80 = *(uint128_t *)(((char *)((void *)v79)) + 48);
    v81 = *(uint128_t *)(((char *)((void *)v79)) + 64);
    v82 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7)), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_shuffle32x4(v81, v81, 2, 0, 5, 7)));
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    *(uint128_t *)(((char *)((void *)a1)) + 704) = v_fcmp_olt32x4(0, v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82);
    if (*(uint16_u *)&local_6f10[10] != 0) {
        v87 = *(uint64_u *)local_6f10;
        if (v87 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v87,   &v79);
        }
    }
    return 1;
}

uint64_t sub_144b995d0(uint8_t a1, uint32_t a2)
{
    return ((uint64_t)(sub_144b98860(((struct s_144b98860_0 *)(*(uint64_u *)&g_14a95dd88)), a2, a1)));
}

void sub_144b995e0(struct s_144b9eeb0_0 *a1, uint64_t a2, uint32_t a3, struct s_144b99610_1 *a4)
{
    sub_144b9eeb0(a1, a2, a3);
    sub_144b9ef20(a1, a4); return;
}

void *sub_144b99610(uint32_t a1, struct s_144b99610_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 124;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_144b99630(struct s_144b99630_0 *a1, struct s_144b99630_1 *a2, struct s_144b99630_2 *a3)
{
    float v1, v7, v11, v12, v15, v16, v18, v20;
    uint16_t v2;
    struct s_144b98080_0 *v3;
    void *v4, *v6;
    uint64_t v5, v8, v9, v10, v17, v19;
    uint128_t v13, v14;

    v1 = a2->f0x68_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0x128_16;
        if (v2 != a1->f0x12a_16) {
            v3 = (struct s_144b98080_0 *)a1->f0x100_64;
            v4 = (void *)a1->f0x120_64;
            a1->f0x128_16 = (uint64_t)v2 + 1;
            v5 = ((uint64_t)(sub_144b98080(v3)));
            v6 = ((char *)(v4)) + (uint64_t)v2 * 24;
            *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)v5;
            v7 = a2->f0x60_f32;
            v8 = *(uint64_u *)&g_14a958478;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            v11 = 1.0f / f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), (a2->f0x64_f32 - v7) * 1.1920929e-7f, v7);
            *(float_u *)(((char *)(v6)) + 16) = v11 * a3->f0x0_f32;
            *(float_u *)(((char *)(v6)) + 20) = v11 * a3->f0x4_f32;
            *(uint64_u *)&g_14a958478 = v10;
            v12 = (float)(int32_t)((uint32_t)v10 & 0x7fffff) * 7.31945e-7f;
            v13 = cosf(v12);
            v14 = sinf(v12);
            *(uint32_u *)v6 = v13;
            *(uint32_u *)(((char *)(v6)) + 4) = v14;
        }
    }
    v15 = a2->f0x74_f32;
    if (v15 > 0.0f) {
        a1->f0x138_f32 = v15;
        v16 = a2->f0x6c_f32;
        v17 = *(uint64_u *)&g_14a958478;
        v18 = (a2->f0x70_f32 - v16) * 1.1920929e-7f;
        v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_14a958478 = v19;
        v20 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fffff), v18, v16);
        a1->f0x130_f32 = v20 * a3->f0x0_f32;
        a1->f0x134_f32 = v20 * a3->f0x4_f32;
    }
    return;
}

struct s_144b997f0_0 *sub_144b997f0(struct s_144b997f0_0 *a1)
{
    uint64_t v1;

    sub_144e523e0(((char *)((void *)a1)) + 0x4658, 1);
    v1 = 0x46b8;
    do {
        *(uint32_u *)(((char *)((void *)a1)) + v1) = 0;
        v1 = v1 + 48;
    } while (v1 != 0x6c38);
    a1->f0x6c10_32 = 0;
    a1->f0x4650_32 = 0;
    return a1;
}

void sub_144b99840(struct s_144b99840_0 *a1, struct s_144b99840_1 *a2, struct s_144b99840_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5, v7;
    uint64_t v3, v6, v8;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    a1->f0x6c10_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x4660) = *(uint128_t *)a4;
    a1->f0x4670_32 = a2->f0x1c_32;
    a1->f0x4674_32 = a2->f0x20_32;
    a1->f0x4678_64 = a3->f0x0_64;
    v3 = sub_144e4ba80();
    sub_144e52400(((char *)((void *)a1)) + 0x4658, (uint32_t)v3);
    if (v1 != 0.0f) {
        v4 = v2 * v1;
    } else {
        v5 = a2->f0xc_f32;
        v6 = a1->f0x4658_64;
        v7 = (a2->f0x10_f32 - v5) * 1.1920929e-7f;
        v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        a1->f0x4658_64 = v8;
        v4 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), v7, v5) * v2;
    }
    a1->f0x4680_f32 = v4;
    a1->f0x4684_f32 = v4 * v4;
    *(uint128_u *)(((char *)((void *)a1)) + 0x6d78) = *(uint128_u *)(((char *)((void *)a2)) + 44);
    a1->f0x6d88_64 = a2->f0x3c_64;
    sub_144b9ea30(a1, a1->f0x4670_32, a3); return;
}

void sub_144b99970(struct s_144b99970_0 *a1, uint64_t a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rdi;
    uint16_t v1, v17, v35, v38;
    float v2, v3, v4, v6;
    void *v5, *v13, *v15, *v27, *v29, *v30, *v31, *v33;
    uint64_t v7, v12, v23, v28, v34, v36, v37;
    uint128_t v8, v9, v10, v11;
    uint32_t v14, v16, v18, v21, v22, v25, v32;
    uint8_t v19, v26;
    struct s_144b99970_33 *v20;
    struct s_144b99970_34 *v24;
    uint8_t local_139[9];
    uint8_t local_130[72];

    v1 = a1->f0x78_16;
    *(ptr_u *)&local_130[8] = a3;
    *(uint64_u *)&local_139[1] = a2;
    *(ptr_u *)&local_130[16] = a1;
    *(uint64_u *)&local_130[48] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = 1.0f / as_f32(a5);
    v5 = *(ptr_u *)(*(uint64_u *)&local_130[16] + 112);
    v6 = 1.0f / a4;
    v7 = *(uint64_u *)*(uint64_u *)&local_139[1];
    *(ptr_u *)&local_130[40] = v5;
    *(uint64_u *)&local_130[32] = v7;
    v8 = (uint128_t)as_u32(v3 * v4);
    v9 = (uint128_t)as_u32(v3 * v6);
    v10 = (uint128_t)as_u32(v2 * v4);
    v11 = (uint128_t)as_u32(v2 * v6);
    v12 = 0;
    do {
        *(uint64_u *)&local_130[24] = v12;
        v13 = ((char *)(v5)) + v12 * 56;
        v14 = *(uint32_u *)(((char *)(v13)) + 44);
        v15 = ((char *)(v13)) + 40;
        v16 = *(uint32_u *)v15;
        *(uint8_t *)local_139 = 0;
        v17 = *(uint16_u *)(((char *)(v13)) + 8);
        v18 = v14 & 1;
        *(uint64_u *)&local_130[64] = v17;
        v19 = (uint8_t)v18 ^ 1;
        if (v17 != 0) {
            v20 = ((struct s_140005030_32 *)(*(ptr_u *)&local_130[8]));
            v21 = v20->f0x0_32;
            v22 = v20->f0x4_32;
            *(uint64_u *)&local_130[56] = *(uint64_u *)*(uint64_u *)&local_139[1];
            rdi = (rdi & 0xffffffffffffff00) | ((v16 != -1) | (v18 == 0));
            v23 = 0;
            do {
                if (((uint8_t)rdi & 1) != 0 && (v19 & 1) != 0) break;
                v24 = ((struct s_144b99970_34 *)(*(ptr_u *)&local_130[16]));
                v25 = *(uint32_u *)(*(uint64_u *)v13 + (v23 << 2));
                v26 = !f32_lessgreater(v2, 0.0f) & !f32_unordered(v2, 0.0f);
                v27 = (void *)v24->f0x80_64;
                v28 = ((uint64_t)(uint16_t)v25 << 3) + v24->f0x60_64;
                v29 = ((char *)(v27)) + ((uint64_t)*(uint16_u *)(v28 + ((uint64_t)(v25 >> 31) << 1)) << 3);
                v30 = ((char *)(v29)) + 4;
                v31 = ((char *)(v27)) + ((uint64_t)*(uint16_u *)(v28 + ((uint64_t)(~v25 >> 31) << 1)) << 3);
                v32 = *(uint32_u *)(((char *)(v31)) + 4);
                sub_144b9e910(((struct s_1400947e0_0 *)(local_130)), *(uint32_u *)v29, *(uint32_u *)v30, *(uint32_u *)v31, v32, v21, v22);
                if (((v26 | (uint8_t)rdi) & 1) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144b9e9a0(v21, v22, v11, v10, *(uint32_u *)local_130, *(uint32_u *)&local_130[4]) == 0), 0)) {
                        rdi = 0;
                    } else {
                        *(uint32_u *)v15 = (uint32_t)sub_144b980a0(((struct s_14375fa10_0 *)(*(uint64_u *)&local_130[16])), *(uint64_u *)&local_130[8]);
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                    }
                }
                if (v3 == 0.0f || (v19 & 1) != 0) goto continue_b16;
                if ((uint8_t)sub_144b9e9a0(v21, v22, v9, v8, *(uint32_u *)local_130, *(uint32_u *)&local_130[4]) == 0) {
                    sub_144b9e9e0(*(uint32_u *)v29, *(uint32_u *)v30, *(uint32_u *)v31, v32, *(uint32_u *)*(uint64_u *)&local_130[8], v22, ((uint64_t)(local_139)));
                } else {
                    v33 = *(ptr_u *)&local_130[56];
                    v34 = *(uint64_u *)&local_139[1] + 8;
                    v35 = *(uint16_u *)v34;
                    *(uint16_u *)v34 = v35 + 1;
                    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v35 << 2)) = *(uint64_u *)&local_130[24];
                    v19 = 1;
                }
            continue_b16:
                v23 = v23 + 1;
            } while (*(uint64_u *)&local_130[64] != v23);
        }
        v36 = *(uint64_u *)&local_130[24];
        if ((v19 & 1) == 0 && *(uint8_t *)local_139 == 1) {
            v37 = *(uint64_u *)&local_139[1] + 8;
            v38 = *(uint16_u *)v37;
            *(uint16_u *)v37 = v38 + 1;
            *(uint32_u *)(*(uint64_u *)&local_130[32] + ((uint64_t)v38 << 2)) = v36;
        }
        v12 = v36 + 1;
        v5 = *(ptr_u *)&local_130[40];
    } while (v12 != *(uint64_u *)&local_130[48]);
    return;
}

void sub_144b99d10(struct s_144b99d10_0 *a1, void *a2, float a3)
{
    uint16_t v1;
    uint128_t v2, v5, v6;
    void *v3;
    uint64_t v4, v7;

    v1 = a1->f0x88_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x80_64;
    v4 = 0;
    do {
        v5 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v3)) + (v4 << 3)), v2);
        v6 = v_fmul32x4(v5, v5);
        if (a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            v7 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}

void sub_144b99d70(struct s_144b99d70_0 *a1)
{
    struct s_144b99d70_33 *v1;
    struct s_144b99d70_34 *v2;
    uint64_t v3, v5, v6, v7, v13, v14, v15, v17, v18, v21, v28, v29, v31, v32, v35, v36, v38, v40, v47,
        v48, v49, v50, v52, v54, v56, v57, v58, v60, v62, v63;
    uint16_t v4, v8, v12, v23, v25, v26, v27, v33, v39, v42, v45, v55, v65;
    uint32_t v9, v41, v43, v44, v64;
    void *v10, *v11, *v16, *v19, *v20, *v22, *v24, *v30, *v34, *v37, *v46, *v51, *v53, *v59, *v61, *v66,
        *v67;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = (struct s_144b99d70_33 *)a1->f0x100_64;
    v2 = (struct s_144b99d70_34 *)a1->f0xf0_64;
    v3 = a1->f0x11a_16;
    v4 = v1->f0x98_16;
    v5 = v3 - 1;
    local_78 = v3;
    if (v4 != 0) {
        v6 = ((uint32_t)v4 << 5) - (uint64_t)v4 - v4 - 23;
        v7 = v4;
        for (;;) {
            if (*(float_u *)(v1->f0x90_64 + (v6 << 3)) >= 0.0f) {
                v8 = v1->f0x9a_16;
                if ((uint32_t)v7 <= v8) {
                    v9 = v8;
                    v10 = ((char *)((void *)v1)) + 154;
                    goto L_b8;
                }
                sub_144b9e760(((struct s_140145b90_0 *)(((char *)((void *)v1)) + 144)), (uint32_t)v7, v1->f0x98_16);
                v10 = ((char *)((void *)v1)) + 154;
                goto L_b7;
            }
            v11 = *(ptr_u *)(v2->f0x0_64 + (v7 << 3) - 8);
            if (v11 != NULL) {
                VCALL(v11, 2)(v11);
            }
            if (v7 > 1) {
                v6 = v6 - 30;
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    }
    v10 = ((char *)((void *)v1)) + 154;
    v7 = 0;
L_b7:
    v9 = *(uint16_u *)v10;
L_b8:
    v1->f0x98_16 = v7;
    local_88 = v5;
    if (__builtin_expect(!!((uint32_t)v5 != v9), 1)) {
        if ((uint32_t)v5 == 0) {
            local_80 = 0;
            v12 = v7;
            v13 = 0;
        } else {
            v13 = sub_144d9c140(16, v5 * 240);
            v14 = local_78 * 240 - 240;
            v15 = 0;
            do {
                v16 = (void *)(v13 + v15);
                if (v16 != NULL) {
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(((char *)(v16)) + 8) = 0;
                    *(uint32_u *)(((char *)(v16)) + 48) = 0xffffffff;
                }
                v15 = v15 + 240;
            } while (v14 != v15);
            v12 = v1->f0x98_16;
            local_80 = local_88;
        }
        *(ptr_u *)local_90 = a1;
        if (v12 == 0) {
            v17 = 0;
        } else {
            *(ptr_u *)&local_70[16] = v10;
            v17 = 0;
            do {
                v18 = v17 * 240;
                v19 = (void *)v1->f0x90_64;
                v20 = ((char *)(v19)) + v18;
                v21 = v18 + v13;
                if (v13 == (uint64_t)v19) goto continue_144b99f98;
                v22 = (void *)(v21 + 8);
                v23 = *(uint16_u *)v22;
                v24 = ((char *)(v20)) + 8;
                v25 = *(uint16_u *)v24;
                if (__builtin_expect(!!(v23 == v25 || *(uint16_u *)(v21 + 10) == 0), 0)) {
                    v26 = v23;
                    v27 = v25;
                } else {
                    v28 = *(uint64_u *)v21;
                    if (v28 == 0) {
                        v26 = v23;
                        v27 = v25;
                    } else {
                        sub_144d9c130(v28);
                        v26 = *(uint16_u *)v22;
                        v27 = *(uint16_u *)v24;
                    }
                }
                if (v26 != v27) {
                    *(uint16_u *)v22 = v27;
                    *(uint16_u *)(v21 + 10) = v27;
                    if (v27 == 0) {
                        *(uint64_u *)v21 = 0;
                        goto continue_144b99f98;
                    }
                    v29 = sub_144d9c140(4, (uint32_t)v27 << 3);
                    *(uint64_u *)v21 = v29;
                    v27 = *(uint16_u *)v22;
                } else {
                    v29 = *(uint64_u *)v21;
                }
                if (v27 == 0) goto continue_144b99f98;
                v30 = *(ptr_u *)v20;
                v31 = (uint32_t)v27 << 3;
                v32 = 0;
                do {
                    *(uint64_u *)(v29 + v32) = *(uint64_u *)(((char *)(v30)) + v32);
                    v32 = v32 + 8;
                } while (v31 != v32);
            continue_144b99f98:
                v17 = v17 + 1;
                *(uint128_t *)(v21 + 16) = *(uint128_t *)(((char *)(v20)) + 16);
                *(uint64_u *)(v21 + 32) = *(uint64_u *)(((char *)(v20)) + 32);
                *(uint64_u *)(v21 + 40) = *(uint64_u *)(((char *)(v20)) + 40);
                memcpy(((void *)(v21 + 48)), ((char *)(v20)) + 48, 180);
            } while (v17 < v1->f0x98_16);
            v10 = *(ptr_u *)&local_70[16];
        }
        v33 = *(uint16_u *)v10;
        if (v33 != 0) {
            v34 = (void *)v1->f0x90_64;
            v35 = (uint64_t)v33 * 240;
            v36 = 0;
            do {
                v37 = ((char *)(v34)) + v36;
                if (*(uint16_u *)(((char *)(v37)) + 10) == 0) goto continue_b41;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
            continue_b41:
                v36 = v36 + 240;
            } while (v35 != v36);
            if (v34 != NULL) {
                sub_144d9c130(((uint64_t)(v34)));
            }
        }
        v1->f0x90_64 = v13;
        v39 = local_80;
        a1 = ((struct s_140d0bac0_32 *)(*(ptr_u *)local_90));
        v5 = local_88;
        v1->f0x98_16 = v17;
        v1->f0x9a_16 = v39;
    }
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4784;
    *(uint32_u *)v40 = 1;
    v41 = *(uint32_u *)v40;
    v42 = v2->f0xa_16;
    if ((uint32_t)v7 <= v42) {
        v43 = v42;
        v44 = v41;
    } else {
        *(uint32_u *)local_90 = v41;
        v45 = v2->f0x8_16;
        v46 = (void *)v2->f0x0_64;
        v47 = (int64_t)(int32_t)v7 << 3;
        v48 = sub_144d9c140(8, v47);
        if (v45 != 0) {
            v49 = (uint64_t)v45 << 3;
            v50 = 0;
            do {
                v51 = (void *)(v48 + v50);
                if (v51 != NULL) {
                    *(uint64_u *)v51 = *(uint64_u *)(((char *)(v46)) + v50);
                }
                v50 = v50 + 8;
            } while (v49 != v50);
        }
        if ((uint32_t)v7 != v45) {
            v52 = (uint32_t)v45 << 3;
            v53 = (void *)(v48 + v52);
            v54 = v47 - v52;
            do {
                if (v53 != NULL) {
                    *(uint64_u *)v53 = 0;
                }
                v53 = ((char *)(v53)) + 8;
                v54 = v54 - 8;
            } while (v54 != 0);
        }
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v2->f0xa_16 = v7;
        v2->f0x0_64 = v48;
        v5 = local_88;
        v43 = (uint16_t)v7;
        v44 = *(uint32_u *)local_90;
    }
    v2->f0x8_16 = v7;
    if ((uint32_t)v5 != v43) {
        *(uint64_u *)local_70 = 0;
        *(uint16_u *)&local_70[10] = 0;
        if ((uint32_t)v5 == 0) {
            v55 = v7;
            v56 = 0;
        } else {
            v56 = sub_144d9c140(8, (int64_t)(int32_t)v5 << 3);
            v57 = (local_78 << 3) - 8;
            v58 = 0;
            do {
                v59 = (void *)(v56 + v58);
                if (v59 != NULL) {
                    *(uint64_u *)v59 = 0;
                }
                v58 = v58 + 8;
            } while (v57 != v58);
            *(uint16_u *)&local_70[10] = v5;
            *(uint64_u *)local_70 = v56;
            v55 = v2->f0x8_16;
        }
        if (v55 == 0) {
            v60 = 0;
        } else {
            v61 = (void *)v2->f0x0_64;
            v60 = 0;
            do {
                v62 = v60 << 3;
                *(uint64_u *)(v56 + v62) = *(uint64_u *)(((char *)(v61)) + v62);
                v60 = v60 + 1;
            } while (v55 != v60);
        }
        *(uint16_u *)&local_70[8] = v60;
        sub_144b9e8c0(v2, ((struct s_14001b020_1 *)(local_70)));
        if (*(uint16_u *)&local_70[10] != 0) {
            v63 = *(uint64_u *)local_70;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
        }
    }
    v64 = (uint32_t)v7 + 1;
    if (v64 > a1->f0x11a_16) {
        v65 = a1->f0x118_16;
        v66 = (void *)a1->f0x110_64;
        v67 = (void *)sub_144d9c140(16, ((int64_t)(int32_t)v64 << 4) + ((int64_t)(int32_t)v64 << 5));
        memcpy(v67, v66, (uint64_t)((uint32_t)v65 << 4) * 3);
        if (v66 != NULL) {
            sub_144d9c130(((uint64_t)(v66)));
        }
        a1->f0x11a_16 = v64;
        a1->f0x110_64 = (uint64_t)v67;
    }
    a1->f0x118_16 = v64;
    *(uint32_u *)v40 = v44;
    return;
}

void sub_144b9a270(struct s_144b9a270_0 *a1, struct s_144b9a270_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int16_t v1, v11;
    uint64_t v2, v3, v5, v6, v12, v13, v14, v15, v16;
    uint32_t v4, v7, v8, v9;
    struct s_144b9d150_1 *v10;
    uint8_t local_88[8];
    uint8_t local_80[32];
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    local_5c = 255;
    *(uint64_u *)&local_80[24] = a3;
    v1 = a2->f0x8_16;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    if (v1 == 0) {
        return;
    }
    v4 = a6;
    v5 = a5 + 88;
    *(uint64_u *)&local_80[16] = v5;
    v6 = 0;
    v7 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)&g_14a958464 != 1), 0)) {
            if (*(int32_u *)(a1->f0x100_64 + 8) < 1 || (int32_t)local_5c < 1) {
                *(uint32_u *)(v3 + ((uint64_t)v7 << 2)) = v6;
                v7 = v7 + 1;
            } else {
                v8 = a2->f0x8_16;
                v9 = *(uint32_u *)(a2->f0x0_64 + (v6 << 2));
                *(uint64_u *)(v3 - 16) = v5;
                v10 = ((struct s_144b9d150_1 *)(*(ptr_u *)&local_80[24]));
                *(uint32_u *)(v3 - 8) = v4;
                *(uint32_u *)(v3 - 32) = v8;
                *(ptr_u *)(v3 - 24) = &local_5c;
                sub_144b9d150(a1, v10, __clobbered_r10, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v5 = *(uint64_u *)&local_80[16];
            }
        } else {
            sub_144b9a8d0(((struct s_144b98080_0 *)(a1->f0x100_64)), *(uint32_u *)(a2->f0x0_64 + (v6 << 2)));
            v5 = *(uint64_u *)&local_80[16];
        }
        v6 = v6 + 1;
    } while (v1 != v6);
    if (v7 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_80 = 0;
    *(uint16_u *)&local_80[24] = v11;
    *(uint8_t *)&local_80[8] = v11 == 0;
    if (v11 == 0) {
        *(ptr_u *)local_80 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
    }
    v12 = *(uint64_u *)&local_80[16];
    v13 = (uint64_t)v7 << 2;
    v14 = 0;
    do {
        v15 = a2->f0x8_16;
        v16 = *(uint32_u *)(a2->f0x0_64 + ((uint64_t)*(uint32_u *)(v3 + v14) << 2));
        *(uint32_u *)(v3 - 8) = v4;
        *(uint64_u *)(v3 - 16) = v12;
        sub_144b9a790(a1, ((struct s_144b9b860_0 *)(__clobbered_r10)), v16, v15, __unset(stack_28), __unset(stack_30));
        v14 = v14 + 4;
    } while (v13 != v14);
    if (*(uint16_u *)&local_80[24] == 0) {
        sub_14098cf70(local_80);
    }
    return;
}

void sub_144b9a470(struct s_144b9a470_0 *a1, struct s_144b9a470_1 *a2, struct s_144b9b860_0 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v11, v13;
    struct s_144b9a470_32 *v2;
    uint16_t v3, v14, v18;
    void *v4, *v15, *v17, *v19;
    uint64_t v5, v6, v7, v8, v9, v10, v16, v20, v21;
    uint8_t v12;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a5;
    v2 = (struct s_144b9a470_32 *)a1->f0x100_64;
    v3 = v2->f0x78_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x70_64;
        v5 = (uint64_t)v3 * 56;
        v6 = 0;
        do {
            v7 = (uint64_t)v4 + v6 + 44;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfb;
            v6 = v6 + 56;
        } while (v5 != v6);
    }
    a2->f0x8_16 = 0;
    if (__builtin_expect(!!(v2->f0x78_16 == 0), 1)) {
        return;
    }
    local_68 = (uint64_t)a3;
    local_60 = (uint64_t)a4;
    v8 = 44;
    v9 = 0;
    do {
        v10 = v2->f0x70_64 + v8;
        v11 = *(uint32_u *)v10;
        if (((uint8_t)v11 & 1) == 0) goto continue_b15;
        if (((uint8_t)v11 & 4) != 0) {
            v12 = v11;
        } else {
            v13 = (uint32_t)(uint8_t)sub_144b9a650(a1, (uint32_t)v9) << 1;
            sub_144b9a6f0(a1, (uint32_t)v9, v13);
            v12 = *(uint32_u *)v10;
        }
        if ((v12 & 2) == 0) goto continue_b15;
        v14 = a2->f0x8_16;
        v15 = (void *)a2->f0x0_64;
        if (!(v14 != a2->f0xa_16)) {
            v17 = (void *)sub_144d9c140(4, ((uint64_t)v14 << 2) + 64);
            if (__builtin_expect(!!(v14 != 0), 1)) {
                memcpy(v17, v15, (uint32_t)v14 << 2);
            }
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            a2->f0xa_16 = v14 + 16;
            a2->f0x0_64 = (uint64_t)v17;
            v16 = a2->f0x8_16;
        } else {
            v16 = v14;
            v17 = v15;
        }
        a2->f0x8_16 = v16 + 1;
        *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v16 << 2)) = v9;
    continue_b15:
        v9 = v9 + 1;
        v8 = v8 + 56;
    } while (v9 < v2->f0x78_16);
    v18 = a2->f0x8_16;
    if (v18 == 0) {
        return;
    }
    v19 = ((char *)(a4)) + 88;
    v20 = 0;
    do {
        sub_144b9a790(a1, a3, *(uint32_u *)(a2->f0x0_64 + (v20 << 2)), a2->f0x8_16, ((uint64_t)(v19)), v1);
        v20 = v20 + 1;
    } while (v18 != v20);
    if (v18 != a2->f0x8_16) {
        v21 = v18;
        do {
            sub_144b9a8d0(((struct s_144b98080_0 *)(a1->f0x100_64)), *(uint32_u *)(a2->f0x0_64 + (v21 << 2)));
            v21 = v21 + 1;
        } while (v21 != a2->f0x8_16);
    }
    return;
}

void sub_144b9a630(struct s_144b9a630_0 *a1, float a2)
{
    if (a2 > 0.15f) {
        if (__builtin_expect(!!(a1->f0x14_32 == 0), 1)) {
            a1->f0x14_32 = 1;
        }
    }
    return;
}

int32_t sub_144b9a650(struct s_144b9a650_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_144b9a650_32 *v1;
    uint32_t v2, v5, v10;
    uint64_t v3, v8;
    void *v4, *v6;
    uint16_t v7, v9, v11;

    v1 = (struct s_144b9a650_32 *)a1->f0x100_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v1->f0x70_64 + (uint64_t)a2 * 56;
    v4 = (void *)(v3 + 44);
    v5 = *(uint32_u *)v4;
    if ((v5 & 0xd) != 1) {
        return v2;
    }
    *(uint32_u *)v4 = v5 | 8;
    v6 = (void *)(v3 + 8);
    v7 = *(uint16_u *)v6;
    if (v7 == 0) {
        return v2;
    }
    v8 = 0;
    v9 = v7;
    for (;;) {
        v10 = *(uint32_u *)(*(uint64_u *)v3 + (v8 << 2));
        v11 = *(uint16_u *)(((uint64_t)(uint16_t)v10 << 3) + v1->f0x60_64 + ((uint64_t)(~v10 >> 31) << 1) + 4);
        if (v11 == 0xfffe) break;
        if (v1->f0x78_16 <= v11) goto continue_b7;
        if ((uint8_t)sub_144b9a650(a1, v11)   == 0) break;
        v9 = *(uint16_u *)v6;
    continue_b7:
        v8 = v8 + 1;
        if (v8 >= v9) {
            return v2;
        }
    }
    return 0;
}

void sub_144b9a6f0(struct s_144b9a6f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144b9a6f0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v5;
    uint32_t v4, v9;
    uint16_t v6, v8, v10;

    v1 = (struct s_144b9a6f0_32 *)a1->f0x100_64;
    v2 = v1->f0x70_64 + (uint64_t)a2 * 56;
    v3 = (void *)(v2 + 44);
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 4) != 0) {
        return;
    }
    *(uint32_u *)v3 = (v4 & 0xfffffff3) | a3 | 4;
    v5 = (void *)(v2 + 8);
    v6 = *(uint16_u *)v5;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = *(uint32_u *)(*(uint64_u *)v2 + (v7 << 2));
        v10 = *(uint16_u *)(((uint64_t)(uint16_t)v9 << 3) + v1->f0x60_64 + ((uint64_t)(~v9 >> 31) << 1) + 4);
        if (v1->f0x78_16 > v10) {
            sub_144b9a6f0(a1, v10, a3);
            v8 = *(uint16_u *)v5;
        }
        v7 = v7 + 1;
    } while (v7 < v8);
    return;
}

void sub_144b9a790(struct s_144b9a790_0 *a1, struct s_144b9b860_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v13;
    uint32_t v2, v7;
    struct s_144b9a790_32 *v3;
    void *v4, *v5, *v11, *v12;
    uint16_t v6, v9;
    bool v8;
    struct s_144b9a990_3 *v10;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144b9a790_32 *)a1->f0x100_64;
    local_64 = a4;
    local_60 = (uint64_t)a2;
    v4 = (void *)(v3->f0x70_64 + (uint64_t)a3 * 56);
    v5 = ((char *)(v4)) + 24;
    v6 = *(uint16_u *)v5;
    v7 = (uint32_t)sub_1404e8550(v6);
    v8 = v7 == 0;
    if (v8) {
        v9 = v6;
        v10 = NULL;
    } else {
        v10 = (struct s_144b9a990_3 *)sub_144d9c140(4, v7 << 3);
        v9 = *(uint16_u *)v5;
    }
    if (v9 != 0) {
        v11 = *(ptr_u *)(((char *)(v4)) + 16);
        v12 = (void *)v3->f0x80_64;
        v13 = 0;
        do {
            *(uint64_u *)(((char *)((void *)v10)) + (v13 << 3)) = *(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint16_u *)(((char *)(v11)) + (v13 << 1)) << 3));
            v13 = v13 + 1;
        } while (v9 != v13);
        if (v9 >= 3) {
            sub_144b9a990(a1, a2, v4, v10, v9, a4, v1, v2);
        }
    }
    sub_144b9a8d0(((struct s_144b98080_0 *)(a1->f0x100_64)), a3);
    if (__builtin_expect(!!(((v10 == NULL) | v8) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

void sub_144b9a8d0(struct s_144b9a8d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v12, v13;
    void *v2, *v3, *v4, *v5, *v10, *v11;
    uint32_t v7;
    uint16_t v9;

    v1 = a1->f0x70_64 + (uint64_t)a2 * 56;
    v2 = (void *)(v1 + 8);
    if (*(uint16_u *)v2 != 0) {
        v4 = *(ptr_u *)v1;
        v3 = (void *)a1->f0x60_64;
        v5 = (void *)a1->f0xa0_64;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + (v6 << 2));
            v6 = v6 + 1;
            v8 = (uint64_t)v3 + ((uint64_t)(uint16_t)v7 << 3) + ((uint64_t)(v7 >> 31) << 1);
            *(uint16_u *)(v8 + 4) = 0xffff;
            v9 = *(uint16_u *)v8;
            v10 = ((char *)(v5)) + ((uint64_t)((uint32_t)v9 >> 5) << 2);
            *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        } while (v6 < *(uint16_u *)v2);
    }
    v11 = (void *)(v1 + 16);
    v12 = *(uint64_u *)v11;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)v11 = 0;
    *(uint32_u *)(v1 + 24) = 0;
    v13 = *(uint64_u *)v1;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    *(uint8_t *)(v1 + 32) = 0;
    *(uint64_u *)(v1 + 40) = 0xffffffff;
    *(uint32_u *)(v1 + 48) = 0xbf800000;
    return;
}

void sub_144b9a990(struct s_144b9a990_0 *a1, struct s_144b9b860_0 *a2, void *a3, struct s_144b9a990_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v22, v39, v41, v60;
    float v2, v3, v4, v5, v17, v24, v25, v26, v33, v34, v70, v71, v72, v73, v74, v75, v88, v97, v99, v101,
        v106;
    struct s_144b9a990_33 *v6, *v63, *v68;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v30, v64, v65, v66, v67, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v102, v103,
        v104, v105, v107, v108, v109;
    uint64_t v16, v29, v31, v32, v36, v37, v40, v48, v51, v52, v53, v56, v57, v98, v100;
    void *v18, *v35, *v38, *v42, *v43, *v44, *v45, *v50, *v54, *v55, *v59, *v62, *v96;
    uint16_t v23, v27, v46, v47, v49;
    struct s_144b9a990_34 *v28;
    int32_t v58;
    struct s_144b9a990_36 *v61;
    struct s_144b9a990_37 *v69;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a5;
    local_130 = (uint64_t)a3;
    sub_144b9b170(((struct s_140005030_32 *)(a4)), v1, &local_11c, &local_120, ((uint64_t)(&local_124)), ((uint64_t)(&local_128)));
    v2 = as_f32(local_128);
    v3 = as_f32(local_120);
    v4 = as_f32(local_124);
    v5 = as_f32(local_11c);
    v6 = (struct s_144b9a990_33 *)a1->f0x100_64;
    v7 = (uint128_t)as_u32(v3 - v2);
    v8 = (uint128_t)as_u32(v4 - v5);
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 48), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 64)));
    v10 = (uint32_t)v9;
    v11 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 144), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 128), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 112)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_fcmp_olt32x4(0, v11);
    if (((uint8_t)((uint32_t)v12 & (uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) & 1) == 0) {
        return;
    }
    v13 = a4->f0x0_64;
    v14 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)v1 << 3) - 8), v_shuffle32x4(v13, v13, 1, 0, 6, 7));
    v15 = v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((int32_t)v1 >= 2) {
        v16 = 1;
        v17 = as_f32((uint32_t)v15);
        do {
            v18 = ((char *)((void *)a4)) + (v16 << 3);
            v19 = *(uint64_u *)v18;
            v16 = v16 + 1;
            v20 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v18)) - 8), v_shuffle32x4(v19, v19, 1, 0, 6, 7));
            v17 = as_f32((uint32_t)v20) + v17 - as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        } while (v1 != v16);
        v15 = insert128(v20, as_u32(v17), 0, 32);
    }
    v21 = v_shuffle32x4(v11, (uint128_t)v6->f0xc_32, 0, 1, 4, 3);
    v22 = a1->f0x15c_32;
    v23 = v6->f0x9a_16;
    v24 = as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v22 != v23) {
        a1->f0x15c_32 = v22 + 1;
    }
    v25 = v24 * 0.5f;
    v26 = v25;
    v27 = v6->f0x98_16;
    if (v27 == 0) {
        if (__builtin_expect(!!(v23 == 0), 1)) {
            return;
        }
        v28 = (struct s_144b9a990_34 *)a1->f0xf0_64;
        v29 = (uint64_t)&local_120;
    } else {
        v29 = v6->f0x90_64 + 60;
        v30 = 0x7f7fffff;
        v31 = v27;
        v32 = 0;
        for (;;) {
            v33 = *(float_u *)(v29 - 4);
            if (__builtin_expect(!!(0.0f > v33 || *(float_u *)v29 - v33 >= 3.0f), 0)) {
                v30 = (uint128_t)as_u32(v33);
                v31 = (uint32_t)v32;
                break;
            }
            v34 = *(float_u *)(v29 - 8);
            v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < v26), (uint128_t)as_u32(v33), v30);
            v31 = v26 > v34 ? (uint32_t)v32 : (uint32_t)v31;
            v32 = v32 + 1;
            v29 = v29 + 240;
            if (v27 == v32) break;
            v26 = f32_min_x86(v34, v26);
        }
        v28 = (struct s_144b9a990_34 *)a1->f0xf0_64;
        if (v27 >= v23 || !(as_f32((uint32_t)v30) > 0.0f)) {
            if ((uint32_t)v31 < v27) goto L_b20;
            return;
        }
    }
    v6->f0x98_16 = v27 + 1;
    v28->f0x8_16 = v28->f0x8_16 + 1;
    v31 = v27;
L_b20:
    v35 = (void *)v28->f0x0_64;
    v36 = (uint32_t)v31;
    local_138 = (uint64_t)v28;
    v37 = v36 << 3;
    v38 = *(ptr_u *)(((char *)(v35)) + v37);
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        VCALL(v38, 2)(v38, v31, v28, v29);
    }
    v39 = a1->f0x118_16;
    local_148 = (uint64_t)a2;
    if ((uint32_t)v31 + 1 < v39) {
        v40 = (int32_t)v1;
    } else {
        v41 = (uint32_t)v31 + 2;
        if (v41 <= a1->f0x11a_16) {
            v40 = (int32_t)v1;
        } else {
            local_140 = (int32_t)v1;
            v42 = (void *)a1->f0x110_64;
            v43 = (void *)sub_144d9c140(16, ((uint64_t)v41 << 4) + ((uint64_t)v41 << 5));
            memcpy(v43, v42, (uint64_t)(v39 << 4) * 3);
            if (__builtin_expect(!!(v42 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v42)));
            }
            v40 = local_140;
            a1->f0x11a_16 = v41;
            a1->f0x110_64 = (uint64_t)v43;
        }
        a1->f0x118_16 = v41;
        a2 = (struct s_144b9b860_0 *)local_148;
    }
    v44 = (void *)(v6->f0x90_64 + v36 * 240);
    v45 = ((char *)(v44)) + 10;
    v46 = *(uint16_u *)v45;
    if (v46 >= (int32_t)v1) {
        v47 = v46;
    } else {
        v48 = *(uint64_u *)v44;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        *(uint64_u *)v44 = 0;
        *(uint32_u *)(((char *)(v44)) + 8) = 0;
        v47 = 0;
    }
    if (v47 < v1) {
        v49 = *(uint16_u *)(((char *)(v44)) + 8);
        v50 = *(ptr_u *)v44;
        v51 = sub_144d9c140(4, v40 << 3);
        if (v49 != 0) {
            v52 = (uint32_t)v49 << 3;
            v53 = 0;
            do {
                v54 = (void *)(v51 + v53);
                if (v54 != NULL) {
                    *(uint64_u *)v54 = *(uint64_u *)(((char *)(v50)) + v53);
                }
                v53 = v53 + 8;
            } while (v52 != v53);
        }
        if (v50 != NULL) {
            sub_144d9c130(((uint64_t)(v50)));
        }
        *(uint16_u *)v45 = v1;
        *(uint64_u *)v44 = v51;
        a2 = (struct s_144b9b860_0 *)local_148;
    }
    *(uint16_u *)(((char *)(v44)) + 8) = v1;
    if ((int32_t)v1 >= 1) {
        v55 = *(ptr_u *)v44;
        *(uint64_u *)v55 = a4->f0x0_64;
        if (v1 != 1) {
            v56 = 1;
            do {
                v57 = v56 << 3;
                *(uint64_u *)(((char *)(v55)) + v57) = *(uint64_u *)(((char *)((void *)a4)) + v57);
                v56 = v56 + 1;
            } while (v1 != (uint32_t)v56);
        }
    }
    v58 = a6;
    v59 = ((char *)(v44)) + 32;
    *(uint64_u *)v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v2), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v3), 0, 4, 2, 3)));
    if (__builtin_expect(!!(*(int32_u *)&g_14a958488 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a958488);
        if (*(uint32_u *)&g_14a958488 == -1) {
            *(uint64_u *)&g_14a958480 = 0x3f0000003f000000;
            sub_1455db934(&g_14a958488);
        }
    }
    v60 = a8;
    v61 = (struct s_144b9a990_36 *)a7;
    v62 = ((char *)(v44)) + 16;
    *(uint64_u *)(((char *)(v44)) + 40) = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v63 = (struct s_144b9a990_33 *)a1->f0x100_64;
    v64 = *(uint32_u *)v59;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = *(uint32_u *)(((char *)(v44)) + 36);
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    *(uint128_t *)v62 = v_fmuladd32x4(v67, *(uint128_u *)(((char *)((void *)v63)) + 64), v_fmuladd32x4(v65, *(uint128_t *)(((char *)((void *)v63)) + 48), *(uint128_u *)(((char *)((void *)v63)) + 32)));
    v68 = (struct s_144b9a990_33 *)a1->f0x100_64;
    v69 = (struct s_144b9a990_37 *)sub_144b98080(v68);
    v70 = v69->f0x0_f32;
    v71 = v69->f0x4_f32;
    v72 = v70 - as_f32((uint32_t)v65);
    v73 = v71 - as_f32((uint32_t)v67);
    v74 = f32_fma(-f32_fma(v73, v73, v72 * v72), 0.5f, 1.0f);
    v75 = v74 * v74;
    v76 = (uint128_t)as_u32(v75 / (float)v58);
    v77 = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v69)) + 16));
    if (v74 > 0.0f && 1.0f > v74) {
        v78 = (uint128_t)as_u32(as_f32((uint32_t)v67) - v71);
        v79 = (uint128_t)as_u32(as_f32((uint32_t)v65) - v70);
        v80 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v68)) + 48), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v68)) + 64)));
        v81 = (uint32_t)v80;
        v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48))));
        v83 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
        v84 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
        v85 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v83));
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
        if (v88 != 0.0f) {
            v89 = v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0);
            v90 = (uint128_t)as_u32(f32_sqrt((1.0f - v75) / v88));
            v91 = v_shuffle32x4(v_fmul32x4(v85, v_shuffle32x4(v90, v90, 0, 0, 0, 0)), v89, 0, 1, 2, 7);
            v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
            v93 = v_fneg32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7));
            v94 = v_fmuladd32x4(v93, v83, v_fmul32x4(v92, v84));
            v95 = v_fadd32x4(v94, v94);
            v77 = v_fadd32x4(v_fmuladd32x4(v95, v89, v77), v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v92)));
        }
    }
    v96 = (void *)local_138;
    *(uint32_u *)(((char *)(v44)) + 48) = *(uint32_u *)(local_130 + 40);
    *(float_u *)(((char *)(v44)) + 52) = v25;
    v97 = v61->f0x0_f32;
    v98 = *(uint64_u *)&g_14a958478;
    v99 = (v61->f0x4_f32 - v97) * 1.1920929e-7f;
    v100 = (uint64_t)(uint32_t)v98 * 0x5cdcfaa7 + (v98 >> 32);
    *(uint64_u *)&g_14a958478 = v100;
    v101 = f32_fma((float)(int32_t)((uint32_t)v100 & 0x7fffff), v99, v97);
    *(float_u *)(((char *)(v44)) + 60) = v101;
    *(float_u *)(((char *)(v44)) + 56) = v101;
    v102 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    v106 = *(float_u *)&g_14a958444;
    local_e8 = v_fcmp_olt32x4(0, v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v77);
    v107 = v69->f0x0_32;
    v108 = v69->f0x4_32;
    v109 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v68)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v68)) + 48), v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v68)) + 32)));
    local_108 = v21;
    local_f8 = v109;
    local_118 = *(uint128_t *)v62;
    sub_144b9b200(a1, a2, ((struct s_144b9b860_1 *)(v44)), ((void *)(v37 + *(uint64_u *)v96)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), f32_max_x86(v106, v24 * 500.0f), ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), ((uint64_t)(v61)), v60, v25 * v25);
    return;
}

void sub_144b9b170(struct s_144b9b170_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v8, *v10;
    uint32_t v3, v4;
    uint64_t v5, v6;
    float v9, v11, v12;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1->f0x0_32;
    *(uint32_u *)a3 = v3;
    *(uint32_u *)v2 = v3;
    v4 = a1->f0x4_32;
    *(uint32_u *)a4 = v4;
    *(uint32_u *)v1 = v4;
    if (a2 < 2) {
        return;
    }
    v5 = (uint64_t)(uint32_t)a2 - 1;
    v6 = 0;
    do {
        v7 = ((char *)((void *)a1)) + (v6 << 3);
        v8 = ((char *)(v7)) + 8;
        v9 = *(float_u *)v8;
        if (*(float_u *)a3 > v9) {
            *(float_u *)a3 = v9;
            v9 = *(float_u *)v8;
        }
        if (v9 > *(float_u *)v2) {
            *(float_u *)v2 = v9;
        }
        v10 = ((char *)(v7)) + 12;
        v11 = *(float_u *)v10;
        if (!(*(float_u *)a4 > v11)) {
            v12 = v11;
        } else {
            *(float_u *)a4 = v11;
            v12 = *(float_u *)v10;
        }
        if (v12 > *(float_u *)v1) {
            *(float_u *)v1 = v12;
        }
        v6 = v6 + 1;
    } while (v5 != v6);
    return;
}

void sub_144b9b200(struct s_144b9b200_0 *a1, struct s_144b9b860_0 *a2, struct s_144b9b860_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12)
{
    void *v1, *v2, *v3, *v7;
    int32_t v4, v5, v43;
    struct s_144b9b200_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v45, v47;
    int32_t v39;
    uint8_t v40;
    float v41;
    uint64_t v42, v48;
    struct s_144b9b200_36 *v44;
    struct class_1466e1dc0 *v46;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = a11;
    v5 = a7;
    v6 = (struct s_144b9b200_33 *)a10;
    v7 = (void *)a6;
    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    *(uint128_t *)&local_128[16] = *(uint128_t *)(((char *)((void *)a1)) + 128);
    *(uint128_t *)&local_128[32] = *(uint128_t *)(((char *)((void *)a1)) + 144);
    *(uint128_t *)&local_128[48] = *(uint128_t *)v1;
    v8 = *(uint32_u *)local_128;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v10 = *(uint32_u *)&local_128[16];
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v12 = *(uint32_u *)&local_128[32];
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v14 = *(uint32_u *)&local_128[56];
    v15 = *(uint32_u *)&local_128[4];
    v16 = *(uint32_u *)&local_128[20];
    v17 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    v18 = *(uint32_u *)&local_128[36];
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v20 = *(uint32_u *)&local_128[48];
    v21 = v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v22 = *(uint32_u *)&local_128[52];
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19)));
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
    v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    *(uint128_t *)&local_128[16] = v27;
    v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v28, v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    *(uint128_t *)&local_128[32] = v35;
    *(uint128_t *)local_128 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
    *(uint128_t *)local_138 = *(uint128_t *)v2;
    v36 = *(uint32_u *)local_138;
    v37 = *(uint32_u *)&local_138[4];
    v38 = *(uint32_u *)&local_138[8];
    *(uint128_t *)local_138 = v_fmuladd32x4(v13, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v19)));
    v39 = 3 - *(uint32_u *)(a1->f0x100_64 + 8);
    v40 = *(uint8_t *)&g_14a958448;
    v41 = *(float_u *)(g_14a958450 + ((uint64_t)(uint32_t)(~(v39 >> 31) & v39) << 2));
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4784;
    *(uint32_u *)v42 = 1;
    v43 = *(uint32_u *)v42;
    local_e8 = *(uint128_t *)v3;
    if (v40 == 0) {
        v44 = ((struct s_14000cce0_40 *)(*(ptr_u *)&g_14a95dc20));
        if (v44 != NULL && v44->f0x6_16 != 0) {
            if (*(uint8_t *)&g_14a958449 == 0) {
                if (!(as_f32(a12) > v41 * v41)) goto L_b5;
            }
            v45 = (uint128_t)as_u32(*(float_u *)&g_14a958460 * v6->f0x8_f32);
            local_e8 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), local_e8);
            v46 = (struct class_1466e1dc0 *)sub_144f97130(16);
            *(uint128_t *)v46 = 0;
            v46->vt = ((struct class_1466e1dc0_vtbl *)((void *)&g_1466e1dc0));
            ((struct class_1466e1dc0 *)(v46))->sub_144b9b640();
            v47 = *(uint128_t *)v7;
            local_140 = v4;
            local_150 = (uint64_t)&local_e8;
            local_148 = (uint64_t)local_138;
            v48 = (uint64_t)local_d8;
            goto L_b8;
        }
    }
L_b5:
    v46 = (struct class_1466e1dc0 *)sub_144f97130(160);
    if (v46 != NULL) {
        ((struct class_1466e1d30 *)((struct class_1466e1d30 *)v46))->ctor(v6->f0xc_32, v6->f0x10_32);
    }
    v47 = *(uint128_t *)v7;
    local_140 = v4;
    local_148 = (uint64_t)local_138;
    local_150 = (uint64_t)&local_e8;
    v48 = (uint64_t)local_d8;
L_b8:
    *(uint128_t *)v48 = v47;
    sub_144b9b860(a2, a3, ((void *)(v48)), v5, ((uint64_t)(local_128)), local_150, local_148, local_140);
    *(ptr_u *)a4 = v46;
    *(uint32_u *)v42 = v43;
    return;
}

void class_1466e1dc0::sub_144b9b640()
{
    struct s_144b9b640_32 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4, v6, v7;
    struct class_14667b510 *v5;
    bool v8;

    if (this->f0x8_64 != 0) {
        return;
    }
    v1 = ((struct s_140074fa0_32 *)(*(ptr_u *)&g_14a95dc20));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x14_32;
    v4 = v1->f0x0_64;
    if ((~v4 & 0xffff00000000) != 0) {
        for (;;) {
            v5 = ((struct class_14667b510 *)(((char *)(v2)) + (uint16_t)(v4 >> 32) * v3));
            v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32);
            v7 = atomic_cas64((uint64_t)v1, v4, v6);
            v8 = v4 == v7;
            v4 = v8 ? v4 : v7;
            if (v8) break;
            if ((~v4 & 0xffff00000000) == 0) {
                v5 = NULL;
                this->f0x8_64 = (uint64_t)v5;
                return;
            }
        }
        ((struct class_14667b510 *)(v5))->ctor((uint64_t)(0));
        ((struct class_1466227b0 *)((struct class_1466227b0 *)((uint64_t)v5 + 304)))->ctor_2();
        *(uint128_u *)(((char *)((void *)v5)) + 416) = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 528) = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 640) = 0;
        *(uint64_u *)(((char *)((void *)v5)) + 656) = 0;
        *(uint64_u *)(((char *)((void *)v5)) + 664) = 0xffffffffffff0000;
        *(v256_u *)(((char *)((void *)v5)) + 672) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)((void *)v5)) + 682) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 686) = 0xffff;
        *(uint32_u *)(((char *)((void *)v5)) + 698) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 702) = 0xffff;
        *(v256_u *)(((char *)((void *)v5)) + 704) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)((void *)v5)) + 714) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 718) = 0xffff;
        *(uint32_u *)(((char *)((void *)v5)) + 730) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 734) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 736) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 746) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 750) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 752) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 762) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 766) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 768) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 778) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 782) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 784) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 794) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 798) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 800) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 810) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 814) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 816) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 826) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 830) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 832) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 842) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 846) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 848) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 858) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 862) = 0xffff;
        *(uint128_t *)(((char *)((void *)v5)) + 864) = 0;
        *(uint32_u *)(((char *)((void *)v5)) + 874) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v5)) + 878) = 0xffff;
        *(uint128_u *)(((char *)((void *)v5)) + 904) = 0;
        ((struct class_14651ccc0 *)((struct class_14651ccc0 *)((uint64_t)v5 + 1280)))->ctor();
    } else {
        v5 = NULL;
    }
    this->f0x8_64 = (uint64_t)v5;
    return;
}

void sub_144b9b860(struct s_144b9b860_0 *a1, struct s_144b9b860_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v3, *v4;
    float v2, v9, v10, v11, v12, v20, v22, v23, v24;
    uint64_t v5, v25, v26;
    uint128_t v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v21, v27, v28, v29, v30, v31, v32, v33, v34;
    v256_t v35;

    v1 = (void *)a6;
    v2 = as_f32(a8);
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = *(uint64_u *)rand;
    v6 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 48), *(uint128_u *)v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)), v2) / v2;
    v12 = a1->f0x58_f32;
    a2->f0x40_f32 = f32_fma(v11, a1->f0x5c_f32 - v12, v12);
    v13 = *(uint128_t *)v1;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v18, v13);
    *(uint128_t *)v1 = v19;
    v20 = a1->f0x44_f32;
    v21 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(v11, a1->f0x48_f32 - v20, v20)));
    *(uint128_t *)(((char *)((void *)a2)) + 160) = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19);
    v22 = a1->f0x4c_f32;
    v23 = f32_fma(v11, a1->f0x50_f32 - v22, v22);
    v24 = f32_max_x86(0.0f, v23);
    a2->f0xe0_f32 = v24;
    v25 = ((fn_t)v5)(v24, 0.0, v23, v18);
    v26 = ((fn_t)v5)();
    v27 = v_fmuladd32x4(v_sitof32x4(insert128(insert128((uint128_t)((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(), (uint32_t)v26, 32, 32), (uint32_t)v25, 64, 32)), u128(0xb8800100b8800100, 0xb8800100b8800100), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_shuffle32x4(v27, v27, 0, 1, 6, 4));
    v33 = *(uint128_t *)v1;
    if (a1->f0x54_8 != 0) {
        v34 = v33;
    } else {
        v34 = v32;
    }
    if (a1->f0x55_8 == 0) {
        v33 = v32;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 208) = v_fmuladd32x4(v_fsub32x4(v33, v34), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v34);
    v35 = *(v256_u *)v4;
    *(v256_u *)(((char *)((void *)a2)) + 112) = *(v256_u *)(((char *)(v4)) + 32);
    *(v256_u *)(((char *)((void *)a2)) + 80) = v35;
    a2->f0x90_32 = as_u32(a4);
    *(uint128_t *)(((char *)((void *)a2)) + 176) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)a2)) + 192) = *(uint128_t *)a3;
    return;
}

struct class_1466e1d30 *class_1466e1d30::ctor(float a2, float a3)
{
    this->vt = ((struct class_1466e1d30_vtbl *)((void *)&g_1466e1d30));
    this->f0x90_32 = as_u32(a2);
    this->f0x94_32 = as_u32(a3);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}

int8_t class_1466e1d30::vf1(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    uint128_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    struct s_144b9c1d0_1 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = a10;
    v3 = (void *)a8;
    v4 = (void *)a11;
    v5 = (void *)a9;
    v6 = (struct s_144b9c1d0_1 *)a7;
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)a5;
    this->vt->vf8(this, v1);
    this->sub_144b9c1d0(v6);
    local_58 = *(uint128_t *)v4;
    local_48 = *(uint128_t *)v5;
    local_68 = *(uint128_t *)v3;
    this->sub_144b9c160(&local_68, &local_58, &local_48, v2);
    return 1;
}

void *class_1466e1d30::vf3(void *a2, float a3)
{
    float v1, v18, v19, v30, v31;
    uint128_t v2, v3, v6, v7, v10, v11, v12, v14, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v32;
    void *v4, *v5, *v8, *v9, *v13, *v24;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x90_f32;
    v2 = (uint128_t)as_u32(a3 * this->f0x8_f32 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f), (uint128_t)as_u32(v1), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&g_146dd5290);
    local_48 = v3;
    v4 = ((char *)((void *)this)) + 48;
    local_58 = *(uint128_t *)v4;
    local_68 = v3;
    this->sub_144b9c160(&local_68, &local_58, &local_48, 0);
    v5 = ((char *)((void *)this)) + 32;
    v6 = (uint128_t)as_u32(a3);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)v4 = v_fmuladd32x4(v7, *(uint128_t *)v5, *(uint128_u *)v4);
    v8 = ((char *)((void *)this)) + 80;
    v9 = ((char *)((void *)this)) + 96;
    v10 = v_fmuladd32x4(v7, *(uint128_t *)v8, *(uint128_u *)v9);
    *(uint128_t *)v9 = v10;
    this->vt->vf7(this, v7, v10);
    v11 = this->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = ((char *)((void *)this)) + 16;
    v14 = rcpps(v12);
    v15 = v_fmuladd32x4(*(uint128_t *)v13, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), *(uint128_u *)v5);
    *(uint128_t *)v5 = v15;
    *(uint128_t *)v13 = 0;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (v18 > 22500.0f) {
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = (uint128_t)as_u32(v19 * -0.5f * f32_fma(v19, v18 * v19, -3.0f) * 150.0f);
        *(uint128_t *)v5 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15);
    }
    v21 = this->f0x70_32;
    v22 = this->f0x74_32;
    v23 = this->f0x78_32;
    v24 = ((char *)((void *)this)) + 64;
    v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)a2)));
    v26 = rcpps(v25);
    v27 = v_fmuladd32x4(*(uint128_t *)v24, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), *(uint128_u *)v8);
    *(uint128_t *)v8 = v27;
    *(uint128_t *)v24 = 0;
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    if (v30 > 39.47842f) {
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v32 = (uint128_t)as_u32(v31 * -0.5f * f32_fma(v31, v30 * v31, -3.0f) * 6.2831855f);
        *(uint128_t *)v8 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27);
    }
    return a2;
}

void *class_1466e1d30::vf7(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96), 4, 5, 6, 3);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v15, v14, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v19 = (uint32_t)v14;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v15;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v17, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)a2 = v_fmul32x4(v17, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v18, v22, v_fmul32x4(v23, v20));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v23, v22));
    *(uint128_t *)(((char *)(a2)) + 48) = v2;
    return a2;
}

uint128_t class_1466e1d30::vf8(float a2)
{
    uint128_t v1, v2, v3, v4;

    this->f0x8_f32 = a2;
    v1 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint128_t)as_u32(a2 * 0.083333336f);
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 5), v_shuffle32x4(v2, v2, 2, 0, 5, 6)));
    *(uint128_t *)(((char *)((void *)this)) + 112) = v4;
    return v4;
}

struct class_1466e1d30 *class_1466e1d30::vf9()
{
    struct class_1466e1d30 *v1;

    v1 = (struct class_1466e1d30 *)sub_144f97130(160);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466e1d30_vtbl *)((void *)&g_1466e1d30));
        memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 144);
    }
    return v1;
}

int8_t class_1466e1d30::vf11(uint32_t a2, uint32_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    return sub_144b9c030(((struct s_1400044d0_16 *)(&local_18)), a2, a3);
}

int8_t sub_144b9c030(struct s_144b9c030_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    float v2, v5;
    struct s_144f65500_0 *v3;
    bool v4;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[48];
    uint8_t local_548[1264];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x8_f32 + 0.125f;
    sub_1451ae520(((struct s_14010a590_0 *)(local_548)));
    *(v256_u *)&local_588[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_588 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_588[32] = 0xffffffff00000000;
    *(uint16_u *)&local_588[40] = 0xffff;
    v3 = (struct s_144f65500_0 *)sub_144febb80(local_548);
    local_5a8 = v_shuffle32x4(v_shuffle32x4(v1, 0xc47a0000, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    local_598 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(v2), 0, 1, 4, 3), v1, 0, 1, 2, 4);
    sub_1451ae4b0(v3, &local_598, &local_5a8);
    sub_144f65500(v3, local_588, 1, 0);
    v4 = (uint32_t)sub_14141abe0(((struct s_140095710_0 *)(local_548)), a2, 0x400000, a3) != 0;
    if (v4) {
        v5 = *(float_u *)&local_588[8];
    } else {
        v5 = -3.4028235e38f;
    }
    return v4 & (v2 >= v5);
}

void class_1466e1d30::sub_144b9c160(void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v4, v5, v6;
    void *v3, *v7;

    v1 = as_f32(a5);
    v2 = this->f0x90_32;
    v3 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v3 = v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3);
    v4 = *(uint128_t *)a4;
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)this)) + 48));
    v6 = (uint128_t)as_u32(this->f0x94_f32 * v1);
    v7 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7))), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v7);
    return;
}

void class_1466e1d30::sub_144b9c1d0(struct s_14021df50_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    float v9;

    v1 = a2->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x20_32;
    v4 = *(uint128_t *)a2;
    v5 = a2->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v2);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v2, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7));
    v9 = as_f32((uint32_t)v2) * -1.5707964f;
    v10 = a2->f0x10_32;
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v13), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v13));
    v15 = v_select32x4(v14, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v4, *(uint128_u *)&a2->f0x10_32, 1, 3), v4, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    v16 = v_select32x4(v14, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), v6, 1, 2), insert128(v6, (uint64_t)v4, 64, 64), 2, 0, 6, 4), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v17 = rcpps(v16);
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v15);
    v20 = rcpps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22, v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v26 = v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25));
    *(uint128_t *)(((char *)((void *)this)) + 96) = v_shuffle32x4(v_select32x4(v14, v26, (uint128_t)(((uint64_t)as_u32(v9) << 32) | as_u32(v9))), v26, 4, 1, 2, 3);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    return;
}

int32_t class_1466e1dc0::vf1(struct s_140040120_33 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t r15;
    struct s_144b9c490_32 *v1, *v41, *v42;
    uint16_t v2, v100;
    uint64_t v3, v5, v18, v21, v22, v32, v43, v44, v71, v74, v89, v94, v98, v107;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v25, v26, v27, v28,
        v29, v30, v31, v34, v35, v37, v38, v45, v46, v47, v50, v51, v56, v57, v58, v59, v60, v61, v62,
        v65, v66, v72, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v103, v105, v106, v108, v110,
        v112, v113, v114, v115, v116, v117, v118, v119, v120;
    void *v17, *v24, *v36, *v39, *v40, *v49, *v53, *v55, *v64, *v68, *v70, *v86, *v87, *v90, *v92, *v93,
        *v95, *v102, *v104, *v109, *v111;
    float v33, v97;
    uint32_t v48, v52, v54, v63, v67, v69, v73, v85, v96;
    int32_t v88;
    struct s_144b9c490_34 *v91;
    struct s_144b9c490_36 *v99, *v101;
    uint128_t local_2e8;
    uint8_t local_1e8[48];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_144b9c490_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_108[8] = &local_2e8;
    *(uint64_u *)local_108 = 16;
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        v3 = 0x7f7fffff7f7fffff;
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = 0;
    } else {
        v6 = *(uint128_t *)__clobbered_r10;
        v7 = *(uint128_t *)(__clobbered_r10 + 32);
        v8 = *(uint128_t *)(__clobbered_r10 + 16);
        v9 = *(uint128_t *)(((char *)(a3)) + 32);
        v10 = *(uint128_t *)(((char *)(a3)) + 48);
        v11 = *(uint128_t *)(((char *)(a3)) + 64);
        v12 = *(uint128_t *)a4;
        v13 = *(uint128_t *)(((char *)(a4)) + 16);
        v14 = *(uint128_t *)(((char *)(a4)) + 32);
        v15 = *(uint128_t *)(((char *)(a4)) + 48);
        v16 = *(uint128_t *)(__clobbered_r10 + 48);
        v17 = (void *)a2->f0x0_64;
        v18 = (uint32_t)v2 << 3;
        v19 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v21 = 0;
        v22 = 0;
        v23 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = 0;
        do {
            if ((uint32_t)v21 == 16) {
                v21 = 16;
            } else {
                v24 = ((char *)(v17)) + v22;
                v25 = *(uint32_u *)v24;
                v26 = *(uint32_u *)(((char *)(v24)) + 4);
                v5 = (uint32_t)(v21 + 1);
                v27 = v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v9));
                v28 = (uint32_t)v27;
                v29 = v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15))), v16);
                v30 = (uint32_t)v29;
                v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v20, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
                v32 = (uint64_t)&local_2e8 + ((uint64_t)(uint32_t)v21 << 4);
                *(uint128_t *)v32 = v31;
                *(uint32_u *)(v32 + 12) = v21;
                v21 = v5;
                v23 = v_fmin_x86_32x4(v23, v31);
                v4 = v_fmax_x86_32x4(v4, v31);
            }
            v22 = v22 + 8;
        } while (v18 != v22);
        *(uint32_u *)&local_108[4] = v5;
        v3 = v23;
    }
    v33 = *(float_u *)(__clobbered_r11 + 8);
    v1->f0x30_64 = v3;
    v34 = (uint128_t)as_u32(v33 * 0.5f);
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v1->f0x38_f32 = f32_fma(-v33, 0.5f, -0.0f);
    v36 = ((char *)((void *)v1)) + 32;
    v37 = v_shuffle32x4(v_shuffle32x4(v35, v4, 4, 5, 2, 3), *(uint128_u *)v36, 0, 1, 2, 7);
    *(uint128_t *)v36 = v37;
    v38 = v_fmul32x4(v_fadd32x4(v37, *(uint128_u *)&v1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = ((char *)((void *)v1)) + 160;
    *(uint128_t *)v39 = v38;
    v40 = ((char *)((void *)v1)) + 144;
    *(uint128_t *)v40 = v_fmul32x4(v_fsub32x4(v37, v38), u128(0x3800010038000100, 0x3800010038000100));
    if (v_fcmp_ole32x4(0, v35) == 0) {
        v1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v36 = v_shuffle32x4(v37, v35, 0, 1, 2, 7);
    }
    v1->f0x81_8 = 1;
    v41 = (struct s_144b9c490_32 *)this->f0x8_64;
    if (v41->f0x1a8_64 == 0) {
        v41->f0x1a8_64 = (uint64_t)v41 + 432;
    }
    v41->f0x1a0_32 = 48;
    if (v41->f0x218_64 == 0) {
        v41->f0x218_64 = (uint64_t)v41 + 544;
    }
    v41->f0x210_32 = 48;
    if ((uint32_t)v5 == 0) {
        v42 = v41;
    } else {
        v43 = (uint64_t)(uint32_t)v5 << 4;
        v44 = 0;
        do {
            v45 = *(uint128_t *)v40;
            v46 = *(uint128_t *)(((char *)((void *)&local_2e8)) + v44);
            v47 = *(uint128_t *)v39;
            v49 = (void *)v41->f0x1a8_64;
            v48 = v41->f0x1a4_32;
            v41->f0x1a4_32 = v48 + 1;
            v50 = rcpps(v45);
            v51 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v50, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v_fsub32x4(v47, v46), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint16_u *)(((char *)(v49)) + ((uint64_t)v48 << 1)) = v51;
            v53 = (void *)v41->f0x1a8_64;
            v52 = v41->f0x1a4_32;
            v41->f0x1a4_32 = v52 + 1;
            *(uint16_u *)(((char *)(v53)) + ((uint64_t)v52 << 1)) = (uint16_t)(v51 >> 32);
            v55 = (void *)v41->f0x1a8_64;
            v54 = v41->f0x1a4_32;
            v41->f0x1a4_32 = v54 + 1;
            *(uint16_u *)(((char *)(v55)) + ((uint64_t)v54 << 1)) = (uint16_t)(v51 >> 64);
            v56 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58);
            if ((~(uint8_t)movemask32x4(v59) & 7) == 0) {
                v60 = rsqrtps(v58);
                v46 = v_fmuladd32x4(v_fneg32x4(v35), v_select32x4(v59, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v46), u128(0x8000000080000000, 0xbf80000080000000)), v46);
            }
            v61 = *(uint128_t *)v40;
            v62 = *(uint128_t *)v39;
            v64 = (void *)v41->f0x218_64;
            v63 = v41->f0x214_32;
            v44 = v44 + 16;
            v41->f0x214_32 = v63 + 1;
            v65 = rcpps(v61);
            v66 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(v62, v46), v_fmuladd32x4(v_fmuladd32x4(v65, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint16_u *)(((char *)(v64)) + ((uint64_t)v63 << 1)) = v66;
            v68 = (void *)v41->f0x218_64;
            v67 = v41->f0x214_32;
            v41->f0x214_32 = v67 + 1;
            *(uint16_u *)(((char *)(v68)) + ((uint64_t)v67 << 1)) = (uint16_t)(v66 >> 32);
            v70 = (void *)v41->f0x218_64;
            v69 = v41->f0x214_32;
            v41->f0x214_32 = v69 + 1;
            *(uint16_u *)(((char *)(v70)) + ((uint64_t)v69 << 1)) = (uint16_t)(v66 >> 64);
        } while (v43 != v44);
        v42 = (struct s_144b9c490_32 *)this->f0x8_64;
    }
    v71 = v42->f0x288_64;
    *(ptr_u *)&local_108[24] = this;
    if (v71 == 0) {
        v42->f0x288_64 = (uint64_t)v42 + 656;
    }
    v42->f0x280_32 = 14;
    if ((int32_t)(v5 - 2) >= 1) {
        v72 = local_2e8;
        *(uint64_u *)&local_108[16] = 2 - (uint32_t)v5;
        v73 = (r15 & 0xffffffffffff0000) | 2;
        v74 = 1;
        for (;;) {
            v75 = *(uint128_t *)(((char *)((void *)&local_2e8)) + ((uint32_t)(uint16_t)v74 << 4));
            v76 = v_fsub32x4(*(uint128_t *)(((char *)((void *)&local_2e8)) + ((uint32_t)(uint16_t)v73 << 4)), v75);
            v77 = v_fsub32x4(v72, v75);
            v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
            if ((v_fcmp_ugt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
            v84 = rcpps(v83);
            local_118 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
            local_128 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v78);
            if ((uint8_t)sub_1447d3a80(&local_128, &local_118) != 0) {
                return 0;
            }
            v86 = (void *)v42->f0x288_64;
            v85 = v42->f0x284_32;
            v42->f0x284_32 = v85 + 1;
            if (v86 != NULL) {
                v87 = ((char *)(v86)) + ((uint64_t)v85 << 4);
                *(uint32_u *)v87 = 0;
                *(uint16_u *)(((char *)(v87)) + 14) = 0xffff;
                *(uint32_u *)(((char *)(v87)) + 10) = 0xffffffff;
                *(uint16_u *)(((char *)(v87)) + 4) = 0;
                *(uint16_u *)(((char *)(v87)) + 6) = v74;
                *(uint16_u *)(((char *)(v87)) + 8) = v73;
            }
            if ((uint32_t)(*(uint64_u *)&local_108[16] + v74 + 1) != 1) {
                v73 = v73 + 1;
                v74 = (uint32_t)v74 + 1;
            } else {
                break;
            }
        }
    }
    v88 = v42->f0x284_32;
    if (v88 != 0) {
        v89 = *(uint64_u *)&local_108[24] + 8;
        v90 = (void *)(*(uint64_u *)v89 + 888);
        memset(v90, 0, (int64_t)v88);
        sub_14029a060(((struct class_14667b160 *)(v1)), (uint32_t)v5, 0, 1, v88, v42->f0x288_64, ((uint64_t)(v90)), *(uint64_u *)v89 + 880, 0, v41->f0x1a8_64);
        v1->f0x78_64 = v41->f0x218_64;
        sub_14551ab80(((struct class_14667b850 *)(v1)));
        sub_1447d28e0(((struct class_14667b510 *)(v1)));
        sub_1456a6b70(((struct class_14667b510 *)(v1)));
        v91 = ((struct s_144b9c490_34 *)(*(ptr_u *)v89));
        if (v91->f0x390_64 == 0) {
            v91->f0x390_64 = (uint64_t)v91 + 920;
        }
        v91->f0x388_32 = 64;
        v92 = ((char *)((void *)v91)) + 1176;
        v93 = ((char *)((void *)v91)) + 1240;
        sub_1451665f0(((struct s_1409e26a0_0 *)(v1)), v93, v92);
        v94 = sub_1447c80f0(((struct s_1400095e0_32 *)(local_108)), ((struct s_140003fc0_0 *)(((char *)((void *)v91)) + 904)), v93, v92);
        v95 = (void *)a7;
        if ((uint8_t)v94 == 0) {
            v96 = 0;
        } else {
            v97 = as_f32(a6);
            v98 = *(uint64_u *)&local_108[24] + 8;
            v99 = ((struct s_144b9c490_36 *)(*(ptr_u *)v98));
            sub_14542c750(((struct s_140007c20_0 *)(((char *)((void *)v99)) + 304)), ((struct s_14002eb40_35 *)(v1)));
            VCALL(&v99->f0x130_64, 13)(((char *)((void *)v99)) + 304, v97 * 0.01f);
            v99->f0x148_64 = (uint64_t)"bgGlassShard";
            v100 = atomic_add16((uint64_t)&v99->f0x16a_16, 1);
            v101 = ((struct s_144b9c490_36 *)(*(ptr_u *)v98));
            v102 = ((char *)((void *)v101)) + 1280;
            sub_1451f3770(((struct s_14002cd70_0 *)(v102)), ((struct class_146622850 *)(((char *)((void *)v99)) + 304)), 0);
            v103 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)local_1b8 = *(uint128_t *)v95;
            v104 = ((char *)(v95)) + 48;
            v105 = *(uint128_t *)v104;
            v106 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v103, v103), v105));
            v107 = v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
            v108 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v95)) + 16), 4, 5, 6, 3);
            v109 = ((char *)(v95)) + 32;
            v110 = v_shuffle32x4(0, *(uint128_u *)v109, 4, 5, 6, 3);
            *(uint128_t *)&local_1b8[48] = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), ((uint128_t)v107 << 64) | v107, 0, 1, 2, 4);
            *(uint128_t *)&local_1b8[16] = v108;
            *(uint128_t *)&local_1b8[32] = v110;
            sub_14506e3e0(((struct s_14002cd70_0 *)(v102)), local_1b8);
            sub_144b9d130(v102);
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1b8[16] = 4;
            sub_1402e0b20(local_1e8, ((struct s_14002cd70_0 *)(v102)), ((uint64_t)(local_1b8)));
            v96 = ((uint64_t)local_1b8 & 0xffffffffffffff00) | 1;
            if (v101->f0x510_32 != 0) {
                v111 = (void *)a11;
                v112 = v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)a8);
                VCALL(&v99->f0x130_64, 7)(((char *)((void *)v99)) + 304, &local_178);
                v113 = local_178;
                v114 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
                v115 = rcpps(v113);
                v116 = v_fsub32x4(*(uint128_t *)v111, *(uint128_u *)v104);
                v117 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7)), v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 2, 4, 7), v114));
                VCALL(&v99->f0x130_64, 9)(((char *)((void *)v99)) + 304, &local_168, v114);
                *(v256_u *)local_1e8 = *(v256_u *)v95;
                v118 = *(uint128_t *)v109;
                *(uint128_t *)&local_1e8[32] = v118;
                local_138 = local_168;
                sub_145315a90(((struct s_140103c40_33 *)(local_1e8)), ((struct s_140005a50_0 *)(&local_138)), local_1b8);
                v119 = (uint32_t)v117;
                v120 = v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                local_148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), v112);
                local_158 = v_fmuladd32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v120));
                sub_140398ed0(((struct s_14002cd70_0 *)(v102)), &local_148, &local_158);
            }
        }
    } else {
        v96 = 0;
    }
    return v96;
}

void class_1466e1dc0::vf2()
{
    struct s_144b9ced0_32 *v1, *v3, *v5;
    void *v2, *v4;
    struct s_144b9ced0_33 *v6;
    uint64_t v7, v8, v9;
    bool v10;

    v1 = (struct s_144b9ced0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 1280;
    if (__builtin_expect(!!(v1->f0x510_32 == 0), 1)) {
        v3 = v1;
    } else {
        sub_1454352a0(((struct s_14002cd70_0 *)(v2)));
        v3 = (struct s_144b9ced0_32 *)this->f0x8_64;
    }
    v4 = ((char *)((void *)v3)) + 304;
    sub_14542c750(((struct s_140007c20_0 *)(v4)), 0);
    if (v1->f0x508_64 != 0) {
        sub_1451f3770(((struct s_14002cd70_0 *)(v2)), 0, 0);
    }
    if (v3->f0x16a_16 != 0) {
        sub_1451f3820(((struct class_146622850 *)(v4)), 0);
    }
    sub_14017dc60(((struct s_14002eb40_35 *)(this->f0x8_64)), 0);
    v5 = (struct s_144b9ced0_32 *)this->f0x8_64;
    if (v5 != NULL) {
        v6 = ((struct s_14033ded0_1 *)(*(ptr_u *)&g_14a95dc20));
        ((struct class_14651ccc0 *)((struct class_14651ccc0 *)((uint64_t)v5 + 1280)))->dtor();
        *(uint128_u *)(((char *)((void *)v5)) + 416) = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 528) = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 640) = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 904) = 0;
        ((struct class_1466e1f70 *)((struct class_1466e1f70 *)((uint64_t)v5 + 304)))->dtor();
        ((struct class_14667b510 *)((struct class_14667b510 *)v5))->dtor();
        v7 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v5 - v6->f0x8_32) / v6->f0x14_32) << 32;
        v8 = v6->f0x0_64;
        for (;;) {
            v5->f0x0_16 = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)v6, v8, (uint32_t)(v8 + 1) | (((v8 & 0xffff000000000000) | v7) + 0x1000000000000));
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? v8 : v9;
            } else {
                break;
            }
        }
    }
    return;
}

void *class_1466e1dc0::sub_144b9d010(void *a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4;

    v1 = (void *)this->f0x8_64;
    v2 = *(v256_u *)(((char *)(v1)) + 1360);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(v1)) + 1376);
    *(v256_u *)a2 = v2;
    v3 = *(uint128_t *)(((char *)(v1)) + 1408);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return a2;
}

struct s_140d449a0_33 *class_1466e1dc0::vf5()
{
    return (struct s_144b9d060_16 *)this->f0x8_64;
}

void *class_1466e1dc0::vf6(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 32), *(uint128_u *)(((char *)(v1)) + 48));
    return a2;
}

uint64_t class_1466e1dc0::vf8(uint128_t a2)
{
    return ((struct class_1466227b0 *)((struct class_1466227b0 *)(this->f0x8_64 + 304)))->vf13(a2);
}

struct class_1466e1dc0 *class_1466e1dc0::vf9()
{
    struct class_1466e1dc0 *v1;

    v1 = (struct class_1466e1dc0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466e1dc0_vtbl *)((void *)&g_1466e1dc0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

uint64_t class_1466e1dc0::vf10()
{
    return this->f0x8_64 + 1280;
}

int8_t class_1466e1dc0::vf11(uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(this->f0x8_64 + 1408);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return sub_144b9c030(((struct s_1400044d0_16 *)(&local_18)), a2, a3);
}

void sub_144b9d130(void *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14a958720;
    v2 = *(uint64_u *)&g_14a958728;
    if (v1 == 0) {
        ((fn_t)v2)(a1); return;
    }
    ((fn_t)v2)(v1, a1); return;
}

void sub_144b9d150(struct s_144b9d150_0 *a1, struct s_144b9d150_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v4, *v5, *v6, *v7;
    struct s_144b9d150_32 *v2;
    uint64_t v3;
    uint32_t v8, v9, v12;
    struct s_144b9d150_33 *v10;
    int64_t v11;
    struct s_144b9b860_0 *v13;
    uint32_t local_70;
    uint8_t local_6c[20];

    v1 = (void *)a6;
    *(uint64_u *)&local_6c[12] = a3;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = (struct s_144b9d150_32 *)a1->f0x100_64;
    local_70 = a4;
    v3 = (uint64_t)a4 * 56;
    v4 = (void *)v2->f0x70_64;
    v5 = ((char *)((void *)v2)) + 160;
    *(ptr_u *)&local_6c[4] = v5;
    sub_144b9d2f0(a2, ((struct s_140073030_34 *)(((char *)(v4)) + v3)), ((char *)((void *)v2)) + 128, v5);
    v6 = (void *)v2->f0x70_64;
    *(uint32_u *)local_6c = v2->f0x88_16;
    v7 = ((char *)(v6)) + v3;
    if (a2->f0x4670_32 == 2) {
        sub_144b9d320(((struct s_144b98080_0 *)(a1->f0x100_64)), a2->f0x6c1c_32, ((struct s_140068c00_35 *)(v7)));
    }
    if (__builtin_expect(!!((int32_t)a2->f0x6c10_32 >= 1), 1)) {
        v8 = a8;
        v9 = a5 * a2->f0x6c20_32;
        v10 = ((struct s_144b9d150_33 *)(((char *)((void *)a2)) + 0x4690));
        v11 = 0;
        do {
            if (v10->f0x14_32 != 1) {
                if (a2->f0x4670_32 == 2) {
                    sub_144b9d560(((struct s_144b98080_0 *)(a1->f0x100_64)), v10, ((void *)(*(uint64_u *)&local_6c[4])), ((struct s_1412d9470_36 *)(v7)), ((uint64_t)(local_6c)));
                }
            } else {
                v12 = *(uint32_u *)a6;
                if (v12 != 0) {
                    v13 = ((struct s_144b9b860_0 *)(*(ptr_u *)&local_6c[12]));
                    *(uint32_u *)a6 = v12 - 1;
                    sub_144b9a990(a1, v13, ((void *)(v2->f0x70_64 + v3)), ((struct s_140094bc0_1 *)(v10->f0x18_64)), v10->f0x28_32, v9, a7, v8);
                }
            }
            v11 = v11 + 1;
            v10 = ((struct s_144b9d150_33 *)(((char *)((void *)v10)) + 48));
        } while (v11 < (int32_t)a2->f0x6c10_32);
    }
    if (a2->f0x4670_32 != 2) {
        sub_144b9a8d0(((struct s_144b98080_0 *)(a1->f0x100_64)), local_70);
    }
    return;
}

void sub_144b9d2f0(struct s_144b9d720_0 *a1, struct s_144b9d720_1 *a2, void *a3, void *a4)
{
    sub_144b9d720(a1, a2, a3, a4);
    sub_144b9d9b0(a1);
    sub_144b9da60(a1); return;
}

void sub_144b9d320(struct s_144b9d320_0 *a1, uint32_t a2, struct s_144b9d320_2 *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v2, v3, v12, v29;
    void *v4, *v5, *v10, *v31;
    uint64_t v6, v11, v13, v15, v18, v30;
    uint32_t v7, v8, v9;
    v256_t v14, v16, v17, v19, v20, v21, v23, v28;
    uint128_t v22, v24, v25, v26, v27;

    v1 = a1->f0xaa_16;
    v2 = a1->f0x88_16;
    v3 = a1->f0xa8_16;
    if (v3 == 0) {
        v4 = (void *)a1->f0xa0_64;
        v5 = NULL;
    } else {
        v6 = (uint64_t)v3 << 2;
        v5 = (void *)sub_144f97130(v6);
        v4 = (void *)a1->f0xa0_64;
        memcpy(v5, v4, v6);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v7 = v2 + a2;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    a1->f0xa0_64 = 0;
    a1->f0xaa_16 = v7;
    v8 = v7 + 31;
    v9 = v8 >> 5;
    a1->f0xa8_16 = (uint16_t)(v8 >> 5);
    if (__builtin_expect(!!((v8 & 0x1fffe0) == 0), 0)) {
        v10 = NULL;
    } else {
        v11 = (uint32_t)(uint16_t)(v8 >> 5) << 2;
        v10 = (void *)sub_144f97130(v11);
        a1->f0xa0_64 = (uint64_t)v10;
        if ((uint16_t)v7 == 0) {
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            memset(v10, 0, v11);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v12 = (uint16_t)(v8 >> 5) < v3 ? v9 : (uint32_t)v3;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        a3->f0x2c_32 = 1;
        if (v5 == NULL) {
            return;
        }
    } else {
        v13 = (uint32_t)v12 - 1;
        if (__builtin_expect(!!(v12 != 1), 0)) {
            v14 = concat256_128(ymm4h, xmm4);
            v15 = (v13 + 7) & 0xfffffffffffffff8;
            v16 = zext256_64(v13 - 1);
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            do {
                v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v14, v14));
                v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v18,   v5,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
                __unknown("unlifted vpmaskmovd mem=read",   v18,   v10,   trunc128_256(v23),   extract128_256(v23, 128),   &v26,   &v27);
                v28 = or256(concat256_128(v26, v27), concat256_128(v24, v25));
                __unknown("unlifted vpmaskmovd mem=rw",   v18,   v10,   trunc128_256(v23),   trunc128_256(v28),   extract128_256(v23, 128),   extract128_256(v28, 128));
                v18 = v18 + 8;
            } while (v15 != v18);
        }
        v29 = ((uint16_t)v7 < v1 ? v7 : (uint32_t)v1) & 0x1f;
        v30 = v13 << 2;
        v31 = ((char *)(v10)) + v30;
        *(uint32_u *)v31 = *(uint32_u *)v31 | ((-(int32_t)(v29 == 0) | ~shl32(0xffffffff, (uint8_t)v29)) & *(uint32_u *)(((char *)(v5)) + v30));
        a3->f0x2c_32 = 1;
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_144b9d560(struct s_144b9d560_0 *a1, struct s_144b9d560_1 *a2, void *a3, struct s_144b9d560_3 *a4, uint64_t a5)
{
    void *v1, *v6, *v10, *v11, *v12, *v13, *v14, *v18, *v21, *v22, *v23;
    uint16_t v2, v15, v20, v25;
    int64_t v3, v16;
    uint32_t v4, v5, v17, v19, v24;
    uint64_t v7, v8, v9;

    v1 = (void *)a5;
    v2 = a1->f0x88_16;
    v3 = a2->f0x28_32;
    v4 = a1->f0x8a_16;
    v5 = v3 + (uint64_t)v2;
    if (((v5 <= v4) | ((int32_t)v5 <= (int32_t)v4)) == 0) {
        v6 = (void *)a1->f0x80_64;
        v7 = sub_144d9c140(4, (uint64_t)v5 << 3);
        if (v2 != 0) {
            v8 = (uint32_t)v2 << 3;
            v9 = 0;
            do {
                v10 = (void *)(v7 + v9);
                if (v10 != NULL) {
                    *(uint64_u *)v10 = *(uint64_u *)(((char *)(v6)) + v9);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x8a_16 = v5;
        a1->f0x80_64 = v7;
        v3 = a2->f0x28_32;
    }
    if ((int32_t)v3 >= 1) {
        v12 = (void *)a2->f0x18_64;
        v11 = *(ptr_u *)a3;
        v13 = (void *)a2->f0x20_64;
        v14 = (void *)a1->f0x80_64;
        v15 = a1->f0x88_16;
        v16 = 0;
        v17 = *(uint32_u *)v1;
        do {
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)(v15 + (uint64_t)v16) << 3)) = *(uint64_u *)(((char *)(v12)) + (v16 << 3));
            if (*(uint8_t *)(((char *)(v13)) + v16) == 1) {
                v18 = ((char *)(v11)) + ((uint64_t)(v17 >> 5) << 2);
                *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
                v17 = *(uint32_u *)v1;
            }
            v19 = v17 + 1;
            v16 = v16 + 1;
            *(uint32_u *)v1 = v19;
            v3 = (int32_t)a2->f0x28_32;
            v17 = v19;
        } while (v16 < v3);
        a1->f0x88_16 = v15 + (uint32_t)v16;
    }
    if ((int32_t)v3 > a4->f0x1a_16) {
        v20 = a4->f0x18_16;
        v21 = (void *)a4->f0x10_64;
        v22 = (void *)sub_144d9c140(2, (uint64_t)(uint32_t)v3 << 1);
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v22, v21, (uint32_t)v20 << 1);
        }
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        a4->f0x1a_16 = v3;
        a4->f0x10_64 = (uint64_t)v22;
        v3 = a2->f0x28_32;
    }
    a4->f0x18_16 = 0;
    if ((int32_t)v3 >= 1) {
        v23 = (void *)a4->f0x10_64;
        v24 = v2;
        for (;;) {
            v25 = a4->f0x18_16;
            a4->f0x18_16 = v25 + 1;
            *(uint16_u *)(((char *)(v23)) + ((uint64_t)v25 << 1)) = v24;
            if ((uint32_t)v3 != 1) {
                v24 = v24 + 1;
                v3 = (uint32_t)v3 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_144b9d720(struct s_144b9d720_0 *a1, struct s_144b9d720_1 *a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v7, *v10, *v13, *v20, *v21, *v22;
    uint16_t v2, v11, v14, v23, v27;
    int32_t v3, v6;
    int64_t v8, v12, v15, v16, v24, v25, v26, v28, v29;
    int32_t v9;
    uint128_t v17, v18, v19, v30;
    uint8_t local_48[16];
    uint8_t local_38[16];

    a1->f0x6c10_32 = 0;
    v1 = ((char *)((void *)a1)) + 0x3e80;
    v2 = a2->f0x18_16;
    v3 = a1->f0x4680_32;
    v4 = (void *)a2->f0x10_64;
    v5 = *(ptr_u *)a4;
    v6 = a1->f0x4670_32;
    v7 = *(ptr_u *)a3;
    v8 = (int32_t)a1->f0x4650_32;
    v9 = v8 + v2;
    if (v2 < 2) {
        if (v6 == 0) {
            if (v9 > 2000) {
                return;
            }
            v10 = ((char *)((void *)a1)) + (v8 << 3);
            a1->f0x46a8_64 = (uint64_t)v10;
            a1->f0x46b0_64 = (uint64_t)v1 + v8;
            a1->f0x4650_32 = v9;
            a1->f0x46b8_32 = v2;
            v11 = *(uint16_u *)v4;
            *(uint8_t *)(((char *)((void *)a1)) + v8 + 0x3e80) = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1;
            v12 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v11 << 3));
            a1->f0x4690_64 = v12;
            *(uint64_u *)v10 = v12;
            a1->f0x4698_64 = *(uint64_u *)v10;
            a1->f0x46a4_32 = 1;
            a1->f0x6c10_32 = 1;
            return;
        }
        if (v9 > 2000) {
            return;
        }
        v13 = ((char *)((void *)a1)) + (v8 << 3);
        a1->f0x46a8_64 = (uint64_t)v13;
        a1->f0x46b0_64 = (uint64_t)v1 + v8;
        a1->f0x4650_32 = v9;
        a1->f0x46b8_32 = v2;
        v14 = *(uint16_u *)v4;
        *(uint8_t *)(((char *)((void *)a1)) + v8 + 0x3e80) = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1;
        v15 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v14 << 3));
        a1->f0x4690_64 = v15;
        *(uint64_u *)v13 = v15;
        a1->f0x4698_64 = *(uint64_u *)v13;
        a1->f0x46a4_32 = 1;
        v16 = (uint64_t)local_38;
        v17 = *(uint128_t *)&a1->f0x4690_64;
        v18 = a1->f0x4678_32;
        v19 = a1->f0x467c_32;
    } else {
        if (v9 > 2000) {
            return;
        }
        v20 = ((char *)((void *)a1)) + (v8 << 3);
        v21 = ((char *)((void *)a1)) + v8;
        v22 = ((char *)(v21)) + 0x3e81;
        a1->f0x46a8_64 = (uint64_t)v20;
        a1->f0x46b0_64 = (uint64_t)v1 + v8;
        a1->f0x4650_32 = v9;
        a1->f0x46b8_32 = v2;
        v23 = *(uint16_u *)v4;
        *(uint8_t *)(((char *)(v21)) + 0x3e80) = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v23 >> 5) << 2)) >> ((uint32_t)v23 & 0x1f)) & 1;
        v24 = (uint64_t)v2 - 1;
        v25 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v23 << 3));
        a1->f0x4690_64 = v25;
        *(uint64_u *)v20 = v25;
        a1->f0x4698_64 = *(uint64_u *)v20;
        v26 = 0;
        do {
            v27 = *(uint16_u *)(((char *)(v4)) + (v26 << 1) + 2);
            v28 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v27 << 3));
            v29 = (uint64_t)v20 + (v26 << 3) + 8;
            *(uint64_u *)v29 = v28;
            *(uint8_t *)(((char *)(v22)) + v26) = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v27 >> 5) << 2)) >> ((uint32_t)v27 & 0x1f)) & 1;
            v30 = a1->f0x4698_64;
            a1->f0x4690_64 = v_fmin_x86_32x4((uint128_t)a1->f0x4690_64, (uint128_t)v28);
            v26 = v26 + 1;
            a1->f0x4698_64 = v_fmax_x86_32x4(v30, (uint128_t)*(uint64_u *)v29);
        } while (v24 != v26);
        a1->f0x46a4_32 = 1;
        if (v6 == 0) {
            a1->f0x6c10_32 = 1;
            return;
        }
        v16 = (uint64_t)local_48;
        v17 = *(uint128_t *)&a1->f0x4690_64;
        v18 = a1->f0x4678_32;
        v19 = a1->f0x467c_32;
    }
    *(uint128_t *)v16 = v17;
    a1->f0x46a0_8 = (uint8_t)sub_144b9e710(((struct s_1400044d0_16 *)(v16)), v18, v19, v3);
    a1->f0x6c10_32 = 1;
    return;
}

void sub_144b9d9b0(struct s_144b9d9b0_0 *a1)
{
    uint32_t v1, v4;
    int32_t v2, v6;
    void *v3, *v8;
    int64_t v5;
    uint64_t v7, v9;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x6c10_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x6d70_32;
    if (v2 < 1) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 0x46a0;
    local_60 = (uint64_t)a1 + 0x6c30;
    v4 = v1;
    v5 = 0;
    v6 = v2;
    do {
        if ((int32_t)v4 < 1) goto continue_b9;
        v7 = (v5 << 4) + local_60;
        v8 = v3;
        v9 = 0;
        do {
            if (*(uint8_t *)v8 == 1) {
                local_58 = *(uint128_t *)v7;
                sub_144b9dba0(a1, (uint32_t)v9, ((struct s_14007c4d0_32 *)(&local_58)));
            }
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 48;
        } while (v4 != v9);
        v6 = a1->f0x6d70_32;
        v4 = a1->f0x6c10_32;
    continue_b9:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}

void sub_144b9da60(struct s_144b9da60_0 *a1)
{
    uint128_t v1, v10, v11, v24, v25, v26;
    float v2;
    void *v3, *v5, *v7, *v8, *v12, *v13, *v14, *v15, *v17, *v20, *v21, *v22, *v27, *v28, *v29, *v30;
    int64_t v4, v16;
    int32_t v6, v18, v19;
    uint64_t v9, v23;

    *(uint128_u *)(((char *)((void *)a1)) + 0x6c14) = 0;
    if ((int32_t)a1->f0x6c10_32 < 1) {
        return;
    }
    v1 = a1->f0x4678_64;
    v2 = a1->f0x4684_f32;
    v3 = ((char *)((void *)a1)) + 0x4690;
    if (a1->f0x4670_32 != 2) {
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v3)) + v4 * 48;
            v6 = *(uint32_u *)(((char *)(v5)) + 40);
            if (v6 < 1) goto continue_144b9db76;
            v7 = *(ptr_u *)(((char *)(v5)) + 24);
            v8 = *(ptr_u *)(((char *)(v5)) + 32);
            v9 = 0;
            do {
                v10 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v7)) + (v9 << 3)), v1);
                v11 = v_fmul32x4(v10, v10);
                v12 = ((char *)(v8)) + v9;
                *(uint8_t *)v12 = *(uint8_t *)v12 | (v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
                v9 = v9 + 1;
            } while ((uint64_t)v6 != v9);
        continue_144b9db76:
            v4 = v4 + 1;
            v13 = ((char *)((void *)a1)) + ((int64_t)*(int32_u *)(((char *)(v5)) + 20) << 2);
            v14 = ((char *)(v13)) + 0x6c1c;
            *(uint32_u *)v14 = *(uint32_u *)v14 + v6;
            v15 = ((char *)(v13)) + 0x6c14;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            if (v4 >= (int32_t)a1->f0x6c10_32) {
                return;
            }
        }
    }
    v16 = 0;
    do {
        v17 = ((char *)(v3)) + v16 * 48;
        v18 = *(uint32_u *)(((char *)(v17)) + 40);
        if (v18 < 1) {
            v19 = *(uint32_u *)(((char *)(v17)) + 20);
        } else {
            v20 = *(ptr_u *)(((char *)(v17)) + 24);
            v21 = *(ptr_u *)(((char *)(v17)) + 32);
            v22 = ((char *)(v17)) + 20;
            v23 = 0;
            v19 = *(uint32_u *)v22;
            do {
                v24 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v20)) + (v23 << 3)), v1);
                v25 = v_fmul32x4(v24, v24);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (__builtin_expect(!!(v19 == 1 && !(v2 >= as_f32((uint32_t)v26))), 1)) {
                    *(uint32_u *)v22 = 0;
                    v19 = 0;
                }
                v27 = ((char *)(v21)) + v23;
                *(uint8_t *)v27 = *(uint8_t *)v27 | (v2 >= as_f32((uint32_t)v26));
                v23 = v23 + 1;
            } while ((uint64_t)v18 != v23);
        }
        v16 = v16 + 1;
        v28 = ((char *)((void *)a1)) + ((int64_t)v19 << 2);
        v29 = ((char *)(v28)) + 0x6c1c;
        *(uint32_u *)v29 = *(uint32_u *)v29 + v18;
        v30 = ((char *)(v28)) + 0x6c14;
        *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
    } while (v16 < (int32_t)a1->f0x6c10_32);
    return;
}

void sub_144b9dba0(struct s_144b9dba0_0 *a1, int32_t a2, struct s_144b9dc50_2 *a3)
{
    void *v1, *v2, *v4, *v6;
    v256_t v3, v7;
    int32_t v5;
    uint8_t local_48[48];

    v1 = ((char *)((void *)a1)) + (int64_t)a2 * 48;
    v2 = ((char *)(v1)) + 0x4690;
    v3 = *(v256_u *)v2;
    v4 = ((char *)(v1)) + 0x46a0;
    *(v256_u *)&local_48[16] = *(v256_u *)v4;
    *(v256_u *)local_48 = v3;
    v5 = a1->f0x6c10_32;
    a1->f0x6c10_32 = v5 + 1;
    v6 = ((char *)((void *)a1)) + (int64_t)v5 * 48;
    *(uint32_u *)(((char *)(v1)) + 0x46b8) = 0;
    *(uint8_t *)v4 = 0;
    *(uint32_u *)(((char *)(v1)) + 0x46a4) = 1;
    *(uint32_u *)(((char *)(v6)) + 0x46b8) = 0;
    *(uint8_t *)(((char *)(v6)) + 0x46a0) = 0;
    *(uint32_u *)(((char *)(v6)) + 0x46a4) = 1;
    if ((uint8_t)sub_144b9dc50(a1, ((struct s_144b9dc50_1 *)(local_48)), a3, v2, ((uint64_t)(((char *)(v6)) + 0x4690))) == 0) {
        a1->f0x6c10_32 = a1->f0x6c10_32 - 1;
        v7 = *(v256_u *)local_48;
        *(v256_u *)v4 = *(v256_u *)&local_48[16];
        *(v256_u *)v2 = v7;
    }
    return;
}

int8_t sub_144b9dc50(void *a1, struct s_144b9dc50_1 *a2, struct s_144b9dc50_2 *a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v10, *v11, *v16, *v17, *v33;
    uint64_t v7, v8, v9, v12, v13, v14, v15, v18, v21, v22, v42, v46, v47;
    struct s_144b9dc50_32 *v19;
    struct s_144b9dc50_33 *v20;
    uint128_t v23, v24, v25, v26, v27, v28, v31, v32, v34, v36, v37, v38, v39, v41;
    float v29, v30, v35, v43, v44, v45, v48, v49;
    struct s_144b9e1d0_2 *v40;
    uint8_t local_108[32];
    uint8_t local_e8[12];
    uint8_t local_dc[12];

    v1 = a2->f0x28_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a3->f0xc_32;
    v3 = a3->f0x8_32;
    v4 = a3->f0x0_32;
    v5 = a3->f0x4_32;
    v6 = (void *)a2->f0x18_64;
    v7 = (uint64_t)(uint32_t)v1 - 1;
    *(ptr_u *)&local_108[24] = a1;
    *(ptr_u *)&local_108[16] = a4;
    v8 = 0;
    for (;;) {
        v9 = v8 + 1;
        v10 = ((char *)(v6)) + (v8 << 3);
        v11 = ((char *)(v6)) + ((v7 != v8 ? v9 : 0) << 3);
        if ((uint32_t)sub_144b9e0e0(*(uint32_u *)v10, *(uint32_u *)(((char *)(v10)) + 4), *(uint32_u *)v11, *(uint32_u *)(((char *)(v11)) + 4), v4, v5, v3, v2, ((uint64_t)(local_108)), ((uint64_t)(&local_108[4]))) != 0) break;
        if ((uint32_t)v1 == v9) {
            return 0;
        }
        v8 = v9;
    }
    v12 = *(uint64_u *)local_108;
    *(uint32_u *)&local_e8[8] = v8;
    if (v1 <= (int32_t)v9) {
        return 0;
    }
    *(ptr_u *)&local_108[8] = a2;
    v13 = 2 - (uint64_t)(uint32_t)v1;
    v14 = v9;
    for (;;) {
        v15 = v14 + 1;
        v16 = ((char *)(v6)) + (v14 << 3);
        v17 = ((char *)(v6)) + ((v13 + v14 == 1 ? 0 : (uint64_t)(uint32_t)v15) << 3);
        if ((uint32_t)sub_144b9e0e0(*(uint32_u *)v16, *(uint32_u *)(((char *)(v16)) + 4), *(uint32_u *)v17, *(uint32_u *)(((char *)(v17)) + 4), v4, v5, v3, v2, ((uint64_t)(local_108)), ((uint64_t)(&local_108[4]))) != 0) break;
        if ((uint32_t)v1 == (uint32_t)v15) {
            return 0;
        }
        v14 = v15;
    }
    v18 = *(uint64_u *)local_108;
    v19 = ((struct s_144b9dc50_32 *)(*(ptr_u *)&local_108[8]));
    v20 = ((struct s_144b9dc50_33 *)(*(ptr_u *)&local_108[24]));
    v21 = (uint32_t)(v1 - 1);
    *(uint32_u *)&local_dc[8] = v14;
    v22 = 0;
    do {
        v23 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v6)) + (v22 << 3)), (uint128_t)v12);
        v24 = v_fmul32x4(v23, v23);
        if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))), 0)) {
            v22 = v22 + 1;
        } else {
            v25 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v6)) + ((int64_t)((int32_t)(v21 + v22) % v1) << 3)), (uint128_t)v18);
            v26 = v_fmul32x4(v25, v25);
            if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                return 0;
            }
            v22 = v22 + 1;
            v27 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v6)) + ((v22 != (uint32_t)v1 ? (uint64_t)(uint32_t)v22 : 0) << 3)), (uint128_t)v18);
            v28 = v_fmul32x4(v27, v27);
            if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    } while (v22 != (uint32_t)v1);
    sub_14249de20();
    v29 = v20->f0x4660_f32;
    v30 = v20->f0x4664_f32;
    v31 = sub_14249de40(v29 + as_f32((uint32_t)v12));
    v32 = sub_14249de40(v30 + as_f32((uint32_t)(v12 >> 32)));
    v33 = (void *)v19->f0x18_64;
    v34 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v33)) + ((int64_t)(int32_t)v8 << 3)), (uint128_t)v12);
    if (f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)), as_f32((uint32_t)v34) * as_f32((uint32_t)v31)) > 0.0f) {
        v34 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v33)) + ((int64_t)(int32_t)((uint32_t)v9 != v19->f0x28_32 ? (uint32_t)v9 : 0) << 3)), (uint128_t)v12);
    }
    v35 = v20->f0x4674_f32;
    v36 = (uint128_t)as_u32(v35 * (as_f32((uint32_t)v32 & 0x7fffffff) + as_f32((uint32_t)v31 & 0x7fffffff)));
    *(uint64_u *)local_e8 = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0), (uint128_t)v12);
    v37 = sub_14249de40(v29 + as_f32((uint32_t)v18));
    v38 = sub_14249de40(v30 + as_f32((uint32_t)(v18 >> 32)));
    v39 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v33)) + ((int64_t)(int32_t)v14 << 3)), (uint128_t)v18);
    if (__builtin_expect(!!(f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)), as_f32((uint32_t)v39) * as_f32((uint32_t)v37)) > 0.0f), 1)) {
        v39 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v33)) + ((int64_t)(int32_t)((uint32_t)v15 != v19->f0x28_32 ? (uint32_t)v15 : 0) << 3)), (uint128_t)v18);
    }
    v40 = ((struct s_144b9dc50_32 *)(*(ptr_u *)&local_108[16]));
    v41 = (uint128_t)as_u32(v35 * (as_f32((uint32_t)v38 & 0x7fffffff) + as_f32((uint32_t)v37 & 0x7fffffff)));
    *(uint64_u *)local_dc = v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), (uint128_t)v18);
    v42 = v20->f0x4658_64;
    v43 = v20->f0x6d88_f32;
    v45 = (v20->f0x6d8c_f32 - v43) * 1.1920929e-7f;
    v44 = v20->f0x4680_f32;
    v46 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
    v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
    v20->f0x4658_64 = v47;
    v48 = f32_fma(v45, (float)(int32_t)((uint32_t)v46 & 0x7fffff), v43) * v44;
    v49 = f32_fma(v45, (float)(int32_t)((uint32_t)v47 & 0x7fffff), v43) * v44;
    sub_144b9e1d0(((struct s_144b9e1d0_0 *)(v20)), v19, v40, local_e8, (uint32_t)v8, ((uint64_t)(local_dc)), (uint32_t)v14, v48, v49);
    sub_144b9e1d0(((struct s_144b9e1d0_0 *)(v20)), v19, ((struct s_144b9dc50_32 *)(a5)), local_dc, (uint32_t)v14, ((uint64_t)(local_e8)), (uint32_t)v8, v48, v49);
    return 1;
}

int32_t sub_144b9e0e0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15;
    bool v10;
    uint32_t v14;

    v1 = (void *)a10;
    v2 = (void *)a9;
    v3 = as_f32(a6);
    v4 = as_f32(a5);
    v5 = a3 - a1;
    v6 = a4 - a2;
    v7 = as_f32(a7) - v4;
    v8 = as_f32(a8) - v3;
    v9 = f32_fma(v8, v5, -(v7 * v6));
    v10 = f32_unordered(v9, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v9, 0.0f) && !v10), 1)) {
        return 0;
    }
    v11 = a1 - v4;
    v12 = a2 - v3;
    v13 = f32_fma(v12, v7, -(v8 * v11)) / v9;
    if (0.0f > v13) {
        return 0;
    }
    if (v13 > 1.0f) {
        v14 = 0;
    } else {
        v15 = f32_fma(v5, v12, -(v11 * v6)) / v9;
        if (0.0f > v15 || v15 > 1.0f) {
            v14 = 0;
        } else {
            *(float_u *)v2 = f32_fma(v13, v5, a1);
            *(float_u *)v1 = f32_fma(v13, v6, a2);
            v14 = 1;
        }
    }
    return v14;
}

void sub_144b9e1d0(struct s_144b9e1d0_0 *a1, struct s_144b9e1d0_1 *a2, struct s_144b9e1d0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint8_t v1;
    uint64_t v2, v7, v12, v15, v16, v27;
    uint32_t v3, v10, v11, v13, v29, v30, v31;
    int32_t v4, v8, v9, v21, v25;
    uint128_t v5, v6, v18, v20, v22, v24, v26, v28;
    void *v14, *v17, *v19, *v23;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x10_8;
    local_180 = (uint64_t)a4;
    a3->f0x10_8 = v1;
    v2 = (int32_t)a1->f0x4650_32;
    v3 = a2->f0x28_32;
    a3->f0x18_64 = (uint64_t)a1 + (v2 << 3);
    a3->f0x20_64 = (uint64_t)a1 + v2 + 0x3e80;
    v4 = a1->f0x4684_32;
    v5 = a1->f0x4678_64;
    v6 = *(uint64_u *)a4;
    local_98 = v6;
    local_88 = v5;
    v7 = sub_144b9e4e0(&local_88, v4, &local_98);
    local_a8 = v6;
    sub_144b9e500(a3, &local_a8, (uint8_t)v7);
    if ((int32_t)a2->f0x28_32 < 1) {
        return;
    }
    v8 = a9;
    v9 = a8;
    v10 = a5 + 1;
    v11 = v10 >= v3 ? 0 : v10;
    v12 = (uint32_t)v7;
    v13 = 0;
    do {
        v14 = (void *)a2->f0x20_64;
        v15 = v11;
        if (a1->f0x4670_32 == 2) {
            v16 = (int32_t)a3->f0x28_32;
            if (*(uint8_t *)(((char *)(v14)) + v15) != *(uint8_t *)(v16 + a3->f0x20_64 - 1)) {
                v17 = (void *)((v15 << 3) + a2->f0x18_64);
                v18 = *(uint64_u *)(a3->f0x18_64 + (v16 << 3) - 8);
                local_128 = a1->f0x4678_64;
                local_118 = v18;
                if ((uint8_t)sub_144b9e530(v17, &local_118, &local_128, v9, v8, ((uint64_t)(&local_170))) == 0) {
                    v12 = __clobbered_r8;
                } else {
                    local_138 = local_170;
                    sub_144b9e500(a3, &local_138, 0);
                    v14 = (void *)a2->f0x20_64;
                    v12 = 0;
                }
            }
        }
        v19 = (void *)a2->f0x18_64;
        if (*(uint8_t *)(((char *)(v14)) + v15) != 1) {
            v20 = a1->f0x4678_64;
            v21 = a1->f0x4684_32;
            v22 = *(uint64_u *)(((char *)(v19)) + (v15 << 3));
            local_158 = v22;
            local_148 = v20;
            v12 = (uint32_t)sub_144b9e4e0(&local_148, v21, &local_158);
        } else {
            v22 = *(uint64_u *)(((char *)(v19)) + (v15 << 3));
            v12 = (v12 & 0xffffffffffffff00) | 1;
        }
        local_168 = v22;
        sub_144b9e500(a3, &local_168, v12);
        if ((uint32_t)v11 != a7) goto continue_144b9e3c7;
        v23 = (void *)a6;
        v24 = a1->f0x4678_64;
        v25 = a1->f0x4684_32;
        v26 = *(uint64_u *)v23;
        local_c8 = v26;
        local_b8 = v24;
        v27 = sub_144b9e4e0(&local_b8, v25, &local_c8);
        local_d8 = v26;
        sub_144b9e500(a3, &local_d8, (uint8_t)v27);
        if (a1->f0x4670_32 == 2) {
            v28 = *(uint64_u *)v23;
            local_f8 = a1->f0x4678_64;
            local_e8 = v28;
            if ((uint8_t)sub_144b9e530(((void *)(local_180)), &local_e8, &local_f8, v9, v8, ((uint64_t)(&local_178))) != 0) {
                local_108 = local_178;
                sub_144b9e500(a3, &local_108, 0);
            }
        }
        a1->f0x4650_32 = a1->f0x4650_32 + a3->f0x28_32;
        return;
    continue_144b9e3c7:
        v29 = a2->f0x28_32;
        v30 = v11 + 1;
        v31 = v13 + 1;
        v11 = v30 >= v29 ? 0 : v30;
        v13 = v31;
    } while (v13 < v29);
    return;
}

int8_t sub_144b9e4e0(void *a1, float a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    return a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}

void *sub_144b9e500(struct s_144b9e500_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x28_32;
    *(uint64_u *)(a1->f0x18_64 + ((int64_t)v1 << 3)) = *(uint64_u *)a2;
    v2 = (void *)a1->f0x20_64;
    *(uint8_t *)(((char *)(v2)) + v1) = a3;
    a1->f0x28_32 = v1 + 1;
    return v2;
}

int8_t sub_144b9e530(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v8, v9, v12, v23, v24, v31;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v25, v26, v27,
        v28, v29, v30, v32, v33;
    uint8_t v16;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = *(uint128_t *)a2;
    v4 = *(uint64_u *)a1;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, v3), v5);
    v8 = a4 * a4;
    v9 = as_f32((uint32_t)v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    if (0.0f >= v9) {
        v10 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v5);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (!(v8 > v12)) {
            return 0;
        }
        v13 = v_fadd32x4(v10, v3);
        v14 = v_fsub32x4(v13, v4);
        v15 = v_fmul32x4(v14, v14);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v8)) {
            return 0;
        }
        v1 = a4;
        v16 = 0;
        v17 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v5);
        v13 = v_fadd32x4(v18, v3);
        if (v9 >= 1.0f) {
            v19 = v_fmul32x4(v18, v18);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v8) || (v20 = v_fsub32x4(v13, v4), v21 = v_fmul32x4(v20, v20), !(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))))) {
                return 0;
            }
            v17 = v_fsub32x4(v4, v13);
            v1 = a4;
            v16 = 0;
        } else {
            v22 = v_fmul32x4(v18, v18);
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v16 = v23 > v8;
            if (v23 > v8) {
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = (uint128_t)as_u32(a4);
                v26 = (uint128_t)as_u32(v24 * -0.5f * f32_fma(v24, v23 * v24, -3.0f));
                v27 = v23 > 0.0f;
                *(uint64_u *)v2 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v18), u128(0x8000000080000000, 0x8000000080000000))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13);
                v4 = *(uint64_u *)a1;
            }
            v28 = v_fsub32x4(v13, v4);
            v29 = v_fmul32x4(v28, v28);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v1 * v1)) {
                return v16;
            }
            v17 = v_fsub32x4(v4, v13);
        }
        v30 = v_fmul32x4(v17, v17);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    }
    v31 = as_f32(rsqrtss(as_u32(v12)));
    v32 = (uint128_t)as_u32(v31 * -0.5f * f32_fma(v31, v12 * v31, -3.0f));
    v33 = v12 > 0.0f;
    *(uint64_u *)v2 = v_fmuladd32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v13);
    return 1;
}

uint64_t sub_144b9e710(struct s_144b9e710_0 *a1, float a2, uint128_t a3, float a4)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_t *)a1;
    if (as_f32((uint32_t)v1) > a2 + a4 || a2 - a4 > a1->f0x8_f32) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(v_fcmp_uge32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + a4), 0, 32), v_shuffle32x4(v1, v1, 1, 1, 3, 3)) & v_fcmp_uge32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), insert128(a3, as_u32(as_f32((uint32_t)a3) - a4), 0, 32)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_144b9e760(struct s_144b9e760_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v16;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v14, v15, v17;
    struct s_144b9e760_32 *v11;
    uint16_t v13;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    local_48 = v2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(16, v2 * 240);
    }
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 240;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v1)) + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = ((char *)(v8)) + 8;
                *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                *(uint128_t *)(((char *)(v7)) + 16) = *(uint128_t *)(((char *)(v8)) + 16);
                *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)(((char *)(v8)) + 32);
                *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)(((char *)(v8)) + 40);
                memcpy(((char *)(v7)) + 48, ((char *)(v8)) + 48, 180);
            }
            v6 = v6 + 240;
        } while (v5 != v6);
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 * 240;
        v11 = (struct s_144b9e760_32 *)(v3 + v10);
        v12 = v2 * 240 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
                v11->f0x30_32 = 0xffffffff;
            }
            v11 = ((struct s_142807f30_0 *)(((char *)((void *)v11)) + 240));
            v12 = v12 - 240;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 240;
        v15 = 0;
        do {
            v16 = ((char *)(v1)) + v15;
            if (*(uint16_u *)(((char *)(v16)) + 10) == 0) goto continue_b18;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b18:
            v15 = v15 + 240;
        } while (v14 != v15);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

struct s_144b9e8c0_0 *sub_144b9e8c0(struct s_144b9e8c0_0 *a1, struct s_144b9e8c0_1 *a2)
{
    uint64_t v1;

    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a1;
}

void sub_144b9e910(struct s_144b9e910_0 *a1, float a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = as_f32(a5);
    v2 = a4 - a2;
    v3 = v1 - as_f32((uint32_t)a3);
    v4 = f32_fma(v3, as_f32(a7) - as_f32((uint32_t)a3), (as_f32(a6) - a2) * v2);
    if (!(0.0f > v4)) {
        v5 = f32_fma(v3, v3, v2 * v2);
        if (v4 > v5) {
            v6 = a4;
            a3 = (uint128_t)as_u32(v1);
        } else {
            v7 = v4 / v5;
            v6 = f32_fma(v7, v2, a2);
            a3 = (uint128_t)as_u32(f32_fma(v7, v3, as_f32((uint32_t)a3)));
        }
    } else {
        v6 = a2;
    }
    a1->f0x0_f32 = v6;
    a1->f0x4_32 = a3;
    return;
}

int8_t sub_144b9e9a0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(a4, a3, 0, 4, 2, 3);
    v2 = v_fsub32x4(v_shuffle32x4((uint128_t)a6, (uint128_t)a5, 0, 4, 2, 3), v_shuffle32x4(a2, a1, 0, 4, 2, 3));
    v3 = v_fdiv32x4(v_fmul32x4(v2, v2), v_fmul32x4(v1, v1));
    return 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

void sub_144b9e9e0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    float v2, v3;

    v1 = (void *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if ((v3 >= a4 && a2 > v3) || (v3 >= a2 && a4 > v3)) {
        if ((v3 - a4) * (a1 - a3) / (a2 - a4) + a3 > v2) {
            *(uint8_t *)v1 = *(uint8_t *)v1 ^ 1;
        }
    }
    return;
}

void sub_144b9ea30(struct s_144b9ea30_0 *a1, uint32_t a2, struct s_144b9ea30_2 *a3)
{
    uint128_t xmm0;
    uint64_t v1, v4, v5, v7, v22, v39, v40;
    float v2, v3, v9, v10, v11, v20, v21, v31, v32;
    uint32_t v6;
    int32_t v8;
    uint128_t v12, v13, v14, v15, v16, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37,
        v38, v41;
    int64_t v17, v18, v42;
    void *v19, *v43;
    uint128_t local_c8;

    a1->f0x6d70_32 = 0;
    if (a2 == 2) {
        v1 = a1->f0x4658_64;
        v2 = a1->f0x6d7c_f32;
        v3 = a1->f0x6d78_f32;
        v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = (uint32_t)v5 & 1;
        a1->f0x6d74_32 = v6;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v8 = *(uint32_u *)(g_14a95dc34 + (uint64_t)v6 * 168);
        a1->f0x6d70_32 = v8;
        a1->f0x4658_64 = v7;
        if (v8 < 1) {
            v9 = 0.005f;
        } else {
            v10 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), (v2 - v3) * 1.1920929e-7f, v3);
            v11 = (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 7.490141e-7f;
            v12 = sinf(v11);
            v13 = cosf(v11);
            v14 = (uint32_t)v12;
            v15 = (uint32_t)v13;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = (uint32_t)v8;
            v18 = 1;
            v19 = ((char *)((void *)a1)) + 0x6c30;
            v20 = 0.0f;
            for (;;) {
                v21 = a1->f0x6d80_f32;
                v22 = (int64_t)(int32_t)a1->f0x6d74_32 * 168 + (uint64_t)g_14a95dc30;
                v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                v23 = *(uint64_u *)(v22 + (v18 << 3));
                v24 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), (a1->f0x6d84_f32 - v21) * 1.1920929e-7f, v21) * v10);
                v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23);
                v26 = v_fsub32x4(v23, (uint128_t)*(uint64_u *)(v22 + ((v18 < (int32_t)v17 ? v18 : 0) << 3) + 8));
                v27 = v_fmul32x4(v25, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
                v28 = v_fmul32x4(v26, v26);
                v29 = v_shuffle32x4(v27, v27, 1, 0, 6, 7);
                v30 = v_shuffle32x4(v_fmuladd32x4(v16, v25, v29), v_fmuladd32x4(v16, v25, v_fneg32x4(v29)), 0, 5, 2, 7);
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                v33 = (uint64_t)v_fadd32x4((uint128_t)a3->f0x0_64, v30);
                v34 = (uint128_t)as_u32(v32 * -0.5f * f32_fma(v32, v31 * v32, -3.0f));
                v35 = v31 > 0.0f;
                v36 = (uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & (uint64_t)v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v26);
                *(uint128_t *)v19 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 0, 0), u128(0xbfc00000bfc00000, 0x3fc000003fc00000), v_shuffle64x2(v33, v33, 0, 0));
                v37 = v_fmul32x4(v30, v30);
                v17 = (int32_t)a1->f0x6d70_32;
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v20 = f32_max_x86(f32_sqrt(as_f32((uint32_t)v38)), v20);
                if (v18 < v17) {
                    v18 = v18 + 1;
                    v19 = ((char *)(v19)) + 16;
                } else {
                    break;
                }
            }
            a1->f0x4658_64 = v7;
            v9 = v20 + 0.005f;
        }
        a1->f0x4680_f32 = v9;
        a1->f0x4684_f32 = v9 * v9;
    } else if (a2 == 1) {
        v39 = a1->f0x4658_64;
        v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
        a1->f0x4658_64 = v40;
        a1->f0x6d70_32 = 4;
        v41 = insert128(xmm0, as_u32((float)(int32_t)((uint32_t)v40 & 0x7fffff) * 3.7450704e-7f), 0, 32);
        v42 = 0;
        v43 = ((char *)((void *)a1)) + 0x6c30;
        do {
            sub_144b9ede0(&local_c8, v41, a3->f0x0_32, a3->f0x4_32);
            v42 = v42 + 1;
            *(uint128_t *)v43 = local_c8;
            v41 = insert128(v41, as_u32(as_f32((uint32_t)v41) + 0.7853982f), 0, 32);
            v43 = ((char *)(v43)) + 16;
        } while (v42 < (int32_t)a1->f0x6d70_32);
    }
    return;
}

void sub_144b9ede0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = cosf(a2);
    v2 = sinf(a2);
    v3 = v_shuffle32x4(v_shuffle32x4(a3, insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.0f), 0, 32), 0, 4, 2, 3), a4, 0, 1, 2, 4);
    v4 = v_shuffle32x4(v1, v2, 0, 4, 2, 3);
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 5), 0xbfc0000000000000, v_shuffle32x4(v3, v3, 0, 1, 4, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v_fsub32x4(v5, v_shuffle32x4(insert128(v2, as_u32(as_f32((uint32_t)v2) * -1.5f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) * 1.5f), 0, 32), 0, 1, 4, 3)), v_fadd32x4(v5, v_shuffle32x4(a4, insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.5f), 0, 32), 0, 0, 4, 4)), 0, 5, 2, 7);
    return;
}

void sub_144b9eeb0(struct s_144b9eeb0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3, *v6;

    if (a1->f0x0_8 != 1) {
        return;
    }
    a1->f0x0_8 = 0;
    v1 = *(uint64_u *)sub_14073b020(((void *)(a2))) + ((uint64_t)a3 << 5);
    v2 = *(uint16_u *)(v1 + 24);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = (uint64_t)((uint32_t)v2 << 2) * 5;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v5 = v5 + 20;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)v6 << 2) + 4) = *(uint32_u *)(((char *)(v6)) + 4);
        } while (v4 != v5);
    }
    a1->f0x18_32 = 0;
    return;
}

void sub_144b9ef20(struct s_144b9ef20_0 *a1, struct s_144b99610_1 *a2)
{
    uint32_t v1;
    struct s_144b9ef20_32 *v2;
    float v3, v5, v7, v9, v12, v15;
    uint64_t v4, v6, v11, v13, v14;
    void *v8, *v10;

    v1 = a1->f0x14_32;
    a1->f0x10_32 = v1;
    v2 = (struct s_144b9ef20_32 *)sub_144b99610((uint32_t)v1, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_f32;
    v4 = *(uint64_u *)&g_14a958478;
    v5 = (v2->f0x8_f32 - v3) * 1.1920929e-7f;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14a958478 = v6;
    v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), v5, v3);
    a1->f0x1c_f32 = v7;
    v8 = ((char *)((void *)a1)) + ((int64_t)v1 << 2) + 4;
    v9 = *(float_u *)v8 - v7;
    *(float_u *)v8 = v9;
    v10 = ((char *)((void *)a1)) + 4;
    v11 = (uint32_t)v1;
    v12 = v9;
    while (!(v12 > 0.0f)) {
        *(uint32_u *)v8 = 0;
        if ((uint32_t)v11 == 2) break;
        v11 = sub_144b9f020((uint32_t)v11);
        a1->f0x14_32 = v11;
        v13 = (uint64_t)(uint32_t)v11 << 2;
        v14 = (uint64_t)a1 + v13 + 4;
        v15 = *(float_u *)v14 - as_f32(as_u32(v12) & 0x7fffffff);
        *(float_u *)v14 = v15;
        v8 = ((char *)(v10)) + v13;
        v12 = v15;
    }
    a1->f0x18_32 = a1->f0x18_32 + 1;
    return;
}

int32_t sub_144b9f020(uint32_t a1)
{
    return 2 - (uint32_t)(a1 == 0);
}

void sub_144b9f030(struct s_144b9f030_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x100_64 + 8;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == a2), 1)) {
        return;
    }
    if (a1->f0xe6_8 == 1) {
        if (__builtin_expect(!!(((v2 ^ 1) | a2) == 0), 1)) {
            *(uint32_u *)v1 = 0;
            return;
        }
        if (a2 == 1) {
            *(uint32_u *)v1 = 1;
            if (v2 != 0) {
                a1->f0xe4_8 = 1;
                return;
            }
            return;
        }
    }
    *(uint32_u *)v1 = a2;
    a1->f0xe4_8 = 1;
    return;
}

void *sub_144b9f080(uint8_t a1, uint8_t a2, uint32_t a3)
{
    return (void *)(((uint32_t)((uint64_t)a2 * 5) << 5) + *(uint64_u *)sub_144b995d0(a1, a3));
}

void sub_144b9f0b0(struct s_144b9f0b0_0 *a1, struct s_144b9f0b0_1 *a2)
{
    uint128_t xmm9;
    uint32_t v1, v14, v36, v71, v72, v74, v78, v79, v80, v101, v105, v107, v165, v166, v177, v178;
    uint8_t v2, v9;
    struct s_144b9f0b0_32 *v3;
    struct s_144b9f0b0_33 *v4;
    float v5, v7, v8, v183, v188;
    uint64_t v6, v12, v16, v19, v20, v23, v26, v27, v29, v34, v37, v38, v39, v42, v45, v46, v47, v51,
        v52, v53, v54, v55, v56, v59, v60, v63, v64, v65, v67, v68, v69, v70, v73, v75, v76, v82, v83,
        v87, v90, v91, v92, v94, v98, v100, v106, v108, v114, v119, v120, v121, v123, v124, v134, v135,
        v141, v142, v144, v145, v148, v149, v151, v152, v154, v156, v163, v164, v167, v169, v173, v182,
        v187, v189, v190, v194, v195, v196;
    uint128_t v10, v11, v131;
    int64_t v13, v48;
    uint16_t v15, v17, v28, v77, v86, v88, v99, v103, v110, v111, v112, v113, v137, v138, v139, v140,
        v147, v157, v161, v170, v174, v179, v184;
    void *v18, *v22, *v24, *v30, *v32, *v33, *v35, *v40, *v41, *v43, *v44, *v49, *v50, *v57, *v58, *v61,
        *v62, *v81, *v84, *v85, *v89, *v93, *v95, *v96, *v97, *v104, *v109, *v115, *v125, *v133, *v136,
        *v143, *v150, *v153, *v155, *v158, *v159, *v160, *v162, *v168, *v171, *v172, *v175, *v176, *v185,
        *v186, *v191, *v192, *v193;
    struct s_144b9f0b0_34 *v21, *v181;
    struct s_144b9f0b0_35 *v25;
    struct s_144b9f0b0_36 *v31;
    struct s_144b9f0b0_37 *v66;
    struct s_144b9f0b0_38 *v102, *v146;
    v256_t v116, v117, v118, v122, v126, v127, v128, v129, v130, v132;
    struct s_144b9f0b0_39 *v180;
    uint8_t local_280[8];
    uint8_t local_278[20];
    uint8_t local_260[104];
    uint8_t local_1f8[96];
    uint8_t local_198[128];
    uint8_t local_118[92];
    uint128_t local_a8;

    v1 = a1->f0xe0_32;
    v2 = a2->f0x2c_8;
    v3 = (struct s_144b9f0b0_32 *)sub_144b995d0(v2, v1);
    v4 = (struct s_144b9f0b0_33 *)a1->f0x100_64;
    v4->f0x0_64 = v3->f0x18_64;
    v5 = v3->f0x20_f32;
    if (v5 > v4->f0xc_f32) {
        v4->f0xc_f32 = v5;
    }
    v6 = ((uint64_t)(sub_144b9f080(v2, a2->f0x2d_8, v1)));
    v7 = a2->f0x8_f32;
    v8 = a2->f0xc_f32;
    v9 = *(uint8_t *)(v6 + 12);
    *(ptr_u *)&local_260[80] = v4;
    if (v9 != 1) {
        v10 = (uint128_t)as_u32(v7);
        v11 = (uint128_t)as_u32(v8);
    } else {
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v7), (uint128_t)as_u32(v7 / v8), (uint128_t)as_u32(v8 / v7));
        if (*(uint8_t *)(v6 + 13) != 0) {
            v10 = insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), 2.0f)), 0, 32);
        }
        if (v7 > v8) {
            v11 = 0x3f800000;
        } else {
            v11 = v10;
            v10 = 0x3f800000;
        }
    }
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)&local_198[16] = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint32_u *)&local_1f8[16] = 0;
    *(v256_u *)&local_198[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[56] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[88] = 0;
    *(v256_u *)&local_1f8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[56] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[88] = 0;
    local_a8 = v_shuffle32x4(v10, v11, 0, 4, 2, 3);
    sub_144ba02d0(((struct s_144ba02d0_0 *)(local_1f8)), a2, v1, v9, ((uint64_t)(&local_a8)));
    *(ptr_u *)&local_260[96] = a1;
    *(v256_u *)&local_118[60] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((int32_t)a1->f0x180_32 >= 1), 1)) {
        *(ptr_u *)&local_260[88] = ((char *)((void *)a1)) + 388;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)local_1f8;
            v15 = *(uint16_u *)&local_1f8[16];
            *(uint64_u *)local_280 = v12;
            *(uint32_u *)local_278 = v14;
            *(uint64_u *)&local_278[8] = 0;
            *(uint32_u *)&local_278[16] = 0;
            if (v15 != 0) {
                *(uint16_u *)&local_278[16] = v15;
                *(uint16_u *)&local_278[18] = v15;
                v16 = sub_144d9c140(4, (uint32_t)v15 << 3);
                *(uint64_u *)&local_278[8] = v16;
                v17 = *(uint16_u *)&local_278[16];
                if (v17 != 0) {
                    v18 = *(ptr_u *)&local_1f8[8];
                    v19 = (uint32_t)v17 << 3;
                    v20 = 0;
                    do {
                        *(uint64_u *)(v16 + v20) = *(uint64_u *)(((char *)(v18)) + v20);
                        v20 = v20 + 8;
                    } while (v19 != v20);
                }
            }
            v21 = ((struct s_144b9f0b0_34 *)(*(ptr_u *)&local_1f8[24]));
            v22 = *(ptr_u *)&local_1f8[32];
            *(uint128_u *)local_260 = 0;
            *(uint64_u *)&local_260[16] = 0;
            if (v21 != v22) {
                v23 = (uint64_t)v22 - (uint64_t)v21;
                v24 = (void *)sub_144f97130(v23);
                *(ptr_u *)local_260 = v24;
                *(ptr_u *)&local_260[8] = v24;
                *(ptr_u *)&local_260[16] = ((char *)(v24)) + v23;
                do {
                    if (v24 != NULL) {
                        *(uint64_u *)v24 = v21->f0x0_64;
                    }
                    v24 = ((char *)(v24)) + 8;
                    v21 = ((struct s_144b9f0b0_34 *)(((char *)((void *)v21)) + 8));
                } while (v21 != v22);
                *(ptr_u *)&local_260[8] = v24;
            }
            v25 = ((struct s_144b9f0b0_35 *)(*(ptr_u *)&local_1f8[48]));
            *(uint128_u *)&local_260[24] = 0;
            v26 = *(uint64_u *)&local_1f8[72];
            *(uint64_u *)&local_260[40] = 0;
            if (__builtin_expect(!!(v26 == 0), 0)) {
                *(uint64_u *)&local_198[96] = 0;
            } else {
                if (__builtin_expect(!!(v26 > 0x666666666666666), 0)) {
                    sub_14217bc60();
                    v27 = __clobbered_rcx;
                    v28 = (uint16_t)(uint64_t)local_260;
                    goto L_b219;
                }
                v29 = (v26 << 3) + (v26 << 5);
                v30 = ((char *)((void *)v25)) + v29;
                v31 = (struct s_144b9f0b0_36 *)sub_144f97130(v29);
                *(ptr_u *)&local_260[24] = v31;
                *(ptr_u *)&local_260[32] = v31;
                *(ptr_u *)&local_198[96] = v31;
                *(ptr_u *)&local_260[40] = ((char *)((void *)v31)) + v29;
                do {
                    if (v31 == NULL) goto continue_b31;
                    *(uint128_u *)v31 = 0;
                    v31->f0x10_64 = 0;
                    v32 = (void *)v25->f0x0_64;
                    v33 = (void *)v25->f0x8_64;
                    if (__builtin_expect(!!(v32 != v33), 1)) {
                        v34 = (uint64_t)v33 - (uint64_t)v32;
                        v35 = (void *)sub_144f97130(v34);
                        v31->f0x0_64 = (uint64_t)v35;
                        v31->f0x10_64 = v34 + (uint64_t)v35;
                        do {
                            if (v35 != NULL) {
                                *(uint32_u *)v35 = *(uint32_u *)v32;
                            }
                            v35 = ((char *)(v35)) + 4;
                            v32 = ((char *)(v32)) + 4;
                        } while (v32 != v33);
                        v31->f0x8_64 = (uint64_t)v35;
                    }
                    v31->f0x20_32 = v25->f0x20_32;
                    v31->f0x18_64 = v25->f0x18_64;
                continue_b31:
                    v31 = ((struct s_144b9f0b0_36 *)(((char *)((void *)v31)) + 40));
                    v25 = ((struct s_144b9f0b0_35 *)(((char *)((void *)v25)) + 40));
                } while (v25 != v30);
                *(ptr_u *)&local_260[32] = v31;
            }
            v36 = *(uint64_u *)&local_1f8[88];
            a1 = ((struct s_140d0bac0_32 *)(*(ptr_u *)&local_260[96]));
            *(uint64_u *)&local_260[48] = v26;
            *(uint32_u *)&local_260[64] = v36;
            if ((uint16_t)v36 == 0) {
                *(uint64_u *)&local_260[56] = 0;
                v37 = *(uint64_u *)local_280;
                v38 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 628);
                if ((int32_t)(v38 + v37) > 29) break;
            } else {
                v39 = (uint32_t)(uint16_t)v36 << 2;
                v40 = (void *)sub_144f97130(v39);
                v41 = *(ptr_u *)&local_1f8[80];
                *(ptr_u *)&local_260[56] = v40;
                memcpy(v40, v41, v39);
                v38 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 628);
                v37 = *(uint64_u *)local_280;
                if ((int32_t)(v38 + v37) >= 30) {
                    if (v40 == NULL) break;
                    sub_144d9c130(((uint64_t)(v40)));
                    *(uint64_u *)&local_198[96] = *(uint64_u *)&local_260[24];
                    break;
                }
            }
            sub_144ba0730(((struct s_144ba02d0_34 *)(local_118)), ((uint64_t)(local_278)), ((struct s_140008a30_3 *)(*(uint64_u *)&local_260[88] + ((int64_t)(int32_t)v37 << 3))), (int64_t)(int32_t)v38);
            sub_144ba0790(((struct s_144ba0790_0 *)(local_198)), ((struct s_144ba0790_1 *)(local_278)), 0, (uint32_t)v13);
            v42 = *(uint64_u *)&local_260[56];
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)&local_260[56] = 0;
            *(uint32_u *)&local_260[64] = 0;
            v43 = *(ptr_u *)&local_260[24];
            if (__builtin_expect(!!(v43 != NULL), 1)) {
                v44 = *(ptr_u *)&local_260[32];
                if (v43 != v44) {
                    do {
                        v45 = *(uint64_u *)v43;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                            *(uint128_u *)v43 = 0;
                            *(uint64_u *)(((char *)(v43)) + 16) = 0;
                        }
                        v43 = ((char *)(v43)) + 40;
                    } while (v43 != v44);
                    v43 = *(ptr_u *)&local_260[24];
                }
                sub_144d9c130(((uint64_t)(v43)));
                *(uint128_u *)&local_260[24] = 0;
                *(uint64_u *)&local_260[40] = 0;
            }
            v46 = *(uint64_u *)local_260;
            if (v46 != 0) {
                sub_144d9c130(v46);
                *(uint128_u *)local_260 = 0;
                *(uint64_u *)&local_260[16] = 0;
            }
            if (*(uint16_u *)&local_278[18] == 0) goto continue_b52;
            v47 = *(uint64_u *)&local_278[8];
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
        continue_b52:
            v48 = v13 + 1;
            if (v48 >= (int32_t)a1->f0x180_32) goto L_b53;
            v12 = (uint32_t)v37 + *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 628);
            v13 = v48;
        }
        v49 = *(ptr_u *)&local_198[96];
        *(uint64_u *)&local_260[56] = 0;
        *(uint32_u *)&local_260[64] = 0;
        if (__builtin_expect(!!(v49 != NULL), 0)) {
            v50 = *(ptr_u *)&local_260[32];
            if (v49 != v50) {
                do {
                    v51 = *(uint64_u *)v49;
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                        *(uint128_u *)v49 = 0;
                        *(uint64_u *)(((char *)(v49)) + 16) = 0;
                    }
                    v49 = ((char *)(v49)) + 40;
                } while (v49 != v50);
                v49 = *(ptr_u *)&local_260[24];
            }
            sub_144d9c130(((uint64_t)(v49)));
            *(uint64_u *)&local_260[40] = 0;
            *(uint128_u *)&local_260[24] = 0;
        }
        v52 = *(uint64_u *)local_260;
        if (__builtin_expect(!!(v52 != 0), 0)) {
            sub_144d9c130(v52);
            *(uint64_u *)&local_260[16] = 0;
            *(uint128_u *)local_260 = 0;
        }
        if (__builtin_expect(!!(*(uint16_u *)&local_278[18] != 0), 0)) {
            v53 = *(uint64_u *)&local_278[8];
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
        }
    }
L_b53:
    v54 = *(uint64_u *)&local_118[80];
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint64_u *)&local_118[80] = 0;
    *(uint32_u *)&local_118[88] = 0;
    v55 = *(uint64_u *)&local_118[56];
    if (v55 != 0) {
        sub_144d9c130(v55);
        *(uint64_u *)&local_118[72] = 0;
        *(uint128_u *)&local_118[56] = 0;
    }
    v56 = *(uint64_u *)&local_118[32];
    if (v56 != 0) {
        sub_144d9c130(v56);
        *(uint64_u *)&local_118[48] = 0;
        *(uint128_u *)&local_118[32] = 0;
    }
    v57 = *(ptr_u *)local_118;
    v13 = *(uint64_u *)&local_260[80];
    if (v57 != NULL) {
        v58 = *(ptr_u *)&local_118[8];
        if (v57 != v58) {
            do {
                v59 = *(uint64_u *)v57;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                    *(uint128_u *)v57 = 0;
                    *(uint64_u *)(((char *)(v57)) + 16) = 0;
                }
                v57 = ((char *)(v57)) + 40;
            } while (v57 != v58);
            v57 = *(ptr_u *)local_118;
        }
        sub_144d9c130(((uint64_t)(v57)));
    }
    v60 = *(uint64_u *)&local_1f8[80];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint64_u *)&local_1f8[80] = 0;
    *(uint32_u *)&local_1f8[88] = 0;
    v61 = *(ptr_u *)&local_1f8[48];
    if (v61 != NULL) {
        v62 = *(ptr_u *)&local_1f8[56];
        if (v61 != v62) {
            do {
                v63 = *(uint64_u *)v61;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                    *(uint128_u *)v61 = 0;
                    *(uint64_u *)(((char *)(v61)) + 16) = 0;
                }
                v61 = ((char *)(v61)) + 40;
            } while (v61 != v62);
            v61 = *(ptr_u *)&local_1f8[48];
        }
        sub_144d9c130(((uint64_t)(v61)));
        *(uint64_u *)&local_1f8[64] = 0;
        *(uint128_u *)&local_1f8[48] = 0;
    }
    v64 = *(uint64_u *)&local_1f8[24];
    if (v64 != 0) {
        sub_144d9c130(v64);
        *(uint64_u *)&local_1f8[40] = 0;
        *(uint128_u *)&local_1f8[24] = 0;
    }
    if (*(uint16_u *)&local_1f8[18] != 0) {
        v65 = *(uint64_u *)&local_1f8[8];
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    if ((int32_t)a1->f0x180_32 >= 2) {
        sub_144ba1140(((struct s_144ba1140_0 *)(local_198)));
    }
    v66 = (struct s_144b9f0b0_37 *)a1->f0xf0_64;
    v67 = v66->f0x0_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    v66->f0x0_64 = 0;
    v66->f0x8_32 = 0;
    v68 = v13 + 128;
    *(uint64_u *)&local_198[8] = *(uint64_u *)v68;
    v69 = *(uint64_u *)&local_198[8];
    v70 = v13 + 136;
    v71 = *(uint32_u *)v70;
    *(uint64_u *)v68 = v69;
    *(uint32_u *)&local_198[16] = v71;
    v72 = *(uint32_u *)&local_198[16];
    *(uint32_u *)v70 = v72;
    *(uint8_t *)&local_118[23] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(ptr_u *)&local_118[24] = a1;
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    v73 = *(uint64_u *)&local_198[72];
    v74 = (uint32_t)v73 & 0xffff;
    if (v74 != 0) {
        v75 = sub_144d9c140(2, (uint32_t)(uint16_t)v73 << 1);
        *(uint16_u *)&local_1f8[10] = v73;
        *(uint64_u *)local_1f8 = v75;
    }
    v76 = v13 + 104;
    v77 = *(uint16_u *)v76;
    v78 = (uint16_t)((*(uint32_u *)&local_198[32] - *(uint32_u *)&local_198[24]) >> 3);
    v79 = v78 + v77;
    if (v79 <= *(uint16_u *)(v13 + 106)) {
        v80 = v74;
    } else {
        *(uint32_u *)local_280 = v74;
        v81 = (void *)sub_144d9c140(2, v79 << 3);
        v82 = (v78 << 3) + ((uint64_t)v77 << 3);
        v83 = 0;
        do {
            v84 = ((char *)(v81)) + v83;
            if (v84 != NULL) {
                *(uint64_u *)v84 = 0xffffffffffffffff;
            }
            v83 = v83 + 8;
        } while (v82 != v83);
        v85 = *(ptr_u *)(v13 + 96);
        v86 = *(uint16_u *)v76;
        if (v86 == 0) {
            v87 = 0;
            v88 = v79;
        } else {
            *(uint64_u *)&local_260[72] = v73;
            v89 = ((char *)(v85)) + ((uint64_t)v86 << 3);
            v88 = v79;
            v87 = 0;
            v90 = 0;
            do {
                v91 = v88;
                if (v87 != v91) goto continue_b103;
                v92 = (v91 << 3) + 128;
                v88 = (uint32_t)v88 + 16;
                v93 = (void *)sub_144d9c140(2, v92);
                memcpy(v93, v81, v87 << 3);
                v94 = v90;
                do {
                    v95 = ((char *)(v93)) + v94;
                    if (v95 != NULL) {
                        *(uint64_u *)v95 = 0xffffffffffffffff;
                    }
                    v94 = v94 + 8;
                } while (v92 != v94);
                if (v81 != NULL) {
                    sub_144d9c130(((uint64_t)(v81)));
                }
                v81 = v93;
                v13 = *(uint64_u *)&local_260[80];
            continue_b103:
                v96 = ((char *)(v81)) + (v87 << 3);
                *(uint16_u *)v96 = *(uint16_u *)v85;
                v87 = v87 + 1;
                *(uint16_u *)(((char *)(v96)) + 2) = *(uint16_u *)(((char *)(v85)) + 2);
                *(uint16_u *)(((char *)(v96)) + 4) = *(uint16_u *)(((char *)(v85)) + 4);
                v97 = ((char *)(v85)) + 8;
                *(uint16_u *)(((char *)(v96)) + 6) = *(uint16_u *)(((char *)(v85)) + 6);
                v90 = v90 + 8;
                v85 = v97;
            } while (v85 != v89);
            v85 = *(ptr_u *)(v13 + 96);
            v73 = *(uint64_u *)&local_260[72];
        }
        *(ptr_u *)(v13 + 96) = v81;
        *(uint16_u *)(v13 + 104) = v87;
        v80 = *(uint32_u *)local_280;
        v98 = v13 + 106;
        *(uint16_u *)v98 = v88;
        v99 = *(uint16_u *)v98;
        if (((v85 == NULL) | (v99 == 0)) == 0) {
            sub_144d9c130(((uint64_t)(v85)));
        }
    }
    v100 = v13 + 120;
    v101 = v80 + *(uint16_u *)v100;
    if (v101 > *(uint16_u *)(v13 + 122)) {
        *(uint64_u *)&local_260[72] = v73;
        *(uint64_u *)local_278 = 0;
        *(uint32_u *)&local_278[8] = 0;
        sub_144ba1860(((struct s_140145b90_0 *)(local_278)), v101, 0);
        v102 = ((struct s_144b975d0_33 *)(*(ptr_u *)(v13 + 112)));
        v103 = *(uint16_u *)v100;
        if (v103 == 0) {
            v104 = *(ptr_u *)local_278;
        } else {
            v105 = *(uint16_u *)&local_278[8];
            v106 = (uint64_t)v103 * 56 + (uint64_t)v102;
            *(uint64_u *)&local_260[88] = v106;
            *(v256_u *)&local_198[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                if (__builtin_expect(!!((uint16_t)v105 == *(uint16_u *)&local_278[10]), 1)) {
                    sub_144ba1860(((struct s_140145b90_0 *)(local_278)), (uint64_t)(uint16_t)v105 + 16, (uint16_t)v105);
                    v105 = *(uint16_u *)&local_278[8];
                }
                v104 = *(ptr_u *)local_278;
                v107 = v105 + 1;
                *(uint16_u *)&local_278[8] = v107;
                v108 = (uint64_t)(uint16_t)v105 * 56 + (uint64_t)v104;
                if (v108 == (uint64_t)v102) goto continue_b142;
                v109 = (void *)(v108 + 8);
                v110 = *(uint16_u *)v109;
                v111 = v102->f0x8_16;
                if (v110 == v111 || *(uint16_u *)(v108 + 10) == 0) {
                    v112 = v110;
                    v113 = v111;
                } else {
                    v114 = *(uint64_u *)v108;
                    if (v114 == 0) {
                        v112 = v110;
                        v113 = v111;
                    } else {
                        sub_144d9c130(v114);
                        v112 = *(uint16_u *)v109;
                        v113 = v102->f0x8_16;
                    }
                }
                if (__builtin_expect(!!(v112 != v113), 0)) {
                    *(uint16_u *)v109 = v113;
                    *(uint16_u *)(v108 + 10) = v113;
                    if (__builtin_expect(!!(v113 == 0), 0)) {
                        *(uint64_u *)v108 = 0;
                        goto L_b129;
                    }
                    *(ptr_u *)local_280 = v104;
                    v115 = (void *)sub_144d9c140(4, (uint32_t)v113 << 2);
                    v116 = *(v256_u *)&local_198[96];
                    v117 = concat256_128(__clobbered_ymm9h, xmm9);
                    v118 = v_eq32x8(v117, v117);
                    v119 = (uint64_t)v113 + 0x3fffffffffffffff;
                    v120 = v119 & 0x3fffffffffffffff;
                    v121 = v120 - ((uint32_t)v119 & 7) + 8;
                    v122 = or256(v116, v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0));
                    v123 = 0;
                    v124 = 0;
                    do {
                        v125 = ((char *)(v115)) + v123;
                        v123 = v123 + 32;
                        v126 = v_shuffle64x4(zext256_64(v124), zext256_64(v124), 0, 0, 0, 0);
                        v127 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v125 + 24), (uint128_t)((uint64_t)v125 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v125 + 16), (uint128_t)((uint64_t)v125 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v125 + 8), (uint128_t)((uint64_t)v125 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v125, (uint128_t)((uint64_t)v125 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v128 = xor256(v118, v_shuffle64x4(v127, v127, 0, 2, 1, 3));
                        v129 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v116, or256(v126, v256(0x7, 0x6, 0x5, 0x4))), v122)), v_truncsats32to16x8(v_sgt64x4(xor256(v116, or256(v126, v256(0x3, 0x2, 0x1, 0x0))), v122)));
                        v130 = xor256(v118, v_shuffle64x4(v129, v129, 0, 2, 1, 3));
                        v131 = (((uint128_t)v_truncsats32to16x4(extract128_256(v130, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v130))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v128, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v128)));
                        v132 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v131, v131, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v115,   v124,   trunc128_256(v132),   0,   extract128_256(v132, 128),   0);
                        v124 = v124 + 8;
                    } while (v121 != v124);
                    *(ptr_u *)v108 = v115;
                    v113 = *(uint16_u *)v109;
                    v106 = *(uint64_u *)&local_260[88];
                    xmm9 = trunc128_256(v118);
                    v104 = *(ptr_u *)local_280;
                } else {
                    v115 = *(ptr_u *)v108;
                }
                if (v113 != 0) {
                    v133 = (void *)v102->f0x0_64;
                    v134 = (uint32_t)v113 << 2;
                    v135 = 0;
                    do {
                        *(uint32_u *)(((char *)(v115)) + v135) = *(uint32_u *)(((char *)(v133)) + v135);
                        v135 = v135 + 4;
                    } while (v134 != v135);
                }
            L_b129:
                v136 = (void *)(v108 + 24);
                v138 = v102->f0x18_16;
                v137 = *(uint16_u *)v136;
                if (__builtin_expect(!!(v137 == v138 || *(uint16_u *)(v108 + 26) == 0), 0)) {
                    v139 = v137;
                    v140 = v138;
                } else {
                    v141 = *(uint64_u *)(v108 + 16);
                    if (v141 == 0) {
                        v139 = v137;
                        v140 = v138;
                    } else {
                        sub_144d9c130(v141);
                        v139 = *(uint16_u *)v136;
                        v140 = v102->f0x18_16;
                    }
                }
                if (v139 != v140) {
                    *(uint16_u *)v136 = v140;
                    *(uint16_u *)(v108 + 26) = v140;
                    if (v140 == 0) {
                        *(uint64_u *)(v108 + 16) = 0;
                        goto continue_b142;
                    }
                    v142 = sub_144d9c140(2, (uint32_t)v140 << 1);
                    *(uint64_u *)(v108 + 16) = v142;
                    v140 = *(uint16_u *)v136;
                } else {
                    v142 = *(uint64_u *)(v108 + 16);
                }
                if (v140 == 0) goto continue_b142;
                v143 = (void *)v102->f0x10_64;
                v144 = (uint32_t)v140 << 1;
                v145 = 0;
                do {
                    *(uint16_u *)(v142 + v145) = *(uint16_u *)(((char *)(v143)) + v145);
                    v145 = v145 + 2;
                } while (v144 != v145);
            continue_b142:
                *(uint8_t *)(v108 + 32) = v102->f0x20_8;
                *(uint64_u *)(v108 + 40) = v102->f0x28_64;
                v146 = ((struct s_144b975d0_33 *)(((char *)((void *)v102)) + 56));
                *(uint32_u *)(v108 + 48) = v102->f0x30_32;
                v13 = *(uint64_u *)&local_260[80];
                v105 = v107;
                v102 = v146;
            } while ((uint64_t)v102 != v106);
            v102 = ((struct s_144b975d0_33 *)(*(ptr_u *)(v13 + 112)));
        }
        v147 = *(uint16_u *)(v13 + 122);
        *(ptr_u *)(v13 + 112) = v104;
        *(uint32_u *)(v13 + 120) = *(uint32_u *)&local_278[8];
        if (v147 != 0) {
            v148 = (uint64_t)v147 * 56;
            v149 = 0;
            do {
                v150 = ((char *)((void *)v102)) + v149;
                if (*(uint16_u *)(((char *)(v150)) + 26) != 0) {
                    v151 = *(uint64_u *)(((char *)(v150)) + 16);
                    if (v151 != 0) {
                        sub_144d9c130(v151);
                    }
                }
                if (*(uint16_u *)(((char *)(v150)) + 10) == 0) goto continue_b153;
                v152 = *(uint64_u *)v150;
                if (v152 != 0) {
                    sub_144d9c130(v152);
                }
            continue_b153:
                v149 = v149 + 56;
            } while (v148 != v149);
            if (v102 != NULL) {
                sub_144d9c130(((uint64_t)(v102)));
            }
        }
        v73 = *(uint64_u *)&local_260[72];
    }
    if ((uint16_t)v73 != 0) {
        v153 = *(ptr_u *)&local_198[48];
        v154 = 0;
        do {
            v155 = ((char *)(v153)) + v154 * 40;
            if (*(uint32_u *)(((char *)(v155)) + 24) == -1) goto continue_b165;
            v156 = v13 + 120;
            v157 = *(uint16_u *)v156;
            if (v157 == *(uint16_u *)(v13 + 122)) goto continue_b165;
            v158 = *(ptr_u *)(v13 + 112);
            *(uint16_u *)v156 = v157 + 1;
            v159 = ((char *)(v158)) + (uint64_t)v157 * 56;
            v160 = ((char *)(v159)) + 44;
            *(uint8_t *)v160 = *(uint8_t *)v160 | 1;
            *(uint32_u *)(((char *)(v159)) + 48) = 0;
            sub_144ba19b0(((struct s_144ba19b0_0 *)(*(uint64_u *)&local_260[96])), ((uint64_t)(local_118)), v157, (uint16_t)v154, *(uint32_u *)*(uint64_u *)v155, ((uint64_t)(local_198)), ((uint64_t)(local_1f8)));
            v161 = *(uint16_u *)&local_1f8[8];
            if (v161 != 0) {
                v162 = *(ptr_u *)local_1f8;
                v163 = 0;
                do {
                    v164 = v163 + 1;
                    *(uint32_u *)(((char *)(v153)) + (uint64_t)*(uint16_u *)(((char *)(v162)) + (v163 << 1)) * 40 + 24) = 0xffffffff;
                    v163 = v164;
                } while (v161 != v163);
            }
            *(uint16_u *)&local_1f8[8] = 0;
        continue_b165:
            v154 = v154 + 1;
        } while (v154 != (uint16_t)v73);
    }
    v25 = ((struct s_144b9f0b0_35 *)(*(ptr_u *)&local_260[96]));
    v26 = *(uint16_u *)(v13 + 136);
    v21 = (struct s_144b9f0b0_34 *)v25->f0x100_64;
    v27 = v21->f0xa0_64;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = v26;
    L_b219:
        sub_144d9c130(v27);
    } else {
        v28 = v26;
    }
    v165 = (uint32_t)v26 + 31;
    v21->f0xa0_64 = 0;
    v21->f0xaa_16 = v28;
    v166 = v165 >> 5;
    v21->f0xa8_16 = (uint16_t)(v165 >> 5);
    if (v28 != 0) {
        v167 = v166 << 2;
        v168 = (void *)sub_144f97130(v167);
        v21->f0xa0_64 = (uint64_t)v168;
        memset(v168, 0, v167);
    }
    v169 = v13 + 104;
    v170 = *(uint16_u *)v169;
    if (v170 != 0) {
        v171 = *(ptr_u *)(v13 + 96);
        v172 = *(ptr_u *)&local_198[80];
        v173 = 0;
        v174 = v170;
        do {
            v175 = ((char *)(v171)) + (v173 << 3);
            v176 = ((char *)(v175)) + 6;
            if (*(uint16_u *)v176 != 0xffff) goto continue_b175;
            v177 = *(uint16_u *)v175;
            if ((*(uint32_u *)(((char *)(v172)) + ((uint64_t)(v177 >> 5) << 2)) >> (v177 & 0x1f)) & 1 || (v178 = *(uint16_u *)(((char *)(v175)) + 2), (*(uint32_u *)(((char *)(v172)) + ((uint64_t)(v178 >> 5) << 2)) >> (v178 & 0x1f)) & 1)) {
                *(uint16_u *)v176 = 0xfffe;
                v174 = *(uint16_u *)v169;
            }
        continue_b175:
            v173 = v173 + 1;
        } while (v173 < v174);
    }
    v25->f0x140_32 = 0;
    v179 = *(uint16_u *)(v13 + 120);
    if (v179 != 0) {
        v180 = ((struct s_144b9f0b0_39 *)(*(ptr_u *)(v13 + 112)));
        v182 = (uint64_t)v179 * 56 + (uint64_t)v180;
        v181 = (struct s_144b9f0b0_34 *)v25->f0x100_64;
        v183 = 0.0f;
        do {
            if ((v180->f0x2c_8 & 1) == 0) goto continue_b185;
            v184 = v180->f0x8_16;
            if (v184 != 0) {
                v185 = (void *)v180->f0x0_64;
                v186 = (void *)v181->f0x60_64;
                v187 = 0;
                do {
                    if (*(uint16_u *)(((char *)(v186)) + ((uint64_t)*(uint16_u *)(((char *)(v185)) + (v187 << 2)) << 3) + 6) == 0xfffe) {
                        v180->f0x20_8 = v180->f0x20_8 + 1;
                    }
                    v187 = v187 + 1;
                } while (v184 != v187);
            }
            v188 = v183 + v180->f0x30_f32;
            v25->f0x140_f32 = v188;
            v183 = v188;
        continue_b185:
            v180 = ((struct s_144b9f0b0_39 *)(((char *)((void *)v180)) + 56));
        } while ((uint64_t)v180 != v182);
    }
    if (*(uint16_u *)&local_1f8[10] != 0) {
        v189 = *(uint64_u *)local_1f8;
        if (v189 != 0) {
            sub_144d9c130(v189);
        }
    }
    sub_1412da940(((struct s_1412da940_0 *)(local_118)));
    v190 = *(uint64_u *)&local_198[80];
    if (v190 != 0) {
        sub_144d9c130(v190);
    }
    v191 = *(ptr_u *)&local_198[48];
    if (v191 != NULL) {
        v192 = *(ptr_u *)&local_198[56];
        v193 = v191;
        while (v193 != v192) {
            v194 = *(uint64_u *)v193;
            if (v194 != 0) {
                sub_144d9c130(v194);
                *(uint128_u *)v193 = 0;
                *(uint64_u *)(((char *)(v193)) + 16) = 0;
            }
            v193 = ((char *)(v193)) + 40;
        }
        sub_144d9c130(((uint64_t)(v191)));
    }
    v195 = *(uint64_u *)&local_198[24];
    if (v195 != 0) {
        sub_144d9c130(v195);
    }
    if (*(uint16_u *)&local_198[18] != 0) {
        v196 = *(uint64_u *)&local_198[8];
        if (v196 != 0) {
            sub_144d9c130(v196);
        }
    }
    return;
}

int32_t sub_144ba0230(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v8, v9;
    uint32_t v5, v6, v7;

    if (a1 == 6) {
        v1 = *(uint64_u *)&g_14a958478;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_14a958478 = v2;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 3);
    }
    if (a1 == 5) {
        v3 = *(uint64_u *)&g_14a958478;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = (uint32_t)v4 & 0x7fffffff;
        *(uint64_u *)&g_14a958478 = v4;
        v6 = v5 - (uint32_t)((((uint64_t)v5 * 0x55555556) >> 32) * 3);
        return v6 != 2 ? v6 : 3;
    }
    if (a1 != 4) {
        v7 = a1;
    } else {
        v8 = *(uint64_u *)&g_14a958478;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14a958478 = v9;
        v7 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    return v7;
}

void sub_144ba02d0(struct s_144ba02d0_0 *a1, struct s_144ba02d0_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v8, *v9, *v11, *v13, *v14, *v15, *v20, *v23, *v24, *v27, *v28, *v29, *v31, *v32, *v33,
        *v34, *v35, *v39, *v42, *v44, *v45, *v52, *v53, *v54;
    struct s_144ba02d0_33 *v2;
    uint16_t v3;
    uint64_t v4, v7, v10, v12, v16, v18, v19, v21, v22, v25, v26, v30, v36, v38, v41, v43, v47, v48, v49,
        v50, v51, v55, v56;
    uint32_t v5, v6, v37, v40;
    struct s_144ba02d0_34 *v17;
    int64_t v46;
    uint8_t local_fc[20];
    uint8_t local_e8[96];
    uint8_t local_88[36];
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = ((struct s_144ba02d0_33 *)(*(ptr_u *)(((char *)(sub_144b9f080(a2->f0x2c_8, a2->f0x2d_8, a3))) + 128)));
    local_60 = *(uint64_u *)v1;
    sub_144ba4ae0(((struct s_140a4e3c0_0 *)(a1)), v2, ((struct s_140308c10_34 *)(a2)), a4, ((uint64_t)(&local_60)));
    v3 = v2->f0x18_16;
    v4 = a1->f0x50_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 + 31;
    a1->f0x50_64 = 0;
    a1->f0x5a_16 = v3;
    v6 = v5 >> 5;
    a1->f0x58_16 = (uint16_t)(v5 >> 5);
    if (v3 != 0) {
        v7 = v6 << 2;
        v8 = (void *)sub_144f97130(v7);
        a1->f0x50_64 = (uint64_t)v8;
        memset(v8, 0, v7);
    }
    *(uint8_t *)&local_e8[23] = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(ptr_u *)&local_e8[24] = a1;
    v9 = (void *)a1->f0x18_64;
    v10 = v2->f0x8_16;
    if ((uint64_t)((int64_t)(a1->f0x28_64 - (uint64_t)v9) >> 3) < v10) {
        v11 = (void *)a1->f0x20_64;
        v12 = v10 << 3;
        v13 = (void *)sub_144f97130(v12);
        v14 = v13;
        v15 = v9;
        while (v15 != v11) {
            if (v14 != NULL) {
                *(uint64_u *)v14 = *(uint64_u *)v15;
            }
            v15 = ((char *)(v15)) + 8;
            v14 = ((char *)(v14)) + 8;
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x18_64 = (uint64_t)v13;
        a1->f0x20_64 = (uint64_t)v11 - (uint64_t)v9 + (uint64_t)v13;
        a1->f0x28_64 = (uint64_t)v13 + v12;
    }
    if (v2->f0x38_16 == 0) {
        sub_1412da940(((struct s_1412da940_0 *)(local_e8)));
        return;
    }
    *(ptr_u *)&local_e8[40] = v2;
    *(ptr_u *)&local_e8[48] = a1;
    *(ptr_u *)&local_e8[64] = ((char *)((void *)a1)) + 48;
    v16 = 0;
    v17 = ((struct s_144ba02d0_34 *)(((char *)((void *)a1)) + 48));
    do {
        v18 = a1->f0x48_64;
        v19 = v2->f0x30_64 + v16 * 40;
        v20 = (void *)(v19 + 24);
        v21 = *(uint16_u *)v20;
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_fc[4] = v21;
        *(uint64_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[24] = v16;
        *(uint64_u *)&local_88[28] = 0;
        v22 = a1->f0x30_64;
        if (!((uint64_t)(((int64_t)(a1->f0x38_64 - v22) >> 3) * -3689348814741910323) != v18)) {
            sub_144ba2e10(v17, ((struct s_144ba2e10_1 *)(local_88)));
        } else {
            a1->f0x48_64 = v18 + 1;
            v23 = (void *)(v22 + v18 * 40);
            *(uint64_u *)(((char *)(v23)) + 8) = *(uint64_u *)v23;
            *(uint64_u *)(((char *)(v23)) + 24) = *(uint64_u *)&local_88[24];
            *(uint32_u *)(((char *)(v23)) + 32) = *(uint32_u *)&local_88[32];
        }
        v24 = (void *)v17->f0x0_64;
        *(uint64_u *)&local_e8[56] = v16;
        *(uint64_u *)&local_e8[80] = v19 + 16;
        v25 = *(uint16_u *)v20;
        v26 = (uint16_t)v18;
        *(uint64_u *)&local_fc[12] = v26 * 5;
        v27 = ((char *)(v24)) + v26 * 40;
        *(uint32_u *)(((char *)(v27)) + 32) = v16;
        v28 = *(ptr_u *)v27;
        if ((uint64_t)((int64_t)(*(uint64_u *)(((char *)(v27)) + 16) - (uint64_t)v28) >> 2) < v25) {
            v29 = ((char *)(v24)) + (*(uint64_u *)&local_fc[12] << 3);
            v30 = v25 << 2;
            v31 = ((char *)(v29)) + 8;
            v32 = *(ptr_u *)v31;
            v33 = (void *)sub_144f97130(v30);
            v34 = v28;
            for (v35 = ((void *)((uint64_t)v33)); v34 != v32; v34 = ((void *)((uint64_t)v34 + 4)), v35 = ((void *)((uint64_t)v35 + 4))) {
                if (v35 != NULL) {
                    *(uint32_u *)v35 = *(uint32_u *)v34;
                }
            }
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
            *(ptr_u *)v29 = v33;
            *(ptr_u *)v31 = ((char *)(v32)) - (uint64_t)v28 + (uint64_t)v33;
            *(ptr_u *)(((char *)(v29)) + 16) = ((char *)(v33)) + v30;
        }
        v36 = *(uint64_u *)&local_fc[4];
        *(uint64_u *)&local_e8[88] = v18;
        if (v36 == 0) goto continue_b41;
        v37 = v36 + 0xffffffff;
        v38 = 0;
        do {
            v39 = *(ptr_u *)*(uint64_u *)&local_e8[80];
            sub_144ba4e80(((struct s_1400f1680_0 *)(local_e8)), local_fc, *(uint16_u *)(((char *)(v39)) + ((uint64_t)v37 << 1)), *(uint16_u *)(((char *)(v39)) + (v38 << 1)), (uint16_t)*(uint64_u *)&local_e8[88]);
            v40 = *(uint32_u *)local_fc;
            v41 = v17->f0x0_64 + (*(uint64_u *)&local_fc[12] << 3);
            v42 = (void *)(v41 + 8);
            v43 = *(uint64_u *)v42;
            v44 = (void *)(v41 + 16);
            if (v43 == *(uint64_u *)v44) {
                v45 = *(ptr_u *)v41;
                v46 = v43 - (uint64_t)v45;
                v47 = v46 >> 2;
                v48 = v47 + 1;
                v49 = v47 >> 1;
                *(uint64_u *)&local_e8[72] = v48;
                v50 = v49 + v47;
                v51 = (v47 > 0x3fffffffffffffff - v49 ? 0x3fffffffffffffff : (v50 <= v48 ? v48 : v50)) << 2;
                v52 = (void *)sub_144f97130(v51);
                if (v52 != NULL) {
                    *(uint32_u *)(((char *)(v52)) + v46) = v40;
                }
                v53 = v45;
                for (v54 = ((void *)((uint64_t)v52)); (uint64_t)v53 != v43; v53 = ((void *)((uint64_t)v53 + 4)), v54 = ((void *)((uint64_t)v54 + 4))) {
                    if (v54 != NULL) {
                        *(uint32_u *)v54 = *(uint32_u *)v53;
                    }
                }
                if (v45 != NULL) {
                    sub_144d9c130(((uint64_t)(v45)));
                }
                v55 = *(uint64_u *)&local_e8[72];
                v17 = ((struct s_144ba02d0_34 *)(*(ptr_u *)&local_e8[64]));
                v36 = *(uint64_u *)&local_fc[4];
                *(ptr_u *)v41 = v52;
                *(ptr_u *)v42 = ((char *)(v52)) + (v55 << 2);
                *(ptr_u *)v44 = ((char *)(v52)) + v51;
            } else {
                if (v43 != 0) {
                    *(uint32_u *)v43 = v40;
                }
                *(uint64_u *)v42 = v43 + 4;
            }
            v56 = v38 + 1;
            v37 = v38;
            v38 = v56;
        } while (v38 != v36);
    continue_b41:
        v2 = ((struct s_144ba02d0_33 *)(*(ptr_u *)&local_e8[40]));
        v16 = *(uint64_u *)&local_e8[56] + 1;
        a1 = ((struct s_144ba02d0_0 *)(*(ptr_u *)&local_e8[48]));
    } while (v16 < v2->f0x38_16);
    sub_1412da940(((struct s_1412da940_0 *)(local_e8)));
    return;
}

void sub_144ba0730(struct s_144ba0730_0 *a1, uint64_t a2, struct s_144ba3530_2 *a3, int64_t a4)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    struct s_144ba3530_2 *v4;

    a1->f0x60_64 = a2;
    if (a4 >= 1) {
        v2 = a4 - 1;
        v1 = (uint32_t)a4 & 0x7fffffff;
        v3 = 0;
        v4 = a3;
        do {
            sub_144ba3110(a1, ((struct s_140008a30_3 *)(((char *)((void *)a3)) + ((int64_t)v2 << 3))), v4);
            v5 = v3 + 1;
            v2 = v3;
            v3 = v5;
            v4 = ((struct s_140008a30_3 *)(((char *)((void *)v4)) + 8));
        } while (v1 != v3);
    }
    return;
}

void sub_144ba0790(struct s_144ba0790_0 *a1, struct s_144ba0790_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int16_t v1, v2, v32, v33, v34, v35, v36, v37, v38, v52, v82, v85;
    void *v3, *v8, *v10, *v15, *v16, *v26, *v27, *v28, *v31, *v40, *v46, *v47, *v48, *v49, *v50, *v53,
        *v55, *v57, *v61, *v84, *v86, *v89, *v98, *v99, *v100, *v104, *v105, *v107, *v117, *v118, *v119,
        *v125, *v126, *v129, *v130;
    uint32_t v4, v11, v13, v19, v59, v60, v63, v88, v90, v101, v102, v103, v110, v120;
    uint64_t v5, v6, v7, v12, v14, v17, v18, v20, v21, v22, v23, v25, v29, v30, v39, v41, v42, v43, v44,
        v45, v51, v54, v56, v62, v65, v66, v68, v71, v83, v87, v93, v94, v95, v96, v97, v106, v108, v109,
        v112, v113, v114, v115, v116, v122, v123, v127, v128, v131, v132, v133;
    bool v9;
    struct s_144ba0790_32 *v24;
    struct s_144ba0790_33 *v58;
    struct s_144ba0790_34 *v64;
    v256_t v67, v69, v70, v72, v73, v74, v76, v81;
    uint128_t v75, v77, v78, v79, v80;
    struct s_144ba0790_35 *v91;
    uint64_t v92, v111, v124;
    struct s_144ba0790_36 *v121;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[64];

    v1 = a1->f0x10_16;
    v2 = a2->f0x10_16;
    local_ac = a4;
    local_b0 = a3;
    local_e0 = (uint64_t)a1;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)a1->f0x8_64;
        v4 = a1->f0x12_16 + (uint32_t)v2;
        v5 = sub_144d9c140(4, v4 << 3);
        if (v1 != 0) {
            v6 = (uint64_t)v1 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v5 + v7);
                if (v8 != NULL) {
                    *(uint64_u *)v8 = *(uint64_u *)(((char *)(v3)) + v7);
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1 = (struct s_144ba0790_0 *)local_e0;
        a1->f0x12_16 = v4;
        a1->f0x8_64 = v5;
        v9 = a2->f0x10_16 == 0;
        if (v9) {
            v10 = NULL;
        } else {
            v10 = (void *)a2->f0x8_64;
        }
        if (!(v9)) {
            v11 = a1->f0x10_16;
            v12 = 0;
            do {
                v13 = v11 + 1;
                a1->f0x10_16 = v13;
                v14 = v12 + 1;
                *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v11 << 3)) = *(uint64_u *)(((char *)(v10)) + (v12 << 3));
                v11 = v13;
                v12 = v14;
            } while (v12 < a2->f0x10_16);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v15 = (void *)a1->f0x20_64;
    v16 = (void *)a1->f0x18_64;
    v17 = a2->f0x18_64;
    v18 = a1->f0x48_64;
    v19 = a2->f0x20_64 - v17;
    v20 = (uint64_t)v15 - (uint64_t)v16;
    v21 = v20 >> 3;
    *(uint64_u *)&local_a8[56] = v21;
    local_e8 = (uint64_t)a2;
    v22 = a1->f0x28_64;
    local_d0 = v18;
    v23 = ((v19 >> 3) & 0xffff) + (v21 & 0xffff);
    if ((uint64_t)((int64_t)(v22 - (uint64_t)v16) >> 3) >= v23) {
        v24 = (struct s_144ba0790_32 *)local_e8;
    } else {
        v25 = v23 << 3;
        v26 = (void *)sub_144f97130(v25);
        v27 = v26;
        v28 = v16;
        while (v28 != v15) {
            if (v27 != NULL) {
                *(uint64_u *)v27 = *(uint64_u *)v28;
            }
            v28 = ((char *)(v28)) + 8;
            v27 = ((char *)(v27)) + 8;
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        a1 = (struct s_144ba0790_0 *)local_e0;
        v24 = (struct s_144ba0790_32 *)local_e8;
        v15 = ((char *)(v26)) + v20;
        v18 = local_d0;
        a1->f0x18_64 = (uint64_t)v26;
        a1->f0x20_64 = (uint64_t)v15;
        a1->f0x28_64 = (uint64_t)v26 + v25;
        v17 = v24->f0x18_64;
        v19 = v24->f0x20_64 - v17;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (__builtin_expect(!!((v19 & 0x7fff8) == 0), 0)) {
        v29 = v1;
    } else {
        *(uint64_u *)&local_a8[48] = v1;
        v30 = 0;
        v29 = v1;
        do {
            v31 = (void *)(v17 + (v30 << 3));
            v32 = v24->f0x48_16;
            v33 = *(uint16_u *)(((char *)(v31)) + 4);
            v34 = *(uint16_u *)(((char *)(v31)) + 6);
            v35 = *(uint16_u *)v31 + (uint16_t)v29;
            v36 = *(uint16_u *)(((char *)(v31)) + 2) + (uint16_t)v29;
            v38 = (v34 > v32 ? 0 : (uint32_t)v18) + v34;
            v37 = (v33 > v32 ? 0 : (uint32_t)v18) + v33;
            if ((uint64_t)v15 == a1->f0x28_64) {
                v39 = a1->f0x18_64;
                v40 = ((char *)(v15)) - v39;
                local_b8 = v39;
                local_c8 = (uint64_t)v40;
                v41 = (int64_t)v40 >> 3;
                v42 = v41 + 1;
                v43 = v41 >> 1;
                local_c0 = v42;
                v44 = v43 + v41;
                v45 = (v41 > 0x1fffffffffffffff - v43 ? 0x1fffffffffffffff : (v44 <= v42 ? v42 : v44)) << 3;
                v46 = (void *)sub_144f97130(v45);
                if (v46 != NULL) {
                    *(uint64_u *)(((char *)(v46)) + local_c8) = v35 | (((uint32_t)v36 << 16) | (((uint64_t)v37 << 32) | ((uint64_t)v38 << 48)));
                }
                v47 = (void *)local_b8;
                v24 = (struct s_144ba0790_32 *)local_e8;
                v48 = v46;
                v49 = v47;
                while (v49 != v15) {
                    if (v48 != NULL) {
                        *(uint64_u *)v48 = *(uint64_u *)v49;
                    }
                    v49 = ((char *)(v49)) + 8;
                    v48 = ((char *)(v48)) + 8;
                }
                if (v47 != NULL) {
                    sub_144d9c130(((uint64_t)(v47)));
                }
                a1 = (struct s_144ba0790_0 *)local_e0;
                v29 = *(uint64_u *)&local_a8[48];
                v18 = local_d0;
                v15 = ((char *)(v46)) + (local_c0 << 3);
                a1->f0x18_64 = (uint64_t)v46;
                a1->f0x20_64 = (uint64_t)v15;
                a1->f0x28_64 = (uint64_t)v46 + v45;
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
            } else {
                if (v15 == NULL) {
                    v50 = NULL;
                } else {
                    v50 = (void *)a1->f0x20_64;
                    *(uint64_u *)v15 = v35 | (((uint32_t)v36 << 16) | (((uint64_t)v37 << 32) | ((uint64_t)v38 << 48)));
                }
                v24 = (struct s_144ba0790_32 *)local_e8;
                v15 = ((char *)(v50)) + 8;
                a1->f0x20_64 = (uint64_t)v15;
            }
            v17 = v24->f0x18_64;
            v30 = v30 + 1;
        } while (v30 < (((v24->f0x20_32 - (uint32_t)v17) >> 3) & 0xffff));
    }
    v51 = a1->f0x5a_16;
    v52 = a1->f0x58_16;
    if (v52 == 0) {
        v53 = (void *)a1->f0x50_64;
        local_d8 = 0;
    } else {
        v54 = (uint64_t)v52 << 2;
        v55 = (void *)sub_144f97130(v54);
        v53 = (void *)a1->f0x50_64;
        local_d8 = (uint64_t)v55;
        memcpy(v55, v53, v54);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v56 = v24->f0x10_16 + (uint32_t)v29;
    if (v53 != NULL) {
        v57 = (void *)(uint64_t)v52;
    L_b115:
        sub_144d9c130(((uint64_t)(v53)));
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        v57 = (void *)(uint64_t)v52;
    }
    v58 = (struct s_144ba0790_33 *)local_e0;
    v59 = v56 + 31;
    v60 = v59 >> 5;
    v58->f0x50_64 = 0;
    v58->f0x5a_16 = v56;
    v58->f0x58_16 = (uint16_t)(v59 >> 5);
    if ((uint32_t)v56 == 0) {
        v61 = NULL;
    } else {
        v62 = v60 << 2;
        v61 = (void *)sub_144f97130(v62);
        v58->f0x50_64 = (uint64_t)v61;
        if ((uint16_t)v56 == 0) {
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            memset(v61, 0, v62);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v63 = (uint16_t)(v59 >> 5) < (uint16_t)(uint64_t)v57 ? v60 : (uint32_t)(uint64_t)v57;
    v64 = (struct s_144ba0790_34 *)local_e8;
    if (__builtin_expect(!!((uint16_t)v63 != 0), 0)) {
        v65 = (uint32_t)(uint16_t)v63 - 1;
        if (__builtin_expect(!!((uint16_t)v63 != 1), 0)) {
            v66 = local_d8;
            v67 = concat256_128(ymm4h, xmm4);
            v68 = (v65 + 7) & 0xfffffffffffffff8;
            v69 = zext256_64(v65 - 1);
            v70 = xor256(v_shuffle64x4(v69, v69, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v71 = 0;
            do {
                v72 = v_shuffle64x4(zext256_64(v71), zext256_64(v71), 0, 0, 0, 0);
                v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v70)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v70)));
                v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), v_eq32x8(v67, v67));
                v75 = ((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74));
                v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v71,   v66,   trunc128_256(v76),   extract128_256(v76, 128),   &v77,   &v78);
                __unknown("unlifted vpmaskmovd mem=read",   v71,   v61,   trunc128_256(v76),   extract128_256(v76, 128),   &v79,   &v80);
                v81 = or256(concat256_128(v79, v80), concat256_128(v77, v78));
                __unknown("unlifted vpmaskmovd mem=rw",   v71,   v61,   trunc128_256(v76),   trunc128_256(v81),   extract128_256(v76, 128),   extract128_256(v81, 128));
                v71 = v71 + 8;
            } while (v68 != v71);
        }
        v82 = ((uint16_t)v56 < (uint16_t)v51 ? (uint32_t)v56 : (uint32_t)v51) & 0x1f;
        v83 = v65 << 2;
        v84 = ((char *)(v61)) + v83;
        *(uint32_u *)v84 = *(uint32_u *)v84 | ((-(int32_t)(v82 == 0) | ~shl32(0xffffffff, (uint8_t)v82)) & *(uint32_u *)(local_d8 + v83));
    }
    local_d0 = local_d0 & 0xffff;
    v85 = v64->f0x10_16;
    if (v85 != 0) {
        v86 = (void *)v64->f0x50_64;
        v87 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v86)) + ((uint64_t)((uint32_t)v87 >> 5) << 2)) >> ((uint32_t)v87 & 0x1f)) & 1) {
                v88 = v29 + v87;
                v89 = ((char *)(v61)) + ((uint64_t)(v88 >> 5) << 2);
                *(uint32_u *)v89 = *(uint32_u *)v89 | ((uint32_t)1 << ((uint8_t)v88 & 0x1f));
            }
            v90 = (uint32_t)v87 + 1;
            v87 = v90;
        } while (v85 != v90);
    }
    v91 = (struct s_144ba0790_35 *)local_e0;
    v92 = v91->f0x40_64 - v91->f0x30_64;
    local_c8 = (uint64_t)&v91->f0x30_64;
    v93 = v64->f0x48_16;
    v94 = local_d0 + v93;
    if ((uint64_t)((v92 >> 3) * -3689348814741910323) < v94) {
        ((void (*)(FD_ANYARGS))sub_144ba2b40)(local_c8, v94, 0xcccccccccccccccd);
        v93 = v64->f0x48_16;
    }
    if (v93 == 0) {
        v95 = local_d8;
        if (v95 == 0) {
            return;
        }
        sub_144d9c130(v95); return;
    }
    v96 = 0;
    v57 = (void *)(uint64_t)v63;
    for (;;) {
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0;
        local_c0 = v96;
        v97 = v64->f0x30_64 + v96 * 40;
        v98 = *(ptr_u *)v97;
        v99 = *(ptr_u *)(v97 + 8);
        if (v98 == v99) {
            v100 = NULL;
            v29 = 0;
        } else {
            v29 = sub_144f97130(((uint64_t)(((char *)(v99)) - (uint64_t)v98)));
            v100 = (void *)v29;
            do {
                if (v100 != NULL) {
                    *(uint32_u *)v100 = *(uint32_u *)v98;
                }
                v100 = ((char *)(v100)) + 4;
                v98 = ((char *)(v98)) + 4;
            } while (v98 != v99);
        }
        v101 = local_ac;
        v64 = (struct s_144ba0790_34 *)local_e8;
        v56 = (uint64_t)v100 - v29;
        v102 = *(uint32_u *)(v97 + 32);
        *(uint32_u *)&local_a8[24] = *(uint32_u *)(v97 + 24) + local_b0;
        *(uint32_u *)&local_a8[28] = v101;
        *(uint32_u *)&local_a8[32] = v102;
        v103 = ((uint32_t)v56 >> 2) & 0xffff;
        if (v103 == 0) {
            v104 = NULL;
            v105 = NULL;
        } else {
            v106 = v103 << 2;
            v104 = (void *)sub_144f97130(v106);
            *(ptr_u *)local_a8 = v104;
            *(ptr_u *)&local_a8[8] = v104;
            v105 = ((char *)(v104)) + v106;
            *(ptr_u *)&local_a8[16] = v105;
        }
        if (((uint32_t)v56 & 0x3fffc) == 0) {
            v107 = v104;
        } else {
            local_b8 = v103;
            v56 = 0;
            v57 = v104;
            v107 = v104;
            v108 = v103;
            do {
                v109 = v56 << 2;
                v110 = *(uint32_u *)(v29 + v109);
                if (__builtin_expect(!!(v104 == v105), 1)) {
                    v111 = (uint64_t)v105 - (uint64_t)v57;
                    v112 = v111 >> 2;
                    v113 = v112 + 1;
                    v114 = v112 >> 1;
                    v115 = v114 + v112;
                    v116 = (v112 > 0x3fffffffffffffff - v114 ? 0x3fffffffffffffff : (v115 <= v113 ? v113 : v115)) << 2;
                    v107 = (void *)sub_144f97130(v116);
                    if (v107 != NULL) {
                        *(uint32_u *)(((char *)(v107)) + v111) = v110;
                    }
                    v108 = local_b8;
                    v117 = v107;
                    v118 = v57;
                    while (v118 != v105) {
                        if (v117 != NULL) {
                            *(uint32_u *)v117 = *(uint32_u *)v118;
                        }
                        v118 = ((char *)(v118)) + 4;
                        v117 = ((char *)(v117)) + 4;
                    }
                    if (v57 != NULL) {
                        sub_144d9c130(((uint64_t)(v57)));
                    }
                    v64 = (struct s_144ba0790_34 *)local_e8;
                    v57 = v107;
                    v104 = ((char *)(v107)) + (v113 << 2);
                    v105 = ((char *)(v107)) + v116;
                } else {
                    if (v104 != NULL) {
                        *(uint32_u *)v104 = v110;
                    }
                    v104 = ((char *)(v104)) + 4;
                }
                v119 = ((char *)(v57)) + v109;
                v120 = *(uint32_u *)v119;
                if ((uint16_t)v120 < (uint16_t)((v64->f0x20_32 - v64->f0x18_32) >> 3)) {
                    *(uint32_u *)v119 = (uint16_t)((uint32_t)*(uint64_u *)&local_a8[56] + v120) | (v120 & 0x80000000);
                }
                v56 = v56 + 1;
            } while (v56 != v108);
            *(ptr_u *)&local_a8[8] = v104;
            *(ptr_u *)local_a8 = v107;
            *(ptr_u *)&local_a8[16] = v105;
        }
        v121 = (struct s_144ba0790_36 *)local_e0;
        v122 = v121->f0x30_64;
        v123 = v121->f0x48_64;
        if ((uint64_t)(((int64_t)(v121->f0x38_64 - v122) >> 3) * -3689348814741910323) != v123) {
            v121->f0x48_64 = v123 + 1;
            v53 = (void *)(v122 + v123 * 40);
            v124 = (uint64_t)v104 - (uint64_t)v107;
            v125 = *(ptr_u *)v53;
            v126 = ((char *)(v53)) + 8;
            v127 = v124 >> 2;
            v128 = (int64_t)(*(uint64_u *)v126 - (uint64_t)v125) >> 2;
            if (v127 <= v128) {
                v129 = ((char *)(v125)) + v124;
                sub_140963260(v107, v104, v125);
                v64 = (struct s_144ba0790_34 *)local_e8;
            } else {
                v130 = ((char *)(v53)) + 16;
                v51 = (int64_t)(*(uint64_u *)v130 - (uint64_t)v125) >> 2;
                if (v127 > v51) {
                    if (v127 > 0x3fffffffffffffff) break;
                    if (v125 != NULL) {
                        sub_144d9c130(((uint64_t)(v125)));
                    }
                    v131 = v51 >> 1;
                    v132 = v131 + v51;
                    v133 = (v51 > 0x3fffffffffffffff - v131 ? 0x3fffffffffffffff : (v132 <= v127 ? v127 : v132)) << 2;
                    v125 = (void *)sub_144f97130(v133);
                    *(ptr_u *)v53 = v125;
                    *(ptr_u *)v126 = v125;
                    *(ptr_u *)v130 = ((char *)(v125)) + v133;
                    v128 = 0;
                }
                v57 = ((char *)(v107)) + (v128 << 2);
                sub_140963260(v107, v57, v125);
                v129 = *(ptr_u *)v126;
                v64 = (struct s_144ba0790_34 *)local_e8;
                while (v57 != v104) {
                    if (v129 != NULL) {
                        *(uint32_u *)v129 = *(uint32_u *)v57;
                    }
                    v129 = ((char *)(v129)) + 4;
                    v57 = ((char *)(v57)) + 4;
                }
            }
            *(ptr_u *)v126 = v129;
            *(uint64_u *)(((char *)(v53)) + 24) = *(uint64_u *)&local_a8[24];
            *(uint32_u *)(((char *)(v53)) + 32) = *(uint32_u *)&local_a8[32];
        } else {
            sub_144ba2e10(((struct s_144ba02d0_34 *)(local_c8)), ((struct s_144ba2e10_1 *)(local_a8)));
        }
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        if (v107 != NULL) {
            sub_144d9c130(((uint64_t)(v107)));
        }
        v96 = local_c0 + 1;
        if (v96 >= v64->f0x48_16) {
            v95 = local_d8;
            if (v95 == 0) {
                return;
            }
            sub_144d9c130(v95); return;
        }
    }
    sub_14217bc60();
    goto L_b115;
}

void sub_144ba1140(struct s_144ba1140_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v14, v19, v20, v21, v22, v23, v27, v29, v30, v33, v35, v48, v49, v50,
        v51, v52, v56, v66, v67, v68, v69, v70, v78, v88, v89, v90, v91, v92;
    uint32_t v2, v11, v13, v15, v16, v25, v28, v34, v39, v44, v58, v59, v64, v76, v79, v80, v81, v86,
        v98, v99;
    int64_t v7, v47, v65, v87;
    void *v8, *v9, *v10, *v12, *v17, *v24, *v31, *v36, *v38, *v40, *v43, *v53, *v54, *v55, *v57, *v71,
        *v73, *v74, *v93, *v94, *v95;
    int32_t v18, v26, v37, v42, v45, v46, v61, v62, v63, v75, v82, v83, v84, v85, v97;
    struct s_144ba1140_33 *v32;
    uint8_t v41, v60;
    struct s_144ba1140_34 *v72;
    struct s_144ba1140_35 *v77;
    struct s_144ba1140_36 *v96;
    uint8_t local_c1;
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_b4[8];
    uint8_t local_ac[52];
    uint8_t local_78[56];

    a1->f0x0_32 = 0x42c80000;
    *(uint128_u *)&local_78[8] = 0;
    v1 = sub_144f97130(200);
    v2 = a1->f0x48_64;
    if ((v2 & 0xfffe) == 0) {
        if (v1 == 0) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    *(uint32_u *)&local_ac[28] = (uint16_t)v2;
    *(uint64_u *)&local_ac[4] = v1 + 200;
    local_c0 = v1;
    *(ptr_u *)&local_ac[36] = a1;
    v3 = 0;
    v4 = 1;
    do {
        *(uint64_u *)&local_ac[20] = v3;
        v5 = v3 + 1;
        *(uint64_u *)&local_78[48] = v5;
        if (v5 < (uint16_t)v2) {
            v6 = v4;
            for (;;) {
                v7 = (uint32_t)v6;
                if ((uint8_t)sub_144ba21f0(a1, *(uint64_u *)&local_ac[20], v7, local_b4, ((uint64_t)(local_ac))) != 0) break;
                v2 = a1->f0x48_64;
                v6 = v6 + 1;
                if (v6 >= (uint16_t)v2) goto continue_b79;
            }
            v8 = (void *)a1->f0x30_64;
            v9 = ((char *)(v8)) + v6 * 40;
            v10 = ((char *)(v9)) + 8;
            v11 = *(uint32_u *)v10 - *(uint32_u *)v9;
            v12 = ((char *)(v8)) + *(uint64_u *)&local_ac[20] * 40;
            v13 = *(uint32_u *)(((char *)(v12)) + 8);
            v14 = *(uint64_u *)v12;
            v15 = *(uint32_u *)(((char *)(v12)) + 32);
            *(ptr_u *)&local_ac[12] = v12;
            v16 = *(uint32_u *)(((char *)(v12)) + 24);
            *(uint32_u *)&local_ac[32] = v16;
            *(uint32_u *)&local_78[24] = v16;
            v17 = *(ptr_u *)&local_ac[4];
            v18 = (((v13 - (uint32_t)v14) >> 2) & 0xffff) + (uint64_t)((v11 >> 2) & 0xffff) - 2;
            *(uint32_u *)&local_78[28] = *(uint32_u *)&local_ac[28];
            v19 = (uint64_t)v17 - local_c0;
            *(uint32_u *)&local_78[32] = v15;
            if (v18 <= (int32_t)(uint32_t)(v19 >> 2)) {
                v20 = local_c0;
            } else {
                v21 = (uint16_t)v18;
                if ((uint64_t)((int64_t)v19 >> 2) >= v21) {
                    v20 = local_c0;
                } else {
                    v22 = v21 << 2;
                    v20 = sub_144f97130(v22);
                    v23 = local_c0;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    v24 = *(ptr_u *)&local_ac[12];
                    *(uint64_u *)&local_78[8] = v20;
                    v14 = *(uint64_u *)v24;
                    v17 = (void *)(v20 + v22);
                }
            }
            v25 = *(uint32_u *)local_b4;
            if (__builtin_expect(!!(v25 != 0), 1)) {
                v26 = v25;
            } else {
                v26 = ((*(uint32_u *)(*(uint64_u *)&local_ac[12] + 8) - (uint32_t)v14) >> 2) & 0xffff;
            }
            v27 = v26;
            local_b8 = v26;
            *(uint64_u *)&local_78[40] = v4;
            *(ptr_u *)&local_ac[4] = v17;
            local_c0 = v20;
            v28 = *(uint32_u *)(v14 + (v27 << 2) - 4);
            if (v20 == (uint64_t)v17) {
                v29 = sub_144f97130(4);
                if (v29 != 0) {
                    *(uint32_u *)v29 = v28;
                }
                v30 = local_c0;
                if (*(uint64_u *)&local_ac[4] != 0) {
                    sub_144d9c130(v30);
                    v14 = *(uint64_u *)*(uint64_u *)&local_ac[12];
                }
                *(uint64_u *)local_78 = v29;
                local_c0 = v29;
                v31 = (void *)(v29 + 4);
                *(ptr_u *)&local_78[16] = v31;
                *(ptr_u *)&local_ac[4] = v31;
            } else {
                if (v20 != 0) {
                    *(uint32_u *)v20 = v28;
                }
                v31 = (void *)(v20 + 4);
            }
            v32 = ((struct s_140f770d0_34 *)(*(ptr_u *)&local_ac[36]));
            v33 = *(uint16_u *)(v14 + ((v27 - 1) << 2));
            v34 = *(uint32_u *)local_ac;
            v35 = *(uint64_u *)v9;
            v36 = (void *)v32->f0x18_64;
            if (v34 != 0) {
                v37 = v34;
            } else {
                v37 = ((*(uint32_u *)v10 - (uint32_t)v35) >> 2) & 0xffff;
            }
            v38 = ((char *)(v36)) + (v33 << 3);
            v39 = *(uint32_u *)(v35 + ((int64_t)v37 << 2) - 4);
            v40 = ((char *)(v36)) + ((uint64_t)(uint16_t)v39 << 3);
            v41 = (uint8_t)sub_144ba2430(((void *)(v32->f0x8_64)), v32->f0x10_16, *(uint16_u *)v38, *(uint16_u *)(((char *)(v38)) + 2), *(uint16_u *)v40, *(uint16_u *)(((char *)(v40)) + 2));
            local_c1 = v41;
            if (v41 == 0) {
                v42 = v34 == (((*(uint32_u *)v10 - (uint32_t)v35) >> 2) & 0xffff) - 1 ? 0 : v34 + 1;
                v43 = *(ptr_u *)&local_ac[4];
                v44 = *(uint32_u *)(v35 + ((int64_t)v42 << 2));
                v45 = v42;
                v1 = local_c0;
            } else {
                v43 = *(ptr_u *)&local_ac[4];
                v44 = v39;
                v45 = v37 - 1;
                v1 = local_c0;
            }
            v46 = local_b8;
            if (v31 == v43) {
                *(uint32_u *)&local_b4[4] = v45;
                v47 = (uint64_t)v43 - v1;
                v48 = v47 >> 2;
                v49 = v48 + 1;
                v50 = v48 >> 1;
                v51 = v50 + v48;
                v52 = (v48 > 0x3fffffffffffffff - v50 ? 0x3fffffffffffffff : (v51 <= v49 ? v49 : v51)) << 2;
                v1 = sub_144f97130(v52);
                if (v1 != 0) {
                    *(uint32_u *)(v1 + v47) = v44;
                }
                v53 = (void *)local_c0;
                v54 = *(ptr_u *)&local_ac[4];
                v46 = local_b8;
                v45 = *(uint32_u *)&local_b4[4];
                v55 = (void *)v1;
                while (v53 != v54) {
                    if (v55 != NULL) {
                        *(uint32_u *)v55 = *(uint32_u *)v53;
                    }
                    v53 = ((char *)(v53)) + 4;
                    v55 = ((char *)(v55)) + 4;
                }
                v56 = local_c0;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                    v45 = *(uint32_u *)&local_b4[4];
                    v46 = local_b8;
                }
                v35 = *(uint64_u *)v9;
                v57 = (void *)(v1 + (v49 << 2));
                v43 = (void *)(v1 + v52);
            } else {
                *(uint32_u *)v31 = v44;
                v57 = ((char *)(v31)) + 4;
            }
            v58 = *(uint64_u *)v10;
            *(ptr_u *)&local_ac[44] = v9;
            v59 = ((v58 - (uint32_t)v35) >> 2) & 0xffff;
            if (v59 >= 3) {
                v60 = local_c1;
                v61 = v59;
                v62 = 0;
                do {
                    if (v60 == 0) {
                        v63 = v45 + 1;
                        v45 = v63 >= v61 ? 0 : v63;
                    } else {
                        v45 = (v45 > 0 ? v45 : v61) - 1;
                    }
                    v64 = *(uint32_u *)(v35 + ((int64_t)v45 << 2));
                    if (!(v57 == v43)) {
                        if (v57 != NULL) {
                            *(uint32_u *)v57 = v64;
                        }
                        v57 = ((char *)(v57)) + 4;
                    } else {
                        *(uint32_u *)&local_b4[4] = v45;
                        local_c0 = v1;
                        v65 = (uint64_t)v57 - v1;
                        v66 = v65 >> 2;
                        v67 = v66 + 1;
                        v68 = v66 >> 1;
                        v69 = v68 + v66;
                        v70 = (v66 > 0x3fffffffffffffff - v68 ? 0x3fffffffffffffff : (v69 <= v67 ? v67 : v69)) << 2;
                        v1 = sub_144f97130(v70);
                        if (__builtin_expect(!!(v1 != 0), 0)) {
                            *(uint32_u *)(v1 + v65) = v64;
                        }
                        v71 = (void *)local_c0;
                        v72 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_ac[44]));
                        v60 = local_c1;
                        v73 = (void *)v1;
                        v74 = v71;
                        while (v74 != v57) {
                            if (v73 != NULL) {
                                *(uint32_u *)v73 = *(uint32_u *)v74;
                            }
                            v74 = ((char *)(v74)) + 4;
                            v73 = ((char *)(v73)) + 4;
                        }
                        if (v71 != NULL) {
                            sub_144d9c130(((uint64_t)(v71)));
                        }
                        v58 = v72->f0x8_64;
                        v35 = v72->f0x0_64;
                        v45 = *(uint32_u *)&local_b4[4];
                        v57 = (void *)(v1 + (v67 << 2));
                        v43 = (void *)(v1 + v70);
                        v46 = local_b8;
                    }
                    v75 = v62 + 1;
                    v76 = ((v58 - (uint32_t)v35) >> 2) & 0xffff;
                    v61 = v76;
                    v62 = v75;
                } while (v62 < v61 - 2);
            }
            v77 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_ac[12]));
            v78 = v77->f0x0_64;
            v79 = v77->f0x8_64;
            v80 = ((v79 - (uint32_t)v78) >> 2) & 0xffff;
            if (v80 >= 3) {
                v81 = v46 >= (int32_t)v80 ? 0 : v46;
                v82 = v80;
                v83 = 0;
                do {
                    v84 = v81 + 1;
                    v85 = v84 >= v82 ? 0 : v84;
                    v86 = *(uint32_u *)(v78 + ((int64_t)v85 << 2));
                    if (v57 == v43) {
                        local_b8 = v85;
                        local_c0 = v1;
                        v87 = (uint64_t)v57 - v1;
                        v88 = v87 >> 2;
                        v89 = v88 + 1;
                        v90 = v88 >> 1;
                        v91 = v90 + v88;
                        v92 = (v88 > 0x3fffffffffffffff - v90 ? 0x3fffffffffffffff : (v91 <= v89 ? v89 : v91)) << 2;
                        v1 = sub_144f97130(v92);
                        if (v1 != 0) {
                            *(uint32_u *)(v1 + v87) = v86;
                        }
                        v93 = (void *)local_c0;
                        v94 = (void *)v1;
                        v95 = v93;
                        while (v95 != v57) {
                            if (v94 != NULL) {
                                *(uint32_u *)v94 = *(uint32_u *)v95;
                            }
                            v95 = ((char *)(v95)) + 4;
                            v94 = ((char *)(v94)) + 4;
                        }
                        if (v93 != NULL) {
                            sub_144d9c130(((uint64_t)(v93)));
                        }
                        v96 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_ac[12]));
                        v78 = v96->f0x0_64;
                        v79 = v96->f0x8_64;
                        v81 = local_b8;
                        v57 = (void *)(v1 + (v89 << 2));
                        v43 = (void *)(v1 + v92);
                    } else {
                        if (v57 != NULL) {
                            *(uint32_u *)v57 = v86;
                        }
                        v81 = v85;
                        v57 = ((char *)(v57)) + 4;
                    }
                    v97 = v83 + 1;
                    v98 = ((v79 - (uint32_t)v78) >> 2) & 0xffff;
                    v82 = v98;
                    v83 = v97;
                } while (v83 < v82 - 2);
            }
            *(ptr_u *)&local_ac[4] = v43;
            *(ptr_u *)&local_78[8] = v57;
            *(ptr_u *)&local_78[16] = v43;
            *(uint64_u *)local_78 = v1;
            a1 = ((struct s_144ba1140_0 *)(*(ptr_u *)&local_ac[36]));
            if ((uint8_t)sub_144ba24c0(a1, ((void *)(v1)), ((uint32_t)(v57))) != 0) {
                v99 = *(uint64_u *)&local_ac[20];
                sub_144ba25c0(((void *)(a1->f0x30_64)), v99, ((struct s_144ba25c0_2 *)(local_78)));
                sub_144ba27b0(((void *)(a1->f0x30_64)), a1->f0x48_64, *(uint32_u *)(*(uint64_u *)&local_ac[44] + 24), *(uint32_u *)&local_ac[32]);
                sub_144ba27e0(((void *)(a1->f0x18_64)), a1->f0x20_64, (uint16_t)v6, (uint16_t)v99);
                sub_144ba2820(a1, (uint32_t)v6);
            }
            local_c0 = v1;
            v2 = a1->f0x48_64;
            v4 = *(uint64_u *)&local_78[40];
        }
    continue_b79:
        v3 = *(uint64_u *)&local_78[48];
        v4 = v4 + 1;
    } while ((int32_t)((uint32_t)(uint16_t)v2 - 1) > (int32_t)v3);
    if (v1 == 0) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_144ba1860(struct s_144ba1860_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v10, *v11, *v18;
    uint64_t v2, v3, v4, v5, v6, v12, v14, v16, v17, v19, v20;
    struct s_144ba1860_32 *v13;
    uint16_t v15;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 56;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 56;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v1)) + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = ((char *)(v8)) + 8;
                *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = ((char *)(v8)) + 16;
                *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)v10;
                v11 = ((char *)(v8)) + 24;
                *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)(((char *)(v7)) + 32) = *(uint8_t *)(((char *)(v8)) + 32);
                *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)(((char *)(v8)) + 40);
                *(uint32_u *)(((char *)(v7)) + 48) = *(uint32_u *)(((char *)(v8)) + 48);
            }
            v6 = v6 + 56;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v12 = v4 * 56;
        v13 = (struct s_144ba1860_32 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_64 = 0;
                v13->f0x8_32 = 0;
                v13->f0x10_64 = 0;
                v13->f0x18_32 = 0;
                v13->f0x20_8 = 0;
                v13->f0x28_64 = 0xffffffff;
                v13->f0x30_32 = 0;
            }
            v13 = ((struct s_142514380_16 *)(((char *)((void *)v13)) + 56));
            v14 = v14 - 56;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 56;
        v17 = 0;
        do {
            v18 = ((char *)(v1)) + v17;
            if (*(uint16_u *)(((char *)(v18)) + 26) != 0) {
                v19 = *(uint64_u *)(((char *)(v18)) + 16);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
            if (*(uint16_u *)(((char *)(v18)) + 10) == 0) goto continue_b18;
            v20 = *(uint64_u *)v18;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b18:
            v17 = v17 + 56;
        } while (v16 != v17);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_144ba19b0(struct s_144ba19b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm7;
    struct s_144ba19b0_32 *v1;
    struct s_144ba19b0_33 *v2;
    struct s_144ba19b0_34 *v3;
    uint64_t v4, v7, v10, v11, v19, v22, v31, v39, v51, v53, v74, v80, v81;
    void *v5, *v8, *v12, *v24, *v26, *v29, *v30, *v40, *v42, *v43, *v47, *v49, *v50, *v52, *v54, *v58,
        *v73, *v77, *v78, *v79;
    uint32_t v6, v20, v21, v23, v25, v27, v32, v38, v46, v72;
    uint16_t v9, v28, v33, v34, v41, v44, v45, v48;
    v256_t v13, v16, v55, v56, v59, v60, v65, v67, v68, v70;
    uint128_t v14, v15, v35, v57, v61, v62, v63, v64, v66, v69, v75, v76;
    struct s_144ba19b0_35 *v17;
    struct s_144ba19b0_36 *v18;
    uint32_t v36, v37;
    struct s_144ba19b0_37 *v71;
    uint16_t local_9a;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[36];

    v1 = (struct s_144ba19b0_32 *)a6;
    v2 = (struct s_144ba19b0_33 *)a7;
    *(uint64_u *)&local_8c[12] = a2;
    v3 = (struct s_144ba19b0_34 *)a1->f0x100_64;
    *(ptr_u *)&local_8c[4] = a1;
    v4 = v1->f0x30_64 + (uint64_t)(uint16_t)a4 * 40;
    v5 = (void *)(v4 + 24);
    v6 = *(uint32_u *)v5;
    v7 = (uint64_t)(uint16_t)a3 * 56 + v3->f0x70_64;
    *(uint32_u *)v5 = 0xfffffffe;
    *(uint64_u *)&local_8c[20] = v4;
    v8 = (void *)v2->f0x0_64;
    local_90 = v6;
    v9 = v2->f0x8_16;
    if (__builtin_expect(!!(v9 != v2->f0xa_16), 0)) {
        v10 = v9;
    } else {
        v11 = (uint64_t)v9 << 1;
        v12 = (void *)sub_144d9c140(2, v11 + 32);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if (v9 != 16) {
                if (v9 != 32) {
                    memcpy(v12, v8, v11);
                    goto L_b2;
                }
                v13 = *(v256_u *)v8;
                *(v256_u *)(((char *)(v12)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
                v14 = trunc128_256(v13);
                v15 = extract128_256(v13, 128);
            } else {
                v16 = *(v256_u *)v8;
                v14 = trunc128_256(v16);
                v15 = extract128_256(v16, 128);
            }
            *(v256_u *)v12 = concat256_128(v15, v14);
            goto L_b10;
        }
    L_b2:
        if (v8 != NULL) {
        L_b10:
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0xa_16 = v9 + 16;
        v2->f0x0_64 = (uint64_t)v12;
        v10 = v2->f0x8_16;
        v8 = v12;
        a1 = ((struct s_144ba19b0_0 *)(*(ptr_u *)&local_8c[4]));
    }
    v17 = (struct s_144ba19b0_35 *)a6;
    v2->f0x8_16 = v10 + 1;
    *(uint16_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v10 << 1)) = a4;
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_8c[20]));
    v19 = v18->f0x0_64;
    v20 = v18->f0x8_32 - (uint32_t)v19;
    v21 = (v20 >> 2) & 0xffff;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = a5;
        v22 = 0;
        while (*(uint32_u *)(v19 + (v22 << 2)) != v23) {
            v22 = v22 + 1;
            if (v21 == v22) {
                v22 = v21;
                break;
            }
        }
    }
    v24 = (void *)(v7 + 26);
    v25 = *(uint16_u *)v24;
    local_98 = v21;
    if (v21 <= v25) {
        v26 = (void *)(uint64_t)(uint32_t)a4;
        v27 = v21;
    } else {
        v28 = *(uint16_u *)(v7 + 24);
        v29 = (void *)(v7 + 16);
        v26 = *(ptr_u *)v29;
        v30 = (void *)sub_144d9c140(2, v21 << 1);
        if (v28 != 0) {
            memcpy(v30, v26, (uint32_t)v28 << 1);
            v27 = local_98;
        } else {
            v27 = v21;
        }
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
            v27 = local_98;
        }
        v17 = (struct s_144ba19b0_35 *)a6;
        *(uint16_u *)v24 = (uint16_t)(v20 >> 2);
        *(ptr_u *)v29 = v30;
    }
    v31 = a1->f0x100_64;
    local_9a = a3;
    *(uint64_u *)&local_8c[28] = v31;
    v32 = v22;
    v33 = 0xffff;
    v34 = a3;
    v35 = 0;
    do {
        v36 = v32 + 1;
        v37 = (uint32_t)v36 == v27 ? 0 : v36;
        v38 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_8c[20] + ((int64_t)v37 << 2));
        v39 = v17->f0x18_64 + ((uint64_t)(uint16_t)v38 << 3);
        v40 = (void *)(v39 + ((uint64_t)((int32_t)v38 > -1) << 1));
        v41 = *(uint16_u *)v40;
        if (__builtin_expect(!!(v41 != v33), 1)) {
            v42 = *(ptr_u *)(v7 + 16);
            if ((uint32_t)v37 != (uint32_t)v22 || v41 != *(uint16_u *)v42) {
                v43 = (void *)(v7 + 24);
                v44 = *(uint16_u *)v43;
                *(uint16_u *)v43 = v44 + 1;
                v27 = local_98;
                *(uint16_u *)(((char *)(v42)) + ((uint64_t)v44 << 1)) = v41;
            }
        }
        v45 = *(uint16_u *)(((char *)(v40)) + 4);
        if (v45 != 0xffff) {
            v46 = *(uint32_u *)(v17->f0x30_64 + (uint64_t)v45 * 40 + 24);
            if (v46 == -2) goto continue_b37;
            if (v46 == local_90) {
                sub_144ba19b0(a1, *(uint64_u *)&local_8c[12], v34, v45, v38 + 0x80000000, ((uint64_t)(v17)), a7);
                goto continue_b37;
            }
        }
        sub_144ba1fa0(((struct s_1400f1680_0 *)(*(uint64_u *)&local_8c[12])), local_8c, *(uint16_u *)(v39 + ((uint64_t)(v38 >> 31) << 1)), v41, v34);
        v47 = (void *)(v7 + 8);
        v48 = *(uint16_u *)v47;
        v49 = *(ptr_u *)v7;
        v50 = (void *)(v7 + 10);
        if (__builtin_expect(!!(v48 != *(uint16_u *)v50), 0)) {
            v51 = v48;
            v52 = v49;
        } else {
            v53 = (uint64_t)v48 << 2;
            v52 = (void *)sub_144d9c140(4, v53 + 64);
            if (__builtin_expect(!!(v48 != 0), 0)) {
                memcpy(v52, v49, v53);
            }
            v54 = ((char *)(v52)) + v53;
            v55 = concat256_128(__clobbered_ymm7h, xmm7);
            v56 = v_eq32x8(v55, v55);
            v57 = (uint64_t)v54 + 48;
            v58 = ((char *)(v54)) + 52;
            v59 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 24), (uint128_t)((uint64_t)v54 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v54 + 16), (uint128_t)((uint64_t)v54 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 8), (uint128_t)((uint64_t)v54 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)((uint64_t)v54 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v56);
            v61 = ((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60));
            v62 = v_shuffle64x2((uint128_t)((uint64_t)v54 + 40), (uint128_t)((uint64_t)v54 + 44), 0, 2);
            v63 = v_shuffle64x2((uint128_t)((uint64_t)v54 + 32), (uint128_t)((uint64_t)v54 + 36), 0, 2);
            v64 = (uint64_t)v54 + 56;
            v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
            v66 = (uint64_t)v54 + 60;
            __unknown("unlifted vpmaskmovd mem=rw",   v52,   v48,   trunc128_256(v65),   0,   extract128_256(v65, 128),   0);
            v67 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v64, v66, 0, 2), v_shuffle64x2(v57, (uint128_t)(uint64_t)v58, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v62, v63), v256(0, 0, 0, 0))));
            v68 = xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v56);
            v69 = ((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68));
            v70 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v69, v69, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v52,   v48,   trunc128_256(v70),   0,   extract128_256(v70, 128),   0);
            if (v49 != NULL) {
                sub_144d9c130(((uint64_t)(v49)));
            }
            v34 = local_9a;
            a1 = ((struct s_144ba19b0_0 *)(*(ptr_u *)&local_8c[4]));
            *(uint16_u *)v50 = v48 + 16;
            *(ptr_u *)v7 = v52;
            v51 = *(uint16_u *)v47;
            xmm7 = trunc128_256(v56);
        }
        v71 = ((struct s_14002eb40_45 *)(*(ptr_u *)&local_8c[28]));
        v17 = (struct s_144ba19b0_35 *)a6;
        *(uint16_u *)v47 = v51 + 1;
        v27 = local_98;
        v72 = *(uint32_u *)local_8c;
        *(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint16_t)v51 << 2)) = v72;
        v73 = (void *)v71->f0x80_64;
        v74 = ((uint64_t)(uint16_t)v72 << 3) + *(uint64_u *)(a1->f0x100_64 + 96);
        v75 = *(uint64_u *)(((char *)(v73)) + ((uint64_t)*(uint16_u *)(v74 + ((uint64_t)(~v72 >> 31) << 1)) << 3));
        v76 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v73)) + ((uint64_t)*(uint16_u *)(v74 + ((uint64_t)(v72 >> 31) << 1)) << 3)), v_shuffle32x4(v75, v75, 1, 0, 6, 7));
        v35 = insert128(v76, as_u32(as_f32((uint32_t)v76) + as_f32((uint32_t)v35) - as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 3, 3))), 0, 32);
    continue_b37:
        v32 = v37;
        v33 = v41;
    } while (v32 != (uint32_t)v22);
    v77 = (void *)(v7 + 24);
    if (*(uint16_u *)v77 > 2) {
        v78 = (void *)(v7 + 48);
        *(float_u *)v78 = f32_fma(as_f32((uint32_t)(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0.5f, *(float_u *)v78);
        return;
    }
    v79 = (void *)(v7 + 16);
    v80 = *(uint64_u *)v79;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    *(uint64_u *)v79 = 0;
    *(uint32_u *)v77 = 0;
    v81 = *(uint64_u *)v7;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    *(uint64_u *)v7 = 0;
    *(uint32_u *)(v7 + 8) = 0;
    *(uint8_t *)(v7 + 32) = 0;
    v78 = (void *)(v7 + 48);
    *(float_u *)v78 = f32_fma(as_f32((uint32_t)(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0.5f, *(float_u *)v78);
    return;
}

void sub_144ba1fa0(struct s_144ba1fa0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    int16_t v1, v3, v17, v20;
    uint32_t v2, v4, v6, v11, v12;
    struct s_144ba1fa0_32 *v5;
    uint64_t v7, v13, v15, v19, v22, v23;
    void *v8, *v9, *v14, *v18, *v21;
    uint8_t v10;
    struct s_144ba1fa0_34 *v16;
    v256_t v24, v25;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a5;
    v2 = a1->f0x8_32;
    v4 = (uint16_t)a3 > (uint16_t)a4 ? (uint32_t)a3 : a4;
    v3 = (uint16_t)a3 < (uint16_t)a4 ? (uint32_t)a3 : a4;
    if (v2 != 0) {
        v5 = ((struct s_144ba1fa0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)((v3 | (v4 << 16)) % v2) << 3))));
        for (;;) {
            if (v5 == NULL) break;
            if (v3 != v5->f0x0_16 || (uint16_t)v4 != v5->f0x2_16) goto continue_144ba2008;
            v6 = v5->f0x4_32;
            v7 = (uint16_t)v6;
            v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 256) + 96);
            v9 = ((char *)(v8)) + (v7 << 3);
            if (*(uint16_u *)(((char *)(v9)) + ((uint64_t)(v6 >> 31) << 1) + 4) == 0xffff) {
                v10 = *(uint16_u *)(((char *)(v9)) + ((uint64_t)(~v6 >> 31) << 1) + 4) == 0xffff;
            } else {
                v10 = 0;
            }
            v11 = (uint64_t)v6 ^ 0x80000000;
            v12 = *(uint16_u *)(((char *)(v9)) + ((uint64_t)(~v6 >> 31) << 1) + 4) == 0xffff ? v6 : v11;
            v13 = (uint16_t)v12;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                *(uint16_u *)(((char *)(v8)) + (v13 << 3) + ((uint64_t)(~v12 >> 31) << 1) + 4) = v1;
                v11 = v12 + 0x80000000;
            } else {
                v14 = ((char *)(v8)) + (v13 << 3);
                v15 = v12 >> 31;
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v14)) + (v15 << 1)) != (uint16_t)a3 || *(uint16_u *)(((char *)(v14)) + ((uint64_t)(~v12 >> 31) << 1)) != (uint16_t)a4), 1)) {
                    v13 = v7;
                    v15 = v11 >> 31;
                } else {
                    v11 = v12;
                }
                *(uint16_u *)(((char *)(v8)) + (v13 << 3) + (v15 << 1) + 4) = v1;
            }
            *(uint32_u *)a2 = v11;
            return;
        continue_144ba2008:
            v5 = (struct s_144ba1fa0_32 *)v5->f0x8_64;
        }
    }
    v16 = ((struct s_1427b0490_39 *)(*(ptr_u *)(a1->f0x18_64 + 256)));
    v17 = v16->f0x68_16;
    *(uint32_u *)a2 = v17;
    v18 = (void *)v16->f0x60_64;
    if (v17 != v16->f0x6a_16) {
        v19 = v17;
        v20 = v1;
        v21 = v18;
    } else {
        local_50 = (uint64_t)a1;
        v22 = (uint64_t)v17 << 3;
        local_54 = a3;
        v21 = (void *)sub_144d9c140(2, v22 + 128);
        memcpy(v21, v18, v22);
        v23 = v22 + (uint64_t)v21;
        if (v21 != NULL) {
            *(uint64_u *)v23 = 0xffffffffffffffff;
        }
        v24 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
        v25 = v_eq32x8(v24, v24);
        *(v256_u *)(v23 + 96) = v25;
        *(v256_u *)(v23 + 72) = v25;
        *(v256_u *)(v23 + 40) = v25;
        *(v256_u *)(v23 + 8) = v25;
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v16->f0x6a_16 = v17 + 16;
        v16->f0x60_64 = (uint64_t)v21;
        v19 = v16->f0x68_16;
        v20 = a5;
        a3 = local_54;
        a1 = (struct s_144ba1fa0_0 *)local_50;
    }
    v16->f0x68_16 = v19 + 1;
    *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v19 << 3)) = (uint16_t)a3 | ((a4 << 16) | ((uint64_t)v20 << 32)) | 0xffff000000000000;
    *(uint16_u *)local_44 = v3;
    *(uint16_u *)&local_44[2] = v4;
    *(uint32_u *)sub_1412da7e0(a1, local_44) = v17;
    return;
}

int32_t sub_144ba21f0(struct s_144ba21f0_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v18, *v21, *v26;
    uint32_t v8, v9, v16, v19, v32;
    uint64_t v20, v25;
    uint16_t v22, v23, v27, v28;
    float v24;
    uint128_t v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (void *)a1->f0x30_64;
    local_48 = (uint64_t)a4;
    v3 = ((char *)(v2)) + (int64_t)a2 * 40;
    v4 = *(ptr_u *)v3;
    v5 = *(ptr_u *)(((char *)(v3)) + 8);
    if (v4 == v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v7 = (void *)sub_144f97130(((uint64_t)(((char *)(v5)) - (uint64_t)v4)));
        v6 = v7;
        do {
            if (v6 != NULL) {
                *(uint32_u *)v6 = *(uint32_u *)v4;
            }
            v6 = ((char *)(v6)) + 4;
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
    }
    v8 = *(uint32_u *)(((char *)(v3)) + 28);
    v9 = *(uint32_u *)(((char *)(v3)) + 32);
    v10 = ((char *)(v2)) + (int64_t)a3 * 40;
    v11 = *(ptr_u *)v10;
    v12 = *(ptr_u *)(((char *)(v10)) + 8);
    if (v11 == v12) {
        v13 = NULL;
        v14 = NULL;
    } else {
        v14 = (void *)sub_144f97130(((uint64_t)(((char *)(v12)) - (uint64_t)v11)));
        v13 = v14;
        do {
            if (v13 != NULL) {
                *(uint32_u *)v13 = *(uint32_u *)v11;
            }
            v13 = ((char *)(v13)) + 4;
            v11 = ((char *)(v11)) + 4;
        } while (v11 != v12);
    }
    if (__builtin_expect(!!(v8 != *(uint32_u *)(((char *)(v10)) + 28) && v9 == *(uint32_u *)(((char *)(v10)) + 32)), 1)) {
        if (a1->f0x10_16 == 0) {
            v15 = NULL;
        } else {
            v15 = (void *)a1->f0x8_64;
        }
        v16 = (((uint32_t)(uint64_t)v6 - (uint32_t)(uint64_t)v7) >> 2) & 0xffff;
        if (v16 != 0) {
            v17 = (void *)a1->f0x18_64;
            v18 = (void *)a1->f0x50_64;
            v19 = (((uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v14) >> 2) & 0xffff;
            v20 = 0;
            do {
                *(uint32_u *)a4 = v20;
                v21 = ((char *)(v17)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + (v20 << 2)) << 3);
                v22 = *(uint16_u *)v21;
                if (!((*(uint32_u *)(((char *)(v18)) + ((uint64_t)((uint32_t)v22 >> 5) << 2)) >> ((uint32_t)v22 & 0x1f)) & 1)) goto continue_b32;
                v23 = *(uint16_u *)(((char *)(v21)) + 2);
                if (!((*(uint32_u *)(((char *)(v18)) + ((uint64_t)((uint32_t)v23 >> 5) << 2)) >> ((uint32_t)v23 & 0x1f)) & 1) || v19 == 0) goto continue_b32;
                v24 = *(float_u *)&g_14a958470;
                v25 = 0;
                do {
                    *(uint32_u *)v1 = v25;
                    v26 = ((char *)(v17)) + ((uint64_t)*(uint16_u *)(((char *)(v14)) + (v25 << 2)) << 3);
                    v27 = *(uint16_u *)v26;
                    if (!((*(uint32_u *)(((char *)(v18)) + ((uint64_t)((uint32_t)v27 >> 5) << 2)) >> ((uint32_t)v27 & 0x1f)) & 1)) goto continue_b31;
                    v28 = *(uint16_u *)(((char *)(v26)) + 2);
                    if (!((*(uint32_u *)(((char *)(v18)) + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)v28 & 0x1f)) & 1)) goto continue_b31;
                    v29 = *(uint64_u *)(((char *)(v15)) + ((uint64_t)v22 << 3));
                    v30 = *(uint64_u *)(((char *)(v15)) + ((uint64_t)v27 << 3));
                    v31 = *(uint64_u *)(((char *)(v15)) + ((uint64_t)v28 << 3));
                    v32 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                    v33 = v_fsub32x4(v29, v31);
                    v34 = v_fmul32x4(v33, v33);
                    v35 = *(uint64_u *)(((char *)(v15)) + ((uint64_t)v23 << 3));
                    if (v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) && (v36 = v_fsub32x4(v35, v30), v37 = v_fmul32x4(v36, v36), v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) goto L_b34;
                    v38 = v_fsub32x4(v29, v30);
                    v39 = v_fmul32x4(v38, v38);
                    if (__builtin_expect(!!(v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))), 1)) {
                        v40 = v_fsub32x4(v35, v31);
                        v41 = v_fmul32x4(v40, v40);
                        if (v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) goto L_b34;
                    }
                continue_b31:
                    v25 = v25 + 1;
                } while (v19 != v25);
            continue_b32:
                v20 = v20 + 1;
            } while (v20 != v16);
        }
    }
    if (v14 == NULL) {
        v32 = 0;
    } else {
        v32 = 0;
    L_b34:
        sub_144d9c130(((uint64_t)(v14)));
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return v32;
}

int8_t sub_144ba2430(void *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    float v7;

    v1 = a5;
    v2 = a2 != 0 ? (uint64_t)a1 : 0;
    v3 = *(uint64_u *)(v2 + ((uint64_t)a3 << 3));
    v4 = *(uint64_u *)(v2 + ((uint64_t)a6 << 3));
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fmul32x4(v5, v5);
    v7 = *(float_u *)&g_14a958470;
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v7)) {
        return 1;
    }
    v8 = *(uint64_u *)(v2 + ((uint64_t)a4 << 3));
    v9 = *(uint64_u *)(v2 + ((uint64_t)v1 << 3));
    v10 = v_fsub32x4(v8, v9);
    v11 = v_fmul32x4(v10, v10);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v7 && (v12 = v_fsub32x4(v3, v9), v13 = v_fmul32x4(v12, v12), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v7)) {
        v14 = v_fsub32x4(v8, v4);
        v15 = v_fmul32x4(v14, v14);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v7) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_144ba24c0(struct s_144ba2b00_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1;
    int64_t v2, v3, v4;
    float v5, v6;

    v1 = ((a3 - (uint32_t)(uint64_t)a2) >> 2) & 0xffff;
    if (v1 == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = v1 - 1;
        v4 = 1;
        v5 = 0.0f;
        v2 = 0;
        for (;;) {
            v6 = as_f32((uint32_t)sub_144ba2a80(a1, *(uint32_u *)(((char *)(a2)) + (v4 << 2) - 4), *(uint32_u *)(((char *)(a2)) + ((v4 - v3 != 1 ? v4 : 0) << 2))));
            if (!(1e-7f > as_f32(as_u32(v6) & 0x7fffffff))) {
                if (0.0f > v5 * v6) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v5 = v6;
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 >= v1);
            if (v4 != v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_144ba25c0(void *a1, int32_t a2, struct s_144ba25c0_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v17, *v25, *v26, *v27;
    uint64_t v5, v9, v15, v16, v20, v21, v22, v23, v24;
    uint16_t v6;
    uint32_t v18;
    int64_t v19;

    v1 = ((char *)(a1)) + (int64_t)a2 * 40;
    v2 = ((char *)(v1)) + 16;
    v3 = *(ptr_u *)v2;
    v4 = *(ptr_u *)v1;
    v5 = (uint64_t)v3 - (uint64_t)v4;
    v6 = (uint16_t)((a3->f0x8_64 - a3->f0x0_64) >> 2);
    if (v6 <= (int32_t)(uint32_t)(v5 >> 2) || (uint64_t)((int64_t)v5 >> 2) >= v6) {
        v7 = v4;
    } else {
        v8 = *(ptr_u *)(((char *)(v1)) + 8);
        v9 = (uint64_t)v6 << 2;
        v7 = (void *)sub_144f97130(v9);
        v10 = v7;
        v11 = v4;
        while (v11 != v8) {
            if (v10 != NULL) {
                *(uint32_u *)v10 = *(uint32_u *)v11;
            }
            v11 = ((char *)(v11)) + 4;
            v10 = ((char *)(v10)) + 4;
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3 = ((char *)(v7)) + v9;
        *(ptr_u *)v1 = v7;
        *(ptr_u *)v2 = v3;
    }
    v12 = ((char *)(v1)) + 8;
    *(ptr_u *)v12 = v7;
    v13 = ((char *)(v1)) + 24;
    *(uint64_u *)v13 = 0;
    v14 = ((char *)(v1)) + 32;
    *(uint32_u *)v14 = 0;
    v15 = a3->f0x0_64;
    *(uint64_u *)v13 = a3->f0x18_64;
    *(uint32_u *)v14 = a3->f0x20_32;
    if (((a3->f0x8_32 - (uint32_t)v15) & 0x3fffc) == 0) {
        return;
    }
    v16 = 0;
    v17 = v7;
    do {
        v18 = *(uint32_u *)(v15 + (v16 << 2));
        if (v7 == v3) {
            v19 = (uint64_t)v3 - (uint64_t)v17;
            v20 = v19 >> 2;
            v21 = v20 + 1;
            v22 = v20 >> 1;
            v23 = v22 + v20;
            v24 = (v20 > 0x3fffffffffffffff - v22 ? 0x3fffffffffffffff : (v23 <= v21 ? v21 : v23)) << 2;
            v25 = (void *)sub_144f97130(v24);
            if (v25 != NULL) {
                *(uint32_u *)(((char *)(v25)) + v19) = v18;
            }
            v26 = v17;
            for (v27 = ((void *)((uint64_t)v25)); v26 != v3; v26 = ((void *)((uint64_t)v26 + 4)), v27 = ((void *)((uint64_t)v27 + 4))) {
                if (v27 != NULL) {
                    *(uint32_u *)v27 = *(uint32_u *)v26;
                }
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            v7 = ((char *)(v25)) + (v21 << 2);
            v3 = ((char *)(v25)) + v24;
            *(ptr_u *)v1 = v25;
            *(ptr_u *)v12 = v7;
            *(ptr_u *)v2 = v3;
            v17 = v25;
        } else {
            if (v7 != NULL) {
                *(uint32_u *)v7 = v18;
            }
            v7 = ((char *)(v7)) + 4;
            *(ptr_u *)v12 = v7;
        }
        v15 = a3->f0x0_64;
        v16 = v16 + 1;
    } while (v16 < (((a3->f0x8_32 - (uint32_t)v15) >> 2) & 0xffff));
    return;
}

void sub_144ba27b0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2 & 0xffff;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)v1 << 3) * 5;
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + v3 + 24;
        if (*(uint32_u *)v4 == a3) {
            *(uint32_u *)v4 = a4;
        }
        v3 = v3 + 40;
    } while (v2 != v3);
    return;
}

void sub_144ba27e0(void *a1, uint64_t a2, uint16_t a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6;

    v1 = a2 - (uint64_t)a1;
    if ((v1 & 0x7fff8) == 0) {
        return;
    }
    v2 = (v1 >> 3) & 0xffff;
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + (v3 << 3);
        v5 = ((char *)(v4)) + 4;
        if (*(uint16_u *)v5 == a3) {
            *(uint16_u *)v5 = a4;
        }
        v6 = ((char *)(v4)) + 6;
        if (*(uint16_u *)v6 == a3) {
            *(uint16_u *)v6 = a4;
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_144ba2820(struct s_144ba2820_0 *a1, int32_t a2)
{
    uint64_t v1, v8, v9, v10, v12, v14, v21, v25, v26, v27, v28, v29, v33, v34;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v11, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v30, *v31,
        *v32;
    uint32_t v23;
    int64_t v24;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x48_64;
    if ((uint32_t)(uint16_t)v1 - 1 != (uint32_t)a2) {
        v2 = (void *)a1->f0x30_64;
        local_58 = (uint64_t)a1;
        local_5c = a2;
        v3 = ((char *)(v2)) + (int64_t)a2 * 40;
        v4 = ((char *)(v2)) + (uint64_t)(uint16_t)((uint32_t)v1 - 1) * 40;
        v5 = ((char *)(v3)) + 16;
        v6 = *(ptr_u *)v5;
        v7 = *(ptr_u *)v3;
        v8 = *(uint64_u *)v4;
        v9 = *(uint64_u *)(((char *)(v4)) + 16) - v8;
        v10 = (uint64_t)v6 - (uint64_t)v7;
        if ((int32_t)(uint32_t)(v9 >> 2) <= (int32_t)(uint32_t)(v10 >> 2)) {
            v11 = v7;
        } else {
            v12 = (uint16_t)(v9 >> 2);
            if ((uint64_t)((int64_t)v10 >> 2) >= v12) {
                v11 = v7;
            } else {
                v13 = *(ptr_u *)(((char *)(v3)) + 8);
                v14 = v12 << 2;
                v11 = (void *)sub_144f97130(v14);
                v15 = v11;
                v16 = v7;
                while (v16 != v13) {
                    if (v15 != NULL) {
                        *(uint32_u *)v15 = *(uint32_u *)v16;
                    }
                    v16 = ((char *)(v16)) + 4;
                    v15 = ((char *)(v15)) + 4;
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
                v6 = ((char *)(v11)) + v14;
                *(ptr_u *)v3 = v11;
                *(ptr_u *)v5 = v6;
                v8 = *(uint64_u *)v4;
            }
        }
        v17 = ((char *)(v3)) + 8;
        *(ptr_u *)v17 = v11;
        v18 = ((char *)(v3)) + 24;
        *(uint64_u *)v18 = 0;
        v19 = ((char *)(v3)) + 32;
        *(uint32_u *)v19 = 0;
        v20 = ((char *)(v4)) + 8;
        if (((*(uint32_u *)v20 - (uint32_t)v8) & 0x3fffc) != 0) {
            local_48 = (uint64_t)v4;
            local_50 = (uint64_t)v3;
            v21 = 0;
            v22 = v11;
            do {
                v23 = *(uint32_u *)(v8 + (v21 << 2));
                if (v11 == v6) {
                    v24 = (uint64_t)v6 - (uint64_t)v22;
                    v25 = v24 >> 2;
                    v26 = v25 + 1;
                    v27 = v25 >> 1;
                    v28 = v27 + v25;
                    v29 = (v25 > 0x3fffffffffffffff - v27 ? 0x3fffffffffffffff : (v28 <= v26 ? v26 : v28)) << 2;
                    v30 = (void *)sub_144f97130(v29);
                    if (v30 != NULL) {
                        *(uint32_u *)(((char *)(v30)) + v24) = v23;
                    }
                    v31 = v30;
                    v32 = v22;
                    while (v32 != v6) {
                        if (v31 != NULL) {
                            *(uint32_u *)v31 = *(uint32_u *)v32;
                        }
                        v32 = ((char *)(v32)) + 4;
                        v31 = ((char *)(v31)) + 4;
                    }
                    if (v22 != NULL) {
                        sub_144d9c130(((uint64_t)(v22)));
                    }
                    v11 = ((char *)(v30)) + (v26 << 2);
                    v6 = ((char *)(v30)) + v29;
                    *(ptr_u *)v3 = v30;
                    *(ptr_u *)v17 = v11;
                    *(ptr_u *)v5 = v6;
                    v8 = *(uint64_u *)v4;
                    v22 = v30;
                } else {
                    if (v11 != NULL) {
                        *(uint32_u *)v11 = v23;
                    }
                    v11 = ((char *)(v11)) + 4;
                    *(ptr_u *)v17 = v11;
                }
                v21 = v21 + 1;
            } while (v21 < (((*(uint32_u *)v20 - (uint32_t)v8) >> 2) & 0xffff));
        }
        *(uint64_u *)v18 = *(uint64_u *)(((char *)(v4)) + 24);
        *(uint32_u *)v19 = *(uint32_u *)(((char *)(v4)) + 32);
        sub_144ba27e0(((void *)(a1->f0x18_64)), a1->f0x20_64, (uint16_t)(a1->f0x48_32 - 1), (uint16_t)a2);
        v1 = a1->f0x48_64;
    }
    v33 = v1 - 1;
    a1->f0x48_64 = v33;
    v34 = a1->f0x30_64 + v33 * 40;
    *(uint64_u *)(v34 + 8) = *(uint64_u *)v34;
    *(uint64_u *)(v34 + 24) = 0;
    *(uint32_u *)(v34 + 32) = 0;
    return;
}

uint128_t sub_144ba2a80(struct s_144ba2b00_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    if ((int32_t)a2 < 0) {
        v1 = (uint64_t)&local_28;
        v2 = (uint64_t)&local_20;
    } else {
        v1 = (uint64_t)&local_20;
        v2 = (uint64_t)&local_28;
    }
    sub_144ba2b00(a1, a2, ((void *)(v1)), ((void *)(v2)));
    if (__builtin_expect(!!(a3 < 0), 1)) {
        v3 = (uint64_t)&local_30;
        v4 = (uint64_t)local_18;
    } else {
        v3 = (uint64_t)local_18;
        v4 = (uint64_t)&local_30;
    }
    sub_144ba2b00(a1, (uint16_t)a3, ((void *)(v3)), ((void *)(v4)));
    v5 = local_28;
    v6 = v_fsub32x4((uint128_t)local_30, v5);
    v7 = v_fmul32x4(v_fsub32x4(v5, (uint128_t)local_20), v_shuffle32x4(v6, v6, 1, 0, 6, 7));
    return v_fsub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
}

void sub_144ba2b00(struct s_144ba2b00_0 *a1, uint16_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x10_16 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    v2 = a1->f0x18_64 + ((uint64_t)a2 << 3);
    *(uint64_u *)a3 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)v2 << 3));
    *(uint64_u *)a4 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)(v2 + 2) << 3));
    return;
}

void sub_144ba2b40(struct s_144ba2b40_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v9, *v11, *v16, *v19, *v20, *v21, *v23, *v24, *v25, *v27, *v28, *v30, *v31, *v32,
        *v34, *v35, *v37, *v39, *v40, *v42, *v45;
    int64_t v4, v5, v6, v7, v8, v10, v12, v13, v14, v15, v17, v18, v22, v26, v29, v44, v46;
    uint32_t v33, v36, v38;
    uint128_t v41, v43;
    uint8_t local_78[24];

    *(uint64_u *)&local_78[16] = 0;
    *(uint128_t *)local_78 = 0;
    if (a2 == 0) {
        v1 = NULL;
        v2 = NULL;
        v3 = NULL;
    } else {
        if (a2 > 0x666666666666666) {
            sub_14217bc60();
            __trap("bp");
        }
        v4 = (a2 << 3) + (a2 << 5);
        v2 = (void *)sub_144f97130(v4);
        *(ptr_u *)local_78 = v2;
        *(ptr_u *)&local_78[8] = v2;
        v1 = ((char *)(v2)) + v4;
        *(ptr_u *)&local_78[16] = v1;
        v3 = v1;
    }
    v5 = a1->f0x8_64;
    v6 = a1->f0x0_64;
    v7 = v5 - v6;
    if (v5 != v6) {
        v8 = ((int64_t)v7 >> 3) * -3689348814741910323;
        if ((uint64_t)v1 - (uint64_t)v2 >= v7) {
            v9 = v2;
            v10 = v8;
            do {
                if (v9 != NULL) {
                    *(v256_u *)v9 = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v9)) + 32) = 0;
                }
                v9 = ((char *)(v9)) + 40;
                v10 = v10 - 1;
            } while (v10 != 0);
            *(ptr_u *)&local_78[8] = v9;
            v11 = v2;
        } else {
            if (v8 > 0x666666666666666) {
                sub_14217bc60();
                __trap("bp");
            }
            v12 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 3) * -3689348814741910323;
            v13 = v12 >> 1;
            v14 = v13 + v12;
            v15 = v12 > 0x666666666666666 - v13 ? 0x666666666666666 : (v14 <= v8 ? v8 : v14);
            v11 = (void *)sub_144f97130((v15 << 3) + (v15 << 5));
            v16 = v11;
            v17 = v8;
            do {
                if (v16 != NULL) {
                    *(v256_u *)v16 = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v16)) + 32) = 0;
                }
                v16 = ((char *)(v16)) + 40;
                v17 = v17 - 1;
            } while (v17 != 0);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
                v5 = a1->f0x8_64;
                v6 = a1->f0x0_64;
                v8 = ((int64_t)(v5 - v6) >> 3) * -3689348814741910323;
            }
            *(ptr_u *)local_78 = v11;
            *(ptr_u *)&local_78[8] = ((char *)(v11)) + v7;
            *(ptr_u *)&local_78[16] = ((char *)(v11)) + v15 * 40;
        }
        if (v5 == v6) {
            v2 = v11;
        } else {
            v18 = 32;
            do {
                v19 = (void *)a1->f0x0_64;
                if (v11 != v19) {
                    v20 = ((char *)(v11)) + v18;
                    v21 = ((char *)(v20)) - 32;
                    v22 = *(uint64_u *)v21;
                    v23 = ((char *)(v19)) + v18;
                    v24 = ((char *)(v23)) - 32;
                    *(uint64_u *)v21 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v22;
                    v25 = ((char *)(v20)) - 24;
                    v26 = *(uint64_u *)v25;
                    v27 = ((char *)(v23)) - 24;
                    *(uint64_u *)v25 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = v26;
                    v28 = ((char *)(v20)) - 16;
                    v29 = *(uint64_u *)v28;
                    v30 = ((char *)(v23)) - 16;
                    *(uint64_u *)v28 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v29;
                }
                v31 = ((char *)(v11)) + v18;
                v32 = ((char *)(v31)) - 8;
                v33 = *(uint32_u *)v32;
                v34 = ((char *)(v19)) + v18;
                v35 = ((char *)(v34)) - 8;
                *(uint32_u *)v32 = *(uint32_u *)v35;
                *(uint32_u *)v35 = v33;
                v36 = *(uint32_u *)v31;
                *(uint32_u *)v31 = *(uint32_u *)v34;
                *(uint32_u *)v34 = v36;
                v37 = ((char *)(v31)) - 4;
                v38 = *(uint32_u *)v37;
                v39 = ((char *)(v34)) - 4;
                *(uint32_u *)v37 = *(uint32_u *)v39;
                *(uint32_u *)v39 = v38;
                v18 = v18 + 40;
                v8 = v8 - 1;
            } while (v8 != 0);
            v2 = *(ptr_u *)local_78;
        }
    }
    v40 = (void *)a1->f0x0_64;
    v41 = *(uint128_u *)a1;
    a1->f0x0_64 = (uint64_t)v2;
    v42 = (void *)a1->f0x8_64;
    v43 = *(uint128_u *)&local_78[8];
    v44 = a1->f0x10_64;
    *(uint128_t *)local_78 = v41;
    *(uint64_u *)&local_78[16] = v44;
    *(uint128_u *)&a1->f0x8_64 = v43;
    if (v40 == NULL) {
        return;
    }
    if (v40 == v42) {
        sub_144d9c130(((uint64_t)(v40))); return;
    }
    v45 = v40;
    do {
        v46 = *(uint64_u *)v45;
        if (v46 != 0) {
            sub_144d9c130(v46);
            *(uint128_u *)v45 = 0;
            *(uint64_u *)(((char *)(v45)) + 16) = 0;
        }
        v45 = ((char *)(v45)) + 40;
    } while (v45 != v42);
    sub_144d9c130(((uint64_t)(v40))); return;
}

void sub_144ba2e10(struct s_144ba2e10_0 *a1, struct s_144ba2e10_1 *a2)
{
    struct s_144ba2e10_32 *v1, *v11, *v24, *v26, *v27;
    void *v2, *v3, *v20, *v28, *v31, *v32, *v34;
    uint64_t v4, v5, v6, v7, v8, v10, v14, v15, v16, v17, v18, v22, v25, v29, v30, v33;
    uint32_t v9;
    struct s_144ba2e10_33 *v12, *v19, *v21;
    int64_t v13;
    uint128_t v23;
    uint64_t local_80;

    v1 = (struct s_144ba2e10_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)v1 == a1->f0x10_64), 0)) {
        v2 = (void *)a2->f0x0_64;
        v3 = (void *)a2->f0x8_64;
        if (v2 == v3) {
            local_80 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v7 = (uint64_t)v3 - (uint64_t)v2;
            v6 = sub_144f97130(v7);
            v4 = v6;
            do {
                if (v4 != 0) {
                    *(uint32_u *)v4 = *(uint32_u *)v2;
                }
                v4 = v4 + 4;
                v2 = ((char *)(v2)) + 4;
            } while (v2 != v3);
            local_80 = v6;
            v5 = v6 + v7;
        }
        v9 = a2->f0x20_32;
        v8 = a2->f0x18_64;
        v10 = (int64_t)((uint64_t)v1 - a1->f0x0_64) >> 3;
        sub_144ba2b40(a1, v10 * 0x999999999999999a + (v10 * 0xcccccccccccccccd == 0));
        v11 = (struct s_144ba2e10_32 *)a1->f0x8_64;
        if ((uint64_t)v11 == a1->f0x10_64) {
            v12 = (struct s_144ba2e10_33 *)a1->f0x0_64;
            v13 = (uint64_t)v11 - (uint64_t)v12;
            v14 = (v13 >> 3) * -3689348814741910323;
            v15 = v14 + 1;
            v16 = v14 >> 1;
            v17 = v16 + v14;
            v18 = v14 > 0x666666666666666 - v16 ? 0x666666666666666 : (v17 <= v15 ? v15 : v17);
            v19 = (struct s_144ba2e10_33 *)sub_144f97130((v18 << 3) + (v18 << 5));
            if (v19 != NULL) {
                v20 = ((char *)((void *)v19)) + v13;
                *(uint32_u *)(((char *)(v20)) + 32) = 0;
                *(v256_u *)v20 = v256(0, 0, 0, 0);
            }
            if ((void *)v12 != v11) {
                v21 = v19;
                do {
                    if (v21 != NULL) {
                        v22 = v12->f0x10_64;
                        v23 = *(uint128_u *)v12;
                        v12->f0x10_64 = 0;
                        *(uint128_u *)v12 = 0;
                        *(uint128_u *)v21 = v23;
                        v21->f0x10_64 = v22;
                        v21->f0x18_64 = v12->f0x18_64;
                        v21->f0x20_32 = v12->f0x20_32;
                    }
                    v12 = ((struct s_14193de10_1 *)(((char *)((void *)v12)) + 40));
                    v21 = ((struct s_14193de10_1 *)(((char *)((void *)v21)) + 40));
                } while ((void *)v12 != v11);
                v12 = (struct s_144ba2e10_33 *)a1->f0x0_64;
            }
            if (v12 != NULL) {
                v24 = (struct s_144ba2e10_32 *)a1->f0x8_64;
                if ((void *)v12 != v24) {
                    do {
                        v25 = v12->f0x0_64;
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                            *(uint128_u *)v12 = 0;
                            v12->f0x10_64 = 0;
                        }
                        v12 = ((struct s_14193de10_1 *)(((char *)((void *)v12)) + 40));
                    } while ((void *)v12 != v24);
                    v12 = (struct s_144ba2e10_33 *)a1->f0x0_64;
                }
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x0_64 = (uint64_t)v19;
            v26 = ((struct s_144b9f0b0_36 *)(((char *)((void *)v19)) + v15 * 40));
            a1->f0x8_64 = (uint64_t)v26;
            a1->f0x10_64 = (uint64_t)v19 + v18 * 40;
        } else {
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v27 = NULL;
            } else {
                v11->f0x20_32 = 0;
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                v27 = (struct s_144ba2e10_32 *)a1->f0x8_64;
            }
            v26 = ((struct s_144b9f0b0_36 *)(((char *)((void *)v27)) + 40));
            a1->f0x8_64 = (uint64_t)v26;
        }
        a1->f0x18_64 = a1->f0x18_64 + 1;
        v28 = ((char *)((void *)v26)) - 40;
        v29 = *(uint64_u *)v28;
        *(uint64_u *)v28 = v6;
        *(uint64_u *)(((char *)((void *)v26)) - 32) = v4;
        *(uint64_u *)(((char *)((void *)v26)) - 24) = v5;
        *(uint32_u *)(((char *)((void *)v26)) - 8) = v9;
        *(uint64_u *)(((char *)((void *)v26)) - 16) = v8;
        if (v29 != 0) {
            sub_144d9c130(v29); return;
        }
    } else {
        if (v1 == NULL) {
            v30 = 0;
        } else {
            v1->f0x10_64 = 0;
            *(uint128_u *)v1 = 0;
            v31 = (void *)a2->f0x0_64;
            v32 = (void *)a2->f0x8_64;
            if (v31 != v32) {
                v33 = (uint64_t)v32 - (uint64_t)v31;
                v34 = (void *)sub_144f97130(v33);
                v1->f0x0_64 = (uint64_t)v34;
                v1->f0x10_64 = v33 + (uint64_t)v34;
                do {
                    if (v34 != NULL) {
                        *(uint32_u *)v34 = *(uint32_u *)v31;
                    }
                    v34 = ((char *)(v34)) + 4;
                    v31 = ((char *)(v31)) + 4;
                } while (v31 != v32);
                v1->f0x8_64 = (uint64_t)v34;
            }
            v1->f0x20_32 = a2->f0x20_32;
            v1->f0x18_64 = a2->f0x18_64;
            v30 = a1->f0x8_64;
        }
        a1->f0x8_64 = v30 + 40;
        a1->f0x18_64 = a1->f0x18_64 + 1;
    }
    return;
}

void sub_144ba3110(struct s_144ba3110_0 *a1, struct s_144ba3530_1 *a2, struct s_144ba3530_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v21, v22, v28, v29, v36, v37, v38, v40, v44, v46, v61, v69,
        v70, v71;
    struct s_144ba3110_32 *v7, *v8, *v11, *v31, *v58;
    uint16_t v12, v15, v33, v48, v49, v51, v52, v53, v54, v55, v62;
    void *v13, *v18, *v19, *v23, *v25, *v26, *v34, *v39, *v43, *v47, *v50, *v59, *v60, *v64, *v65, *v66,
        *v68;
    int32_t v14, v17, v27, v30, v42, v67;
    uint32_t v16, v24, v35, v41, v45, v56, v57, v63;
    int64_t v20;
    struct s_144ba3110_33 *v32;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = a1->f0x18_64;
    a1->f0x68_32 = *(uint16_u *)(a1->f0x60_64 + 16);
    if (v1 != 0) {
        v2 = a1->f0x0_64;
        v3 = (v1 << 3) + (v1 << 5);
        do {
            v4 = v2 + v3;
            *(uint64_u *)(v4 - 32) = *(uint64_u *)(v4 - 40);
            *(uint64_u *)(v4 - 16) = 0;
            *(uint32_u *)(v4 - 8) = 0;
            v3 = v3 - 40;
        } while (v3 != 0);
        a1->f0x18_64 = 0;
    }
    v5 = a1->f0x20_64;
    v6 = a1->f0x38_64;
    local_58 = (uint64_t)&a1->f0x18_64;
    a1->f0x28_64 = v5;
    a1->f0x40_64 = v6;
    sub_144ba3530(((struct s_14001b8c0_0 *)(local_4c)), a2, a3);
    sub_144ba35a0(a1, ((struct s_14001b020_1 *)(local_4c)));
    v7 = (struct s_144ba3110_32 *)a1->f0x60_64;
    sub_144ba36c0(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 32)), ((v7->f0x20_32 - v7->f0x18_32) >> 3) & 0xffff);
    sub_144ba3c80(a1, ((uint64_t)(local_4c)));
    v8 = (struct s_144ba3110_32 *)a1->f0x60_64;
    if (v8->f0x48_16 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            sub_144ba4030(a1, ((struct s_141137170_32 *)(v8->f0x30_64 + v9)));
            v8 = (struct s_144ba3110_32 *)a1->f0x60_64;
            v10 = v10 + 1;
            v9 = v9 + 40;
        } while (v10 < v8->f0x48_16);
    }
    sub_144ba36c0(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 56)), (int64_t)(int32_t)a1->f0x68_32);
    v11 = (struct s_144ba3110_32 *)a1->f0x60_64;
    v12 = v11->f0x10_16;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v13 = (void *)v11->f0x8_64;
    }
    v14 = a1->f0x68_32;
    if (v14 < 1) {
        v15 = v12;
        v16 = 0;
        v17 = v14;
    } else {
        v18 = (void *)a1->f0x38_64;
        v19 = (void *)a1->f0x50_64;
        v20 = 0;
        v16 = 0;
        v17 = v14;
        do {
            v21 = (uint64_t)((uint32_t)v20 >> 5) << 2;
            if ((*(uint32_u *)(((char *)(v19)) + v21) >> ((uint32_t)v20 & 0x1f)) & 1) {
                *(uint16_u *)(((char *)(v18)) + (v20 << 1)) = 0xffff;
            } else {
                *(uint16_u *)(((char *)(v18)) + (v20 << 1)) = v16;
                v22 = (uint16_t)v16;
                v23 = (void *)v11->f0x50_64;
                v24 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
                if (__builtin_expect(!!((*(uint32_u *)(((char *)(v23)) + v21) & ((uint32_t)1 << ((uint8_t)v20 & 0x1f))) == 0), 0)) {
                    v25 = ((char *)(v23)) + ((uint64_t)((uint32_t)(uint16_t)v16 >> 5) << 2);
                    *(uint32_u *)v25 = *(uint32_u *)v25 & ~v24;
                } else {
                    v26 = ((char *)(v23)) + ((uint64_t)((uint32_t)(uint16_t)v16 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 | v24;
                }
                *(uint64_u *)(((char *)(v13)) + (v22 << 3)) = *(uint64_u *)(((char *)(v13)) + (v20 << 3));
                v17 = a1->f0x68_32;
                v16 = v22 + 1;
            }
            v20 = v20 + 1;
        } while (v20 < v17);
        v15 = v11->f0x10_16;
    }
    v27 = v15;
    v28 = (uint16_t)v16;
    v29 = (uint32_t)(v27 - v17);
    if (__builtin_expect(!!(v27 > v17), 1)) {
        memmove(((char *)(v13)) + (v28 << 3), ((char *)(v13)) + ((int64_t)v17 << 3), v29 << 3);
        v11 = (struct s_144ba3110_32 *)a1->f0x60_64;
    }
    v30 = v29 + v28;
    if (__builtin_expect(!!(v11->f0x12_16 >= (uint16_t)v30), 0)) {
        v31 = v11;
        v32 = ((struct s_140594db0_1 *)(((char *)((void *)a1)) + 56));
    } else {
        local_68 = (uint64_t)&a1->f0x38_64;
        v33 = v11->f0x10_16;
        v34 = (void *)v11->f0x8_64;
        local_60 = v29;
        v35 = (uint32_t)v30 & 0xffff;
        if (v35 == 0) {
            v36 = 0;
        } else {
            v36 = sub_144d9c140(4, v35 << 3);
        }
        if (v33 != 0) {
            v37 = (uint32_t)v33 << 3;
            v38 = 0;
            do {
                v39 = (void *)(v36 + v38);
                if (__builtin_expect(!!(v39 != NULL), 0)) {
                    *(uint64_u *)v39 = *(uint64_u *)(((char *)(v34)) + v38);
                }
                v38 = v38 + 8;
            } while (v37 != v38);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        v11->f0x12_16 = v30;
        v11->f0x8_64 = v36;
        v31 = (struct s_144ba3110_32 *)a1->f0x60_64;
        v32 = (struct s_144ba3110_33 *)local_68;
        v29 = local_60;
    }
    v11->f0x10_16 = v30;
    v40 = v31->f0x18_64;
    v41 = v31->f0x20_64 - v40;
    if ((v41 & 0x7fff8) != 0) {
        v42 = a1->f0x68_32;
        v45 = v42 - v16;
        v43 = (void *)v32->f0x0_64;
        v44 = (v41 >> 3) & 0xffff;
        v46 = 0;
        do {
            v47 = (void *)(v40 + (v46 << 3));
            v48 = *(uint16_u *)v47;
            if (v42 <= v48) {
                v49 = v48 - v45;
            } else {
                v49 = *(uint16_u *)(((char *)(v43)) + ((uint64_t)v48 << 1));
            }
            *(uint16_u *)v47 = v49;
            v50 = ((char *)(v47)) + 2;
            v51 = *(uint16_u *)v50;
            if (v42 <= v51) {
                v52 = v51 - v45;
            } else {
                v52 = *(uint16_u *)(((char *)(v43)) + ((uint64_t)v51 << 1));
            }
            *(uint16_u *)v50 = v52;
            v46 = v46 + 1;
        } while (v44 != v46);
    }
    v53 = v31->f0x5a_16;
    v54 = v53 + (uint32_t)v29;
    if (__builtin_expect(!!(v53 < v54), 0)) {
        v55 = v31->f0x58_16;
        v56 = (uint32_t)v54 + 31;
        v57 = v56 >> 5;
        if (v57 <= v55) {
            v58 = v31;
        } else {
            v59 = (void *)sub_144f97130(v57 << 2);
            if (__builtin_expect(!!(v55 != 0), 0)) {
                v60 = (void *)v31->f0x50_64;
                local_68 = (uint64_t)v59;
                local_60 = (uint64_t)v60;
                memcpy(v59, v60, (uint32_t)v55 << 2);
                v61 = local_60;
                if (v61 == 0) {
                    v62 = v55;
                    v59 = (void *)local_68;
                } else {
                    sub_144d9c130(v61);
                    v62 = v31->f0x58_16;
                    v59 = (void *)local_68;
                }
            } else {
                v62 = 0;
            }
            v63 = v57 - v62;
            v64 = ((char *)(v59)) + ((uint64_t)v62 << 2);
            if (v63 != 1) {
                memset(v64, 0, (int64_t)(int32_t)(v63 << 2));
            } else {
                *(uint32_u *)v64 = 0;
            }
            v31->f0x58_16 = (uint16_t)(v56 >> 5);
            v31->f0x50_64 = (uint64_t)v59;
            v58 = (struct s_144ba3110_32 *)a1->f0x60_64;
        }
        v31->f0x5a_16 = v54;
        v31 = v58;
    }
    v65 = (void *)local_58;
    if ((int32_t)v29 >= 1) {
        v66 = (void *)v31->f0x50_64;
        do {
            v67 = (uint32_t)v28 + 1;
            v68 = ((char *)(v66)) + ((uint64_t)((uint32_t)v28 >> 5) << 2);
            *(uint32_u *)v68 = *(uint32_u *)v68 | ((uint32_t)1 << ((uint8_t)v28 & 0x1f));
            v28 = (uint32_t)v67;
        } while (v67 < v30);
    }
    if ((void *)&v31->f0x30_64 != a1) {
        v69 = v31->f0x30_64;
        v31->f0x30_64 = a1->f0x0_64;
        a1->f0x0_64 = v69;
        v70 = v31->f0x38_64;
        v31->f0x38_64 = a1->f0x8_64;
        a1->f0x8_64 = v70;
        v71 = v31->f0x40_64;
        v31->f0x40_64 = a1->f0x10_64;
        a1->f0x10_64 = v71;
    }
    sub_1401f4510(((char *)((void *)v31)) + 72, v65);
    return;
}

struct s_144ba3530_0 *sub_144ba3530(struct s_144ba3530_0 *a1, struct s_144ba3530_1 *a2, struct s_144ba3530_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x4_f32 - a3->f0x4_f32;
    a1->f0x0_f32 = v1;
    v2 = a3->f0x0_f32 - a2->f0x0_f32;
    v3 = f32_fma(v2, v2, v1 * v1);
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f);
    v6 = v5 * v1;
    v7 = v5 * v2;
    a1->f0x0_f32 = v6;
    a1->f0x4_f32 = v7;
    a1->f0x8_f32 = f32_fma(v6, a2->f0x0_f32, v7 * a2->f0x4_f32);
    return a1;
}

void sub_144ba35a0(struct s_144ba35a0_0 *a1, struct s_144ba35a0_1 *a2)
{
    uint16_t v1, v12;
    uint64_t v2, v5, v7, v9, v10, v14, v18;
    int32_t v3, v4, v16;
    void *v6, *v8, *v17, *v20;
    struct s_144ba35a0_32 *v11;
    bool v13;
    uint128_t v15, v19;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint16_u *)(a1->f0x60_64 + 16);
    if (a1->f0x5a_16 <= v1) {
        v2 = a1->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = (uint32_t)v1 + 31;
        a1->f0x50_64 = 0;
        a1->f0x5a_16 = v1;
        v4 = v3 >> 5;
        a1->f0x58_16 = (uint16_t)(v3 >> 5);
        if (v1 != 0) {
            v5 = v4 << 2;
            v6 = (void *)sub_144f97130(v5);
            a1->f0x50_64 = (uint64_t)v6;
            v7 = 0;
            memset(v6, v7, v5);
        }
    } else {
        v8 = (void *)a1->f0x50_64;
        v9 = 0;
        v10 = (uint32_t)a1->f0x58_16 << 2;
        memset(v8, v9, v10);
    }
    v11 = (struct s_144ba35a0_32 *)a1->f0x60_64;
    v12 = v11->f0x10_16;
    v13 = v12 == 0;
    if (v13) {
        v14 = v12;
    } else {
        v14 = v11->f0x8_64;
    }
    if (v13) {
        return;
    }
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_32;
    v17 = (void *)a1->f0x50_64;
    v18 = 0;
    do {
        v19 = *(uint64_u *)(v14 + (v18 << 3));
        local_78 = v15;
        local_68 = v19;
        if (__builtin_expect(!!((uint8_t)sub_144ba4ac0(&local_68, &local_78, v16) != 0), 1)) {
            v20 = ((char *)(v17)) + ((uint64_t)((uint32_t)v18 >> 5) << 2);
            *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
        }
        v18 = v18 + 1;
    } while (v12 != v18);
    return;
}

void sub_144ba36c0(struct s_144ba36c0_0 *a1, uint64_t a2)
{
    uint128_t xmm6;
    void *v1, *v2, *v11, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v35, *v49, *v50;
    int64_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v15, v17;
    v256_t v12, v13, v14, v16, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint128_t v47, v48;
    uint64_t local_170;
    uint64_t local_160;
    uint64_t local_158;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    v4 = v3 >> 1;
    v5 = a2 - v4;
    if (a2 >= v4) {
        if (a2 <= v4) {
            return;
        }
        v6 = (int64_t)(a1->f0x10_64 - (uint64_t)v2) >> 1;
        if (v6 >= a2) {
            if (a2 == v4) {
                a1->f0x8_64 = (uint64_t)v1;
                return;
            }
            v7 = v4 - a2;
            do {
                if (v1 != NULL) {
                    *(uint16_u *)v1 = 0;
                }
                v1 = ((char *)(v1)) + 2;
                v7 = v7 + 1;
            } while (v7 != 0);
            a1->f0x8_64 = (uint64_t)v1;
        } else {
            local_160 = (uint64_t)v1;
            local_158 = (uint64_t)v2;
            local_170 = (uint64_t)a1;
            if ((int64_t)a2 < 0) {
                sub_14217bc60();
                __trap("bp");
            }
            v8 = v6 >> 1;
            v9 = v8 + v6;
            v10 = (v6 > (v8 ^ 0x7fffffffffffffff) ? 0x7fffffffffffffff : (v9 <= a2 ? a2 : v9)) << 1;
            v11 = (void *)sub_144f97130(v10);
            v12 = concat256_128(__clobbered_ymm6h, xmm6);
            v13 = v_eq32x8(v12, v12);
            v14 = zext256_64(v5 - 1);
            v15 = (v5 + 15) & 0xfffffffffffffff0;
            v16 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            do {
                v18 = ((char *)(v11)) + v3;
                v19 = ((char *)(v18)) + 6;
                v20 = ((char *)(v18)) + 4;
                v21 = ((char *)(v18)) + 2;
                v22 = ((char *)(v18)) + 12;
                v23 = ((char *)(v18)) + 14;
                v24 = ((char *)(v18)) + 8;
                v25 = ((char *)(v18)) + 10;
                v26 = ((char *)(v18)) + 16;
                v27 = ((char *)(v18)) + 22;
                v28 = ((char *)(v18)) + 28;
                v29 = ((char *)(v18)) + 26;
                v30 = ((char *)(v18)) + 18;
                v31 = ((char *)(v18)) + 20;
                v32 = ((char *)(v18)) + 30;
                v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v21, 0, 2)), v256(0, 0, 0, 0))));
                v34 = v_shuffle64x4(v33, v33, 0, 2, 1, 3);
                v35 = ((char *)(v18)) + 24;
                v36 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))));
                v38 = v_shuffle64x4(v37, v37, 0, 2, 1, 3);
                v39 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v13)), v_truncsats32to16x8(xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v13)));
                v40 = v_shuffle64x4(v39, v39, 0, 2, 1, 3);
                v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0xf, 0xe, 0xd, 0xc)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0xb, 0xa, 0x9, 0x8)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
                v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
                v45 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v13)), v_truncsats32to16x8(xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v13)));
                v46 = v_shuffle64x4(v45, v45, 0, 2, 1, 3);
                v47 = (((uint128_t)v_truncsats16to8x8(extract128_256(v46, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v46))) & (((uint128_t)v_truncsats16to8x8(extract128_256(v40, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v40)));
                if (((uint8_t)v47 & 1) != 0) {
                    *(uint16_u *)v18 = 0;
                }
                v48 = v_shuffle32x4(v47, v47, 0, 2, 1, 3);
                if (((uint8_t)(v48 >> 8) & 1) != 0) {
                    *(uint16_u *)v21 = 0;
                }
                if (((uint8_t)(v48 >> 16) & 1) != 0) {
                    *(uint16_u *)v20 = 0;
                }
                if (((uint8_t)(v48 >> 24) & 1) != 0) {
                    *(uint16_u *)v19 = 0;
                }
                if (((uint8_t)(v48 >> 32) & 1) != 0) {
                    *(uint16_u *)v24 = 0;
                }
                if (((uint8_t)(v48 >> 40) & 1) != 0) {
                    *(uint16_u *)v25 = 0;
                }
                if (((uint8_t)(v48 >> 48) & 1) != 0) {
                    *(uint16_u *)v22 = 0;
                }
                if (((uint8_t)(v48 >> 56) & 1) != 0) {
                    *(uint16_u *)v23 = 0;
                }
                if (((uint8_t)(v48 >> 64) & 1) != 0) {
                    *(uint16_u *)v26 = 0;
                }
                if (((uint8_t)(v48 >> 72) & 1) != 0) {
                    *(uint16_u *)v30 = 0;
                }
                if (((uint8_t)(v48 >> 80) & 1) != 0) {
                    *(uint16_u *)v31 = 0;
                }
                if (((uint8_t)(v48 >> 88) & 1) != 0) {
                    *(uint16_u *)v27 = 0;
                }
                if (((uint8_t)(v48 >> 96) & 1) != 0) {
                    *(uint16_u *)v35 = 0;
                }
                if (((uint8_t)(v48 >> 104) & 1) != 0) {
                    *(uint16_u *)v29 = 0;
                }
                if (((uint8_t)(v48 >> 112) & 1) != 0) {
                    *(uint16_u *)v28 = 0;
                }
                if (((uint8_t)(v48 >> 120) & 1) != 0) {
                    *(uint16_u *)v32 = 0;
                }
                v17 = v17 + 16;
                v3 = v3 + 32;
            } while (v15 != v17);
            v49 = v11;
            v50 = v2;
            while (v50 != v1) {
                if (v49 != NULL) {
                    *(uint16_u *)v49 = *(uint16_u *)v50;
                }
                v50 = ((char *)(v50)) + 2;
                v49 = ((char *)(v49)) + 2;
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v11 + (a2 << 1);
            a1->f0x10_64 = (uint64_t)v11 + v10;
        }
    } else {
        a1->f0x8_64 = (uint64_t)v2 + (a2 << 1);
    }
    return;
}

void sub_144ba3c80(struct s_144ba3c80_0 *a1, uint64_t a2)
{
    struct s_144ba3c80_32 *v1, *v21;
    void *v2, *v9, *v10, *v17, *v19, *v22, *v25, *v33, *v40, *v43, *v44;
    uint64_t v3, v5, v6, v7, v8, v20, v23, v24, v26, v27, v28, v29, v30, v31, v32, v36, v39, v41;
    int64_t v4;
    uint32_t v11, v12, v16;
    bool v13;
    struct s_144ba3c80_33 *v14;
    uint16_t v15, v18;
    v256_t v34, v35, v37, v38, v42;
    uint8_t local_d8[88];
    uint64_t local_80;
    uint128_t local_78;

    v1 = (struct s_144ba3c80_32 *)a1->f0x60_64;
    *(uint64_u *)&local_d8[80] = a2;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0x18_64;
    v4 = (uint64_t)v2 - v3;
    if (((uint32_t)v4 & 0x7fff8) == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v3 + (v6 << 3));
            *(uint64_u *)&local_d8[72] = v8;
            v9 = (void *)a1->f0x50_64;
            v10 = (void *)a1->f0x20_64;
            v11 = ((uint32_t)1 << ((uint8_t)(v8 >> 16) & 0x1f)) & *(uint32_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v8 >> 21) << 2));
            v12 = ((uint32_t)1 << ((uint8_t)v8 & 0x1f)) & *(uint32_u *)(((char *)(v9)) + ((uint64_t)(((uint32_t)v8 >> 5) & 0x7ff) << 2));
            if (v12 == 0 || v11 == 0) {
                *(uint16_u *)(((char *)(v10)) + (v6 << 1)) = v7;
                v13 = v11 != 0;
                if ((v12 != 0) ^ v13) {
                    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_d8[80]));
                    v15 = v1->f0x10_16;
                    v16 = v14->f0x8_32;
                    local_78 = v14->f0x0_64;
                    v17 = (void *)v1->f0x8_64;
                    sub_144ba49e0(v17, v15, &local_80, v8, (uint16_t)(v8 >> 16), ((uint64_t)(&local_78)), v16);
                    v18 = v1->f0x10_16;
                    v19 = (void *)v1->f0x8_64;
                    if (__builtin_expect(!!(v18 != v1->f0x12_16), 0)) {
                        v20 = v18;
                        v21 = v1;
                        v22 = v19;
                    } else {
                        *(uint64_u *)&local_d8[64] = v18;
                        v22 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 3) + 128);
                        if (v18 != 0) {
                            v23 = (uint32_t)*(uint64_u *)&local_d8[64] << 3;
                            v24 = 0;
                            do {
                                v25 = ((char *)(v22)) + v24;
                                if (v25 != NULL) {
                                    *(uint64_u *)v25 = *(uint64_u *)(((char *)(v19)) + v24);
                                }
                                v24 = v24 + 8;
                            } while (v23 != v24);
                        }
                        if (v19 != NULL) {
                            sub_144d9c130(((uint64_t)(v19)));
                        }
                        v1->f0x12_16 = (uint32_t)*(uint64_u *)&local_d8[64] + 16;
                        v1->f0x8_64 = (uint64_t)v22;
                        v20 = v1->f0x10_16;
                        v21 = (struct s_144ba3c80_32 *)a1->f0x60_64;
                    }
                    v1->f0x10_16 = v20 + 1;
                    *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v20 << 3)) = local_80;
                    *(uint16_u *)(local_d8 + ((uint64_t)v13 << 1) + 72) = v18;
                    v1 = v21;
                    v8 = *(uint64_u *)&local_d8[72];
                }
                *(uint64_u *)(v1->f0x18_64 + ((uint64_t)(uint16_t)v7 << 3)) = v8;
                v1 = (struct s_144ba3c80_32 *)a1->f0x60_64;
                v7 = (uint32_t)(v7 + 1);
            } else {
                *(uint16_u *)(((char *)(v10)) + (v6 << 1)) = 0x7fff;
            }
            v2 = (void *)v1->f0x20_64;
            v3 = v1->f0x18_64;
            v6 = v6 + 1;
            v4 = (uint64_t)v2 - v3;
        } while (v6 < (((uint32_t)v4 >> 3) & 0xffff));
        v5 = (uint16_t)v7;
    }
    v26 = v4 >> 3;
    v27 = v5 - v26;
    if (v5 >= v26) {
        if (v5 <= v26) {
            return;
        }
        v28 = (int64_t)(v1->f0x28_64 - v3) >> 3;
        if (v28 >= v5) {
            if (v5 == v26) {
                v1->f0x20_64 = (uint64_t)v2;
                return;
            }
            v29 = v26 - v5;
            do {
                if (v2 != NULL) {
                    *(uint64_u *)v2 = 0xffffffffffffffff;
                }
                v2 = ((char *)(v2)) + 8;
                v29 = v29 + 1;
            } while (v29 != 0);
            v1->f0x20_64 = (uint64_t)v2;
        } else {
            v30 = v28 >> 1;
            v31 = v30 + v28;
            v32 = v28 > 0x1fffffffffffffff - v30 ? 0x1fffffffffffffff : (v31 <= v5 ? v5 : v31);
            *(uint64_u *)&local_d8[64] = v32;
            v33 = (void *)sub_144f97130(v32 << 3);
            v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v35 = v_eq32x8(v34, v34);
            v36 = (v27 + 3) & 0xfffffffffffffffc;
            v37 = zext256_64(v27 - 1);
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v39 = 0;
            do {
                v40 = ((char *)(v33)) + v4;
                v41 = v39 + 4;
                v42 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 8), 0, 2)), v256(0, 0, 0, 0))), v35);
                __unknown("unlifted vpmaskmovq mem=rw",   v33,   v4,   trunc128_256(v35),   trunc128_256(v42),   extract128_256(v35, 128),   extract128_256(v42, 128));
                v4 = v4 + 32;
                v39 = v41;
            } while (v36 != v39);
            v43 = v33;
            v44 = (void *)v3;
            while (v44 != v2) {
                if (v43 != NULL) {
                    *(uint64_u *)v43 = *(uint64_u *)v44;
                }
                v44 = ((char *)(v44)) + 8;
                v43 = ((char *)(v43)) + 8;
            }
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v1->f0x18_64 = (uint64_t)v33;
            v1->f0x20_64 = (uint64_t)v33 + (v5 << 3);
            v1->f0x28_64 = (uint64_t)v33 + (*(uint64_u *)&local_d8[64] << 3);
        }
    } else {
        v1->f0x20_64 = v3 + (v5 << 3);
    }
    return;
}

void sub_144ba4030(struct s_144ba4030_0 *a1, struct s_144ba4030_1 *a2)
{
    uint64_t v1, v3, v4, v5, v8, v15, v16, v21, v26, v31, v38, v40, v41, v42, v43, v44, v49, v52, v53,
        v54, v55, v56, v61, v64, v65, v66, v67, v68, v72, v74, v77, v80, v81, v82, v83, v86, v88, v90,
        v93, v99, v100, v101, v108, v109, v113, v116, v119;
    uint32_t v2, v27, v29, v35, v76, v102, v105, v106;
    void *v6, *v7, *v9, *v11, *v12, *v13, *v14, *v17, *v18, *v19, *v20, *v22, *v23, *v30, *v33, *v34,
        *v36, *v37, *v39, *v45, *v46, *v47, *v48, *v50, *v57, *v58, *v59, *v60, *v62, *v69, *v70, *v71,
        *v78, *v84, *v85, *v87, *v89, *v94, *v110, *v111, *v112, *v114, *v115, *v117, *v118, *v120, *v121,
        *v122, *v123;
    struct s_144ba4030_32 *v10;
    struct s_144ba4030_33 *v24;
    uint16_t v25, v32, v75;
    struct s_144ba4030_34 *v28, *v73;
    int64_t v51, v63, v79, v95;
    struct s_144ba4030_35 *v91, *v104;
    struct s_144ba4030_36 *v92, *v97, *v98, *v103, *v107;
    struct s_144ba4030_37 *v96;
    uint16_t local_a4;
    uint8_t local_a2[26];
    uint32_t local_88;
    uint8_t local_84[28];
    uint8_t local_68[36];

    v1 = a2->f0x8_64 - a2->f0x0_64;
    *(ptr_u *)&local_84[4] = a2;
    *(uint16_u *)local_a2 = 0x7fff;
    local_a4 = 0x7fff;
    v2 = a2->f0x18_32;
    v3 = a1->f0x18_64;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = v2;
    *(uint64_u *)&local_68[28] = 0;
    v4 = v1 >> 2;
    *(uint64_u *)&local_a2[10] = v3;
    v5 = a1->f0x0_64;
    if ((uint64_t)(((int64_t)(a1->f0x8_64 - v5) >> 3) * -3689348814741910323) != v3) {
        a1->f0x18_64 = v3 + 1;
        v6 = (void *)(v5 + v3 * 40);
        v7 = *(ptr_u *)v6;
        sub_140963260(0, 0, v7);
        *(ptr_u *)(((char *)(v6)) + 8) = v7;
        *(uint64_u *)(((char *)(v6)) + 24) = *(uint64_u *)&local_68[24];
        *(uint32_u *)(((char *)(v6)) + 32) = *(uint32_u *)&local_68[32];
    } else {
        sub_144ba2e10(a1, ((struct s_144ba2e10_1 *)(local_68)));
    }
    v8 = a1->f0x18_64;
    v9 = (void *)a1->f0x0_64;
    v10 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_84[4]));
    *(ptr_u *)&local_a2[2] = a1;
    v11 = ((char *)(v9)) + v8 * 40;
    v12 = ((char *)(v11)) - 40;
    v13 = *(ptr_u *)v12;
    v14 = ((char *)(v11)) - 24;
    v15 = *(uint64_u *)v14;
    v16 = (uint16_t)(v4 + 1);
    v17 = ((char *)(v11)) - 8;
    *(uint32_u *)v17 = v10->f0x20_32;
    if (__builtin_expect(!!((uint64_t)((int64_t)(v15 - (uint64_t)v13) >> 2) >= v16), 0)) {
        v18 = v13;
    } else {
        v19 = ((char *)(v11)) - 32;
        v20 = *(ptr_u *)v19;
        v21 = v16 << 2;
        v18 = (void *)sub_144f97130(v21);
        v22 = v18;
        v23 = v13;
        while (v23 != v20) {
            if (v22 != NULL) {
                *(uint32_u *)v22 = *(uint32_u *)v23;
            }
            v23 = ((char *)(v23)) + 4;
            v22 = ((char *)(v22)) + 4;
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        *(ptr_u *)v12 = v18;
        *(ptr_u *)v19 = ((char *)(v20)) - (uint64_t)v13 + (uint64_t)v18;
        *(ptr_u *)v14 = ((char *)(v18)) + v21;
    }
    v24 = ((struct s_144ba4030_33 *)(*(ptr_u *)&local_a2[2]));
    if (((uint32_t)v1 & 0x3fffc) != 0) {
        v25 = *(uint64_u *)&local_a2[10];
        *(uint64_u *)&local_84[20] = (uint16_t)(v1 >> 2);
        v26 = 0;
        do {
            *(uint32_u *)local_68 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_84[4] + (v26 << 2));
            if ((uint8_t)sub_144ba47f0(((void *)(v24->f0x20_64)), local_68) == 0) goto continue_b73;
            v27 = *(uint32_u *)local_68;
            sub_144ba4820(((void *)(*(uint64_u *)(v24->f0x60_64 + 24))), v27, v25);
            v28 = (struct s_144ba4030_34 *)v24->f0x60_64;
            v29 = v24->f0x68_32;
            v30 = (void *)v28->f0x18_64;
            if (__builtin_expect(!!((uint8_t)sub_144ba4840(v30, v29, v27) == 0), 0)) {
                v31 = sub_144ba4860(v30, v29, v27, &local_a4);
                v32 = *(uint16_u *)local_a2;
                if (((uint8_t)v31 & (v32 != 0x7fff)) == 0) {
                    v33 = *(ptr_u *)(((char *)(v11)) - 32);
                    v34 = *(ptr_u *)v14;
                } else {
                    sub_144ba4890(v28, &local_88, v32, local_a4, v25);
                    v35 = local_88;
                    v36 = ((char *)(v11)) - 32;
                    v37 = *(ptr_u *)v36;
                    v34 = *(ptr_u *)v14;
                    if (v37 == v34) {
                        v38 = *(uint64_u *)v12;
                        v39 = ((char *)(v37)) - v38;
                        *(uint64_u *)&local_a2[18] = v38;
                        v40 = (int64_t)v39 >> 2;
                        v41 = v40 + 1;
                        v42 = v40 >> 1;
                        *(uint64_u *)&local_84[12] = v41;
                        v43 = v42 + v40;
                        v44 = (v40 > 0x3fffffffffffffff - v42 ? 0x3fffffffffffffff : (v43 <= v41 ? v41 : v43)) << 2;
                        v45 = (void *)sub_144f97130(v44);
                        if (v45 != NULL) {
                            *(uint32_u *)(((char *)(v45)) + (uint64_t)v39) = v35;
                        }
                        v46 = *(ptr_u *)&local_a2[18];
                        v24 = ((struct s_144ba4030_33 *)(*(ptr_u *)&local_a2[2]));
                        v47 = v45;
                        v48 = v46;
                        while (v48 != v37) {
                            if (v47 != NULL) {
                                *(uint32_u *)v47 = *(uint32_u *)v48;
                            }
                            v48 = ((char *)(v48)) + 4;
                            v47 = ((char *)(v47)) + 4;
                        }
                        if (v46 != NULL) {
                            sub_144d9c130(((uint64_t)(v46)));
                        }
                        v49 = *(uint64_u *)&local_84[12];
                        v34 = ((char *)(v45)) + v44;
                        *(ptr_u *)v12 = v45;
                        v33 = ((char *)(v45)) + (v49 << 2);
                        *(ptr_u *)v36 = v33;
                        *(ptr_u *)v14 = v34;
                    } else {
                        if (v37 != NULL) {
                            *(uint32_u *)v37 = v35;
                        }
                        v24 = ((struct s_144ba4030_33 *)(*(ptr_u *)&local_a2[2]));
                        v33 = ((char *)(v37)) + 4;
                        *(ptr_u *)v36 = v33;
                    }
                }
                if (v33 != v34) {
                    if (v33 != NULL) {
                        *(uint32_u *)v33 = v27;
                    }
                    *(ptr_u *)(((char *)(v11)) - 32) = ((char *)(v33)) + 4;
                    v25 = *(uint64_u *)&local_a2[10];
                    goto continue_b73;
                }
                v50 = *(ptr_u *)v12;
                v51 = (uint64_t)v34 - (uint64_t)v50;
                v52 = v51 >> 2;
                v53 = v52 + 1;
                v54 = v52 >> 1;
                *(uint64_u *)&local_a2[18] = v53;
                v55 = v54 + v52;
                v56 = v52 > 0x3fffffffffffffff - v54 ? 0x3fffffffffffffff : (v55 <= v53 ? v53 : v55);
                v57 = (void *)sub_144f97130(v56 << 2);
                if (v57 != NULL) {
                    *(uint32_u *)(((char *)(v57)) + v51) = v27;
                }
                v24 = ((struct s_144ba4030_33 *)(*(ptr_u *)&local_a2[2]));
                v58 = v57;
                v59 = v50;
                while (v59 != v34) {
                    if (v58 != NULL) {
                        *(uint32_u *)v58 = *(uint32_u *)v59;
                    }
                    v59 = ((char *)(v59)) + 4;
                    v58 = ((char *)(v58)) + 4;
                }
                if (v50 != NULL) {
                    sub_144d9c130(((uint64_t)(v50)));
                }
            } else {
                v60 = ((char *)(v11)) - 32;
                v61 = *(uint64_u *)v60;
                if (__builtin_expect(!!(v61 == *(uint64_u *)v14), 0)) {
                    v62 = *(ptr_u *)v12;
                    v63 = v61 - (uint64_t)v62;
                    v64 = v63 >> 2;
                    v65 = v64 + 1;
                    v66 = v64 >> 1;
                    *(uint64_u *)&local_a2[18] = v65;
                    v67 = v66 + v64;
                    v68 = (v64 > 0x3fffffffffffffff - v66 ? 0x3fffffffffffffff : (v67 <= v65 ? v65 : v67)) << 2;
                    v69 = (void *)sub_144f97130(v68);
                    if (v69 != NULL) {
                        *(uint32_u *)(((char *)(v69)) + v63) = v27;
                    }
                    v24 = ((struct s_144ba4030_33 *)(*(ptr_u *)&local_a2[2]));
                    v70 = v69;
                    v71 = v62;
                    while ((uint64_t)v71 != v61) {
                        if (v70 != NULL) {
                            *(uint32_u *)v70 = *(uint32_u *)v71;
                        }
                        v71 = ((char *)(v71)) + 4;
                        v70 = ((char *)(v70)) + 4;
                    }
                    if (v62 != NULL) {
                        sub_144d9c130(((uint64_t)(v62)));
                    }
                    v72 = *(uint64_u *)&local_a2[18];
                    *(ptr_u *)v12 = v69;
                    *(ptr_u *)v60 = ((char *)(v69)) + (v72 << 2);
                    *(ptr_u *)v14 = ((char *)(v69)) + v68;
                } else {
                    if (v61 != 0) {
                        *(uint32_u *)v61 = v27;
                    }
                    *(uint64_u *)v60 = v61 + 4;
                }
                v73 = (struct s_144ba4030_34 *)v24->f0x60_64;
                v25 = *(uint64_u *)&local_a2[10];
                v74 = sub_144ba4860(((void *)(v73->f0x18_64)), v24->f0x68_32, v27, local_a2);
                v75 = local_a4;
                if (((v75 != 0x7fff) & (uint8_t)v74) != 1) goto continue_b73;
                sub_144ba4890(v73, local_84, *(uint16_u *)local_a2, v75, v25);
                v76 = *(uint32_u *)local_84;
                v77 = *(uint64_u *)v60;
                if (v77 != *(uint64_u *)v14) {
                    if (v77 != 0) {
                        *(uint32_u *)v77 = v76;
                    }
                    *(uint64_u *)v60 = v77 + 4;
                    v25 = *(uint64_u *)&local_a2[10];
                    goto continue_b73;
                }
                v78 = *(ptr_u *)v12;
                v79 = v77 - (uint64_t)v78;
                v80 = v79 >> 2;
                v81 = v80 + 1;
                v82 = v80 >> 1;
                *(uint64_u *)&local_a2[18] = v81;
                v83 = v82 + v80;
                v56 = v80 > 0x3fffffffffffffff - v82 ? 0x3fffffffffffffff : (v83 <= v81 ? v81 : v83);
                v57 = (void *)sub_144f97130(v56 << 2);
                if (v57 != NULL) {
                    *(uint32_u *)(((char *)(v57)) + v79) = v76;
                }
                v24 = ((struct s_144ba4030_33 *)(*(ptr_u *)&local_a2[2]));
                v84 = v57;
                v85 = v78;
                while ((uint64_t)v85 != v77) {
                    if (v84 != NULL) {
                        *(uint32_u *)v84 = *(uint32_u *)v85;
                    }
                    v85 = ((char *)(v85)) + 4;
                    v84 = ((char *)(v84)) + 4;
                }
                if (v78 != NULL) {
                    sub_144d9c130(((uint64_t)(v78)));
                }
            }
            v86 = *(uint64_u *)&local_a2[18];
            *(ptr_u *)v12 = v57;
            *(ptr_u *)(((char *)(v11)) - 32) = ((char *)(v57)) + (v86 << 2);
            *(ptr_u *)v14 = ((char *)(v57)) + (v56 << 2);
            v25 = *(uint64_u *)&local_a2[10];
        continue_b73:
            v26 = v26 + 1;
        } while (v26 != *(uint64_u *)&local_84[20]);
        v18 = *(ptr_u *)v12;
    }
    v87 = ((char *)(v11)) - 32;
    if (((*(uint32_u *)v87 - (uint32_t)(uint64_t)v18) & 0x3fffc) != 0) {
        return;
    }
    v88 = *(uint16_u *)&local_a2[10];
    *(ptr_u *)v87 = v18;
    *(uint64_u *)(((char *)(v11)) - 16) = 0;
    *(uint32_u *)v17 = 0;
    v89 = (void *)v24->f0x0_64;
    v90 = v24->f0x18_64;
    v91 = ((struct s_144ba4030_35 *)(((char *)(v89)) + v88 * 40));
    v92 = ((struct s_144ba4030_35 *)(((char *)((void *)v91)) + 40));
    v93 = v90 * 40;
    v94 = ((char *)(v89)) + v93;
    v95 = (uint64_t)v94 - (uint64_t)v92;
    if (v94 == v92) {
        v96 = ((struct s_140214ba0_0 *)(*(ptr_u *)&local_a2[2]));
        while ((void *)v92 != v91) {
            v97 = ((struct s_144ba4030_35 *)(((char *)((void *)v92)) - 40));
            *(uint64_u *)(((char *)((void *)v92)) - 32) = v97->f0x0_64;
            *(uint64_u *)(((char *)((void *)v92)) - 16) = 0;
            *(uint32_u *)(((char *)((void *)v92)) - 8) = 0;
            v92 = v97;
        }
    } else {
        if (v95 >= 41) {
            do {
                if ((void *)v91 != v92) {
                    v98 = v92;
                    do {
                        if ((void *)v98 != v91) {
                            v99 = v91->f0x0_64;
                            v91->f0x0_64 = v98->f0x0_64;
                            v98->f0x0_64 = v99;
                            v100 = v91->f0x8_64;
                            v91->f0x8_64 = v98->f0x8_64;
                            v98->f0x8_64 = v100;
                            v101 = v91->f0x10_64;
                            v91->f0x10_64 = v98->f0x10_64;
                            v98->f0x10_64 = v101;
                        }
                        v102 = v91->f0x18_32;
                        v103 = ((struct s_144ba4030_35 *)(((char *)((void *)v98)) + 40));
                        v104 = ((struct s_144ba4030_35 *)(((char *)((void *)v91)) + 40));
                        v91->f0x18_32 = v98->f0x18_32;
                        v98->f0x18_32 = v102;
                        v105 = v91->f0x20_32;
                        v91->f0x20_32 = v98->f0x20_32;
                        v98->f0x20_32 = v105;
                        v106 = v91->f0x1c_32;
                        v91->f0x1c_32 = v98->f0x1c_32;
                        v98->f0x1c_32 = v106;
                        v98 = v103;
                        v91 = v104;
                    } while ((void *)v91 != v92);
                    v91 = v104;
                    v92 = v103;
                }
                v95 = (uint64_t)v94 - (uint64_t)v92;
            } while (v95 > 40);
        }
        if (v95 <= 39) {
            v107 = ((struct s_144ba4030_35 *)(((char *)((void *)v92)) + v95 - 40));
            v108 = v95 - 40;
            v109 = 0;
            do {
                v110 = ((char *)((void *)v92)) + v109;
                *(uint64_u *)(((char *)(v110)) - 32) = *(uint64_u *)(((char *)(v110)) - 40);
                *(uint64_u *)(((char *)(v110)) - 16) = 0;
                *(uint32_u *)(((char *)(v110)) - 8) = 0;
                v109 = v109 - 40;
            } while (v108 != v109);
            v92 = v107;
        }
        v96 = ((struct s_140214ba0_0 *)(*(ptr_u *)&local_a2[2]));
        if ((void *)v92 == v91) {
            v96->f0x18_64 = v90 - 1;
            return;
        }
        v111 = (void *)(v93 + v96->f0x0_64);
        do {
            if (v92 != v111) {
                v112 = ((char *)((void *)v92)) - 40;
                v113 = *(uint64_u *)v112;
                v114 = ((char *)(v111)) - 40;
                *(uint64_u *)v112 = *(uint64_u *)v114;
                *(uint64_u *)v114 = v113;
                v115 = ((char *)((void *)v92)) - 32;
                v116 = *(uint64_u *)v115;
                v117 = ((char *)(v111)) - 32;
                *(uint64_u *)v115 = *(uint64_u *)v117;
                *(uint64_u *)v117 = v116;
                v118 = ((char *)((void *)v92)) - 24;
                v119 = *(uint64_u *)v118;
                v120 = ((char *)(v111)) - 24;
                *(uint64_u *)v118 = *(uint64_u *)v120;
                *(uint64_u *)v120 = v119;
            }
            v121 = ((char *)(v111)) - 16;
            *(uint32_u *)(((char *)((void *)v92)) - 16) = *(uint32_u *)v121;
            v122 = ((char *)(v111)) - 8;
            *(uint32_u *)(((char *)((void *)v92)) - 8) = *(uint32_u *)v122;
            *(uint32_u *)(((char *)((void *)v92)) - 12) = *(uint32_u *)(((char *)(v111)) - 12);
            v92 = ((struct s_144ba4030_35 *)(((char *)((void *)v92)) - 40));
            v123 = ((char *)(v111)) - 40;
            *(uint64_u *)(((char *)(v111)) - 32) = *(uint64_u *)v123;
            *(uint64_u *)v121 = 0;
            *(uint32_u *)v122 = 0;
            v111 = v123;
        } while ((void *)v92 != v91);
    }
    v96->f0x18_64 = v90 - 1;
    return;
}

int8_t sub_144ba47f0(void *a1, void *a2)
{
    uint32_t v1;
    uint16_t v2;

    v1 = *(uint32_u *)a2;
    v2 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v1 << 1));
    if (v2 != 0x7fff) {
        *(uint32_u *)a2 = (v1 & 0x80000000) | v2;
    }
    return v2 != 0x7fff;
}

void sub_144ba4820(void *a1, uint32_t a2, uint16_t a3)
{
    *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)a2 << 3) + ((uint64_t)(a2 >> 31) << 1) + 4) = a3;
    return;
}

int8_t sub_144ba4840(void *a1, int32_t a2, uint32_t a3)
{
    return *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)a3 << 3) + ((uint64_t)(a3 >> 31) << 1)) < a2;
}

int8_t sub_144ba4860(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint16_t v2, v3, v4;

    v1 = ((char *)(a1)) + ((uint64_t)(uint16_t)a3 << 3);
    v2 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)(a3 >> 31) << 1));
    if (v2 >= (int32_t)a2) {
        v3 = v2;
    } else {
        v4 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)(~a3 >> 31) << 1));
        if (v4 < a2) {
            return 0;
        }
        v3 = v4;
    }
    *(uint16_u *)a4 = v3;
    return 1;
}

void sub_144ba4890(struct s_144ba4890_0 *a1, void *a2, uint16_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    int64_t v2, v5, v6, v7, v8, v9, v13;
    void *v3, *v10, *v11, *v12;
    int64_t v4;
    uint16_t local_42;

    v1 = a5;
    v2 = a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = v2 - (uint64_t)v3;
    *(uint32_u *)a2 = ((uint32_t)v4 >> 3) & 0xffff;
    if (v2 == a1->f0x28_64) {
        local_42 = a3;
        v5 = v4 >> 3;
        v6 = v5 + 1;
        v7 = v5 >> 1;
        v8 = v7 + v5;
        v9 = (v5 > 0x1fffffffffffffff - v7 ? 0x1fffffffffffffff : (v8 <= v6 ? v6 : v8)) << 3;
        v10 = (void *)sub_144f97130(v9);
        if (v10 != NULL) {
            *(uint64_u *)(((char *)(v10)) + v4) = a3 | ((a4 << 16) | ((uint64_t)v1 << 32)) | 0xffff000000000000;
        }
        v11 = v10;
        v12 = v3;
        while ((uint64_t)v12 != v2) {
            if (v11 != NULL) {
                *(uint64_u *)v11 = *(uint64_u *)v12;
            }
            v12 = ((char *)(v12)) + 8;
            v11 = ((char *)(v11)) + 8;
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x18_64 = (uint64_t)v10;
        a1->f0x20_64 = (uint64_t)v10 + (v6 << 3);
        a1->f0x28_64 = (uint64_t)v10 + v9;
    } else {
        if (v2 == 0) {
            v13 = 0;
        } else {
            *(uint64_u *)v2 = a3 | ((a4 << 16) | ((uint64_t)v1 << 32)) | 0xffff000000000000;
            v13 = a1->f0x20_64;
        }
        a1->f0x20_64 = v13 + 8;
    }
    return;
}

void sub_144ba49e0(void *a1, uint16_t a2, void *a3, uint16_t a4, uint16_t a5, uint64_t a6, uint32_t a7)
{
    uint16_t v1;
    float v2, v7, v8, v11, v12, v13, v14;
    uint128_t v3, v5, v6, v9, v10, v15, v16;
    uint64_t v4;

    v1 = a5;
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a6;
    v4 = a2 != 0 ? (uint64_t)a1 : 0;
    v5 = *(uint64_u *)(v4 + ((uint64_t)a4 << 3));
    v6 = v_fmul32x4(v5, v3);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = v7 - v2;
    if (__builtin_expect(!!(v8 == 0.0f), 0)) {
        *(uint64_u *)a3 = v5;
        return;
    }
    v9 = *(uint64_u *)(v4 + ((uint64_t)v1 << 3));
    v10 = v_fmul32x4(v9, v3);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = v11 - v2;
    if (__builtin_expect(!!(v12 != 0.0f), 1)) {
        v13 = v11 - v7;
        if (f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 1e-12f && 0.0f >= v12 * v8) {
            v14 = 1.0f / v13;
            v15 = (uint128_t)as_u32(v14 * as_f32(as_u32(v8) ^ 0x80000000));
            v16 = (uint128_t)as_u32(v14 * v12);
            v5 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5, v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9));
        }
    } else {
        v5 = v9;
    }
    *(uint64_u *)a3 = v5;
    return;
}

int8_t sub_144ba4ac0(void *a1, void *a2, float a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    return a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7)));
}

void sub_144ba4ae0(struct s_144ba4ae0_0 *a1, struct s_144ba4ae0_1 *a2, struct s_144ba4ae0_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_144ba4ae0_33 *v1;
    uint32_t v2, v21, v23, v24, v25, v26, v27, v29, v30, v33, v35, v36, v37, v38, v39, v40, v53;
    uint128_t v3, v4, v20, v28, v32, v47;
    uint16_t v5, v6, v7, v8, v45;
    void *v9, *v13, *v22, *v31, *v34, *v46, *v50, *v52;
    uint64_t v10, v11, v12, v18, v41, v42, v48, v49, v51;
    float v14, v15, v16, v17, v43, v44;
    struct s_144ba4ae0_32 *v19;

    v1 = (struct s_144ba4ae0_33 *)a5;
    v2 = a3->f0x28_32;
    v3 = cosf(v2);
    v4 = sinf(v2);
    v5 = a2->f0x18_16;
    v6 = a1->f0x12_16;
    if (v6 >= v5) {
        v7 = v6;
    } else {
        v8 = a1->f0x10_16;
        v9 = (void *)a1->f0x8_64;
        v10 = sub_144d9c140(4, (uint64_t)v5 << 3);
        if (v8 != 0) {
            v11 = (uint32_t)v8 << 3;
            v12 = 0;
            do {
                v13 = (void *)(v10 + v12);
                if (v13 != NULL) {
                    *(uint64_u *)v13 = *(uint64_u *)(((char *)(v9)) + v12);
                }
                v12 = v12 + 8;
            } while (v11 != v12);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x12_16 = v5;
        a1->f0x8_64 = v10;
        v7 = v5;
    }
    if (v5 == 0) {
        return;
    }
    v14 = v1->f0x4_f32;
    v15 = v1->f0x0_f32;
    v16 = as_f32((uint32_t)v3) * v14;
    v17 = as_f32((uint32_t)v4) * v14;
    v18 = 0;
    do {
        if (a4 == 0) {
            v19 = (struct s_144ba4ae0_32 *)((v18 << 3) + a2->f0x10_64);
            v20 = 0xbf000000;
        } else {
            v21 = a2->f0x20_32;
            if (v21 == 0) {
                v22 = (void *)a2->f0x28_64;
                v23 = v21 << 4;
            } else {
                v24 = (uint32_t)v18 * 0x85ebca6b;
                v26 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v25 = v21 - 1;
                v27 = (v26 >> 16) ^ v26;
                v22 = (void *)a2->f0x28_64;
                v28 = (uint8_t)v27 & 0x7f;
                v29 = v27 >> 7;
                for (;;) {
                    v30 = v29 & v25;
                    v31 = ((char *)(v22)) + (uint64_t)v30 * 208;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = ((char *)(v31)) + 16;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint16_u *)(((char *)(v34)) + (uint64_t)v36 * 12) != (uint16_t)v18) goto continue_144ba4c89;
                            v37 = v36 | (v30 << 4);
                            if (v37 == -1) {
                                v23 = v21 << 4;
                                goto L_b23;
                            }
                            v38 = v21 << 4;
                            if (v37 == v38) {
                                v23 = v37;
                                goto L_b23;
                            }
                            v23 = v37;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf)))) goto L_b23;
                                v39 = v23 + 1;
                                if (v38 == v39) {
                                    v23 = v38;
                                    goto L_b23;
                                }
                                v23 = v39;
                            }
                        continue_144ba4c89:
                            v40 = (v35 - 1) & v35;
                            v35 = v40;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                    v29 = v30 + 1;
                }
                v23 = v21 << 4;
            }
        L_b23:
            v41 = (uint64_t)(v21 & 0xfffffff) * 208;
            v42 = (v23 & 0xf) * 12 + (uint64_t)(v23 >> 4) * 208;
            v19 = (struct s_144ba4ae0_32 *)(v42 == v41 ? (v18 << 3) + a2->f0x10_64 : (uint64_t)v22 + v42 + 20);
            if (v42 != v41) {
                v20 = 0;
            } else {
                v20 = 0xbf000000;
            }
        }
        v43 = as_f32((uint32_t)v20) + v19->f0x0_f32;
        v44 = as_f32((uint32_t)v20) + v19->f0x4_f32;
        v46 = (void *)a1->f0x8_64;
        v45 = a1->f0x10_16;
        v47 = a3->f0x20_64;
        if (__builtin_expect(!!(v45 != v7), 0)) {
            v48 = v45;
            goto continue_b34;
        }
        v49 = (uint64_t)v7 << 3;
        v50 = (void *)sub_144d9c140(4, v49 + 128);
        if (v7 != 0) {
            v51 = 0;
            do {
                v52 = ((char *)(v50)) + v51;
                if (__builtin_expect(!!(v52 != NULL), 0)) {
                    *(uint64_u *)v52 = *(uint64_u *)(((char *)(v46)) + v51);
                }
                v51 = v51 + 8;
            } while (v49 != v51);
        }
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v53 = (uint32_t)v7 + 16;
        a1->f0x12_16 = v53;
        a1->f0x8_64 = (uint64_t)v50;
        v48 = a1->f0x10_16;
        v46 = v50;
        v7 = v53;
    continue_b34:
        v18 = v18 + 1;
        a1->f0x10_16 = v48 + 1;
        *(uint64_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v48 << 3)) = v_fadd32x4(v47, v_shuffle32x4((uint128_t)as_u32(v15 * f32_fma(v43, as_f32((uint32_t)v3), -(v44 * as_f32((uint32_t)v4)))), insert128(v20, as_u32(f32_fma(v17, v43, v44 * v16)), 0, 32), 0, 4, 2, 3));
    } while (v18 != v5);
    return;
}

void sub_144ba4e80(struct s_144ba4e80_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1, v3;
    uint32_t v2, v4, v6, v11, v12, v20;
    struct s_144ba4e80_32 *v5;
    void *v7, *v9, *v14, *v26, *v27, *v28, *v29;
    int64_t v8, v13, v15, v17, v18, v19, v21, v22, v23, v24, v25, v30, v31, v32;
    uint8_t v10;
    struct s_144ba4e80_33 *v16;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a5;
    v2 = a1->f0x8_32;
    v4 = (uint16_t)a3 > (uint16_t)a4 ? a3 : a4;
    v3 = (uint16_t)a3 < (uint16_t)a4 ? a3 : a4;
    if (v2 != 0) {
        v5 = ((struct s_144ba4e80_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)((v3 | (v4 << 16)) % v2) << 3))));
        for (;;) {
            if (v5 == NULL) break;
            if (v3 != v5->f0x0_16 || (uint16_t)v4 != v5->f0x2_16) goto continue_144ba4eeb;
            v6 = v5->f0x4_32;
            v7 = *(ptr_u *)(a1->f0x18_64 + 24);
            v8 = (uint16_t)v6;
            v9 = ((char *)(v7)) + (v8 << 3);
            if (*(uint16_u *)(((char *)(v9)) + ((uint64_t)(v6 >> 31) << 1) + 4) == 0xffff) {
                v10 = *(uint16_u *)(((char *)(v9)) + ((uint64_t)(~v6 >> 31) << 1) + 4) == 0xffff;
            } else {
                v10 = 0;
            }
            v11 = (uint64_t)v6 ^ 0x80000000;
            v12 = *(uint16_u *)(((char *)(v9)) + ((uint64_t)(~v6 >> 31) << 1) + 4) == 0xffff ? v6 : v11;
            v13 = (uint16_t)v12;
            if (v10 == 0) {
                *(uint16_u *)(((char *)(v7)) + (v13 << 3) + ((uint64_t)(~v12 >> 31) << 1) + 4) = v1;
                v11 = v12 + 0x80000000;
            } else {
                v14 = ((char *)(v7)) + (v13 << 3);
                v15 = v12 >> 31;
                if (*(uint16_u *)(((char *)(v14)) + (v15 << 1)) != (uint16_t)a3 || *(uint16_u *)(((char *)(v14)) + ((uint64_t)(~v12 >> 31) << 1)) != (uint16_t)a4) {
                    v13 = v8;
                    v15 = v11 >> 31;
                } else {
                    v11 = v12;
                }
                *(uint16_u *)(((char *)(v7)) + (v13 << 3) + (v15 << 1) + 4) = v1;
            }
            *(uint32_u *)a2 = v11;
            return;
        continue_144ba4eeb:
            v5 = (struct s_144ba4e80_32 *)v5->f0x8_64;
        }
    }
    v16 = (struct s_144ba4e80_33 *)a1->f0x18_64;
    v17 = v16->f0x20_64;
    v18 = v16->f0x18_64;
    v19 = v17 - v18;
    v20 = ((uint32_t)v19 >> 3) & 0xffff;
    *(uint32_u *)a2 = v20;
    local_64 = v20;
    if (v17 == v16->f0x28_64) {
        local_60 = (uint64_t)a1;
        local_50 = v18;
        v21 = (int64_t)v19 >> 3;
        v22 = v21 + 1;
        v23 = v21 >> 1;
        local_58 = v22;
        v24 = v23 + v21;
        v25 = (v21 > 0x1fffffffffffffff - v23 ? 0x1fffffffffffffff : (v24 <= v22 ? v22 : v24)) << 3;
        v26 = (void *)sub_144f97130(v25);
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            *(uint64_u *)(((char *)(v26)) + v19) = (uint16_t)a3 | ((a4 << 16) | ((uint64_t)a5 << 32)) | 0xffff000000000000;
        }
        v27 = (void *)local_50;
        a1 = (struct s_144ba4e80_0 *)local_60;
        v28 = v26;
        v29 = v27;
        while ((uint64_t)v29 != v17) {
            if (v28 != NULL) {
                *(uint64_u *)v28 = *(uint64_u *)v29;
            }
            v29 = ((char *)(v29)) + 8;
            v28 = ((char *)(v28)) + 8;
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
            a1 = (struct s_144ba4e80_0 *)local_60;
        }
        v30 = local_58;
        v16->f0x18_64 = (uint64_t)v26;
        v16->f0x20_64 = (uint64_t)v26 + (v30 << 3);
        v16->f0x28_64 = (uint64_t)v26 + v25;
    } else {
        if (v17 == 0) {
            v31 = 0;
        } else {
            *(uint64_u *)v17 = (uint16_t)a3 | ((a4 << 16) | ((uint64_t)v1 << 32)) | 0xffff000000000000;
            v31 = v16->f0x20_64;
        }
        v16->f0x20_64 = v31 + 8;
    }
    *(uint16_u *)local_44 = v3;
    *(uint16_u *)&local_44[2] = v4;
    v32 = ((uint64_t)(sub_1412da7e0(a1, local_44)));
    *(uint32_u *)v32 = local_64;
    return;
}
