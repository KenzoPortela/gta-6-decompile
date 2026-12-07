#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_140126880.h"
#include "americas/src/sub_story/game/network/network_1401940c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/scene/scene_14031a6d0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/animation/animation_1403716a0.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/task/ai_1403d8d90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dbe0.h"
#include "americas/src/sub_story/game/audio/audio_14047d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_1406991c0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/network/network_1407453d0.h"
#include "americas/src/sub_story/game/physics/physics_1407f9310.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/system/system_140f3b8c0.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/network/network_1418ef680.h"
#include "americas/src/sub_story/game/system/system_141cf43e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb220.h"
#include "americas/src/sub_story/game/scene/scene_141d992d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68e90.h"
#include "americas/src/sub_story/game/network/network_141f79130.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f9b0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/audio/audio_1422572d0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3220.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f32d0.h"
#include "americas/src/sub_story/game/physics/physics_1426269f0.h"
#include "americas/src/sub_story/game/physics/physics_142626a10.h"
#include "americas/src/sub_story/game/camera/camera_142626ba0.h"
#include "americas/src/sub_story/game/camera/camera_142626bb0.h"
#include "americas/src/sub_story/game/camera/camera_142626be0.h"
#include "americas/src/sub_story/game/camera/camera_142626c10.h"
#include "americas/src/sub_story/game/camera/camera_142626c40.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed750.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ede40.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ede70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc310.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a45a0.h"
#include "americas/src/sub_story/game/system/system_1443c4830.h"
#include "americas/src/sub_story/game/system/system_1443c4850.h"
#include "americas/src/sub_story/game/system/system_1443c4bf0.h"
#include "americas/src/sub_story/game/system/system_1443c4d90.h"
#include "americas/src/sub_story/game/physics/physics_14444ee30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/network_144da86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/network/network_144e4bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/system/system_144ecc4f0.h"
#include "americas/src/sub_story/game/task/ai_144ed31e0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/task/ai_14516b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"
#include "americas/src/sub_story/game/renderer/renderer_145204d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e570.h"
#include "americas/src/sub_story/game/system/system_14555e5c0.h"
#include "americas/src/sub_story/game/system/system_14555eb70.h"
#include "americas/src/sub_story/game/network/network_1455c4fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456a6d00.h"
#include "americas/src/sub_story/game/system/system_1456a6d20.h"
#include "americas/src/sub_story/game/system/system_1456a6e00.h"
#include "americas/src/sub_story/game/system/system_1456a6ea0.h"
#include "americas/src/sub_story/game/network/network_145b37b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac460.h"

void sub_14011f640(uint8_t a1)
{
    sub_14011f650(((struct s_14011f650_0 *)(*(uint64_u *)&g_14a95dee0)), a1); return;
}

void sub_14011f650(struct s_14011f650_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint8_t local_30[4];
    uint8_t local_2c[12];

    ((fn_t)a1->f0x20d78_64)(((char *)((void *)a1)) + 0x20d60);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1->f0x20e02_8 == 1) {
            a1->f0x20e03_8 = 1;
        }
        if (a1->f0x20e3c_32 != 0) {
            v1 = ((char *)((void *)a1)) + 0x20e28;
            sub_140126790(((struct s_140003fc0_0 *)(local_30)), ((struct s_1400095e0_32 *)(v1)));
            v2 = (void *)a1->f0x20e40_64;
            a1->f0x20e2c_32 = 0;
            sub_140126710(((struct s_140003fc0_0 *)(v1)), v2, ((char *)(v2)) + ((uint64_t)a1->f0x20e3c_32 << 7));
            v3 = *(ptr_u *)&local_2c[4];
            sub_140126710(((struct s_140003fc0_0 *)(v1)), v3, ((char *)(v3)) + ((uint64_t)*(uint32_u *)local_2c << 7));
            a1->f0x20e3c_32 = 0;
            (void)(atomic_xchg32((uint64_t)local_2c, 0));
            v4 = *(uint64_u *)&local_2c[4];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    sub_140123d80(((struct s_140123d80_0 *)(a1)), 0, 0, 0);
    a1->f0x20e03_8 = 0;
    ((fn_t)a1->f0x20d98_64)(((char *)((void *)a1)) + 0x20d80);
    return;
}

void sub_14011f740(void)
{
    uint32_t v1;

    sub_142257700();
    if ((uint8_t)sub_144f862d0() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147453ed0;
    if (v1 - 2 <= 3 || v1 == 0) {
        sub_141cfb220(); return;
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_141cfb220();
        if (*(uint8_t *)&g_147453ebd == 0) {
            sub_1422572d0(2);
            sub_145b37b80(); return;
        }
    }
    return;
}

struct s_14011f7a0_16 *sub_14011f7a0(void)
{
    struct s_14011f7a0_16 *v1;

    sub_144fd1b00(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_14011f7a0_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1400_64 = (uint64_t)&g_149090628;
    return v1;
}

void sub_14011f7f0(void)
{
    *(uint8_t *)&g_149975a14 = 1;
    return;
}

void sub_14011f800(void)
{
    *(uint8_t *)&g_149975a14 = 0;
    return;
}

int8_t sub_14011f810(struct s_14011f880_0 *a1)
{
    return sub_14011f880(a1);
}

void *sub_14011f820(void)
{
    return *(ptr_u *)&g_1478aef18;
}

void sub_14011f830(struct s_1401209b0_0 *a1, uint32_t a2, struct s_140122630_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_1401209b0(a1, a2, a3, a4, a5, a6, a7); return;
}

void sub_14011f840(void)
{
    sub_140124b10(); return;
}

void sub_14011f850(struct s_140004430_0 *a1)
{
    sub_14011fdf0(a1); return;
}

uint64_t sub_14011f860(void)
{
    return ((uint64_t)(sub_14011f8f0()));
}

void sub_14011f870(struct s_14011fc20_0 *a1)
{
    sub_14011fc20(a1); return;
}

int8_t sub_14011f880(struct s_14011f880_0 *a1)
{
    uint8_t v1;
    int64_t v2;
    uint64_t local_18;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0xd8_8 == 1 && (a1->f0xd9_8 & 1) != 0), 0)) {
        QueryPerformanceCounter(&local_18);
        v2 = local_18 - a1->f0xa8_64;
        v1 = (float)v2 * *(float_u *)&g_149e4f5c0 >= 8.0f;
    }
    return v1;
}

void sub_14011f8e0(float a1)
{
    *(float_u *)&g_149162cb8 = a1;
    return;
}

void *sub_14011f8f0(void)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4080);
    v2 = *(uint32_u *)v1;
    if (v2 <= 1) {
        *(uint8_t *)(g_14999a11c + v2) = 0;
    }
    *(uint32_u *)v1 = 0xffffffff;
    return v1;
}

void sub_14011f920(void)
{
    sub_14011fb10(4, 0); return;
}

void sub_14011f930(void)
{
    struct s_14011fb50_0 *v1;

    v1 = ((struct s_14011fb50_0 *)(*(ptr_u *)&g_148f05d50));
    if (v1 != NULL) {
        sub_14011fb50(v1); return;
    }
    return;
}

int32_t sub_14011f950(void)
{
    if ((*(uint8_t *)&g_147455660 & 1) != 0) {
        return 0;
    }
    return sub_14011fb00(0, 4);
}

void sub_14011f970(void)
{
    sub_140120dd0();
    sub_1401212f0();
    sub_140121590();
    sub_140121060(); return;
}

uint64_t sub_14011f990(void)
{
    if (*(uint8_t *)&g_147665ca0 != 1) {
        return 0;
    }
    if (*(uint8_t *)&g_14801335c != 0) {
        return ((uint64_t)(sub_14011f9c0()));
    }
    if (*(uint8_t *)&g_14a9438f4 == 1) {
        return ((uint64_t)(sub_14011f9c0()));
    }
    return sub_140121870();
}

void *sub_14011f9c0(void)
{
    void *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9438f4 == 1), 0)) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a9439b8 + ((uint64_t)*(uint32_u *)&g_14a9437b0 << 3));
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_147665ca0 == 1), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_14011fa10() == 0 || *(uint8_t *)&g_14801335c == 1), 0)) {
                return *(ptr_u *)&g_147665ca8;
            }
        }
        v1 = NULL;
    }
    return v1;
}

int8_t sub_14011fa10(void)
{
    return *(uint8_t *)&g_14a943a03;
}

void sub_14011fa20(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4080) = a1;
    v1 = a1 + (uint64_t)g_14999a11c;
    v2 = atomic_cas8(v1, 0, 1);
    if ((uint8_t)-v2 == 0) {
        sub_144fb0e90(); return;
    }
    return;
}

void sub_14011fa50(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;

    if (__builtin_expect(!!((uint8_t)sub_14011fb00(1, 2) == 0), 1)) {
        return;
    }
    v1 = (struct class_146197d60 *)atomic_xchg64((uint64_t)&g_147455640, 0);
    v2 = (struct class_146197d60 *)atomic_xchg64((uint64_t)&g_147455658, 0);
    v3 = (struct class_146197d60 *)atomic_xchg64((uint64_t)&g_147455650, 0);
    ((void (*)(FD_ANYARGS))sub_140126880)(1, 2);
    if (v1 != NULL) {
        v1->f0x20_32 = 0x80000000;
        v1->vt->vf1(v1);
    }
    if (v2 != NULL) {
        v2->f0x20_32 = 0x80000000;
        v2->vt->vf1(v2);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x20_32 = 0x80000000;
        v3->vt->vf1(v3);
    }
    sub_1456a6e00();
    sub_14011fb10(2, 3);
    sub_140126820(0); return;
}

int8_t sub_14011fb00(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = atomic_cas32((uint64_t)&g_14745563c, a1, a2);
    return a1 == v1;
}

void sub_14011fb10(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2;
    bool v3;

    v1 = atomic_cas32((uint64_t)&g_14745563c, a1, (uint32_t)a2);
    if (__builtin_expect(!!(a1 != v1), 0)) {
        for (;;) {
            Sleep(1);
            v2 = atomic_cas32((uint64_t)&g_14745563c, a1, (uint32_t)a2);
            v3 = a1 == v2;
            if (v3) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_14011fb50(struct s_14011fb50_0 *a1)
{
    uint8_t v1;

    if ((uint8_t)sub_14011fa10() == 0 || *(uint8_t *)&g_14801335c == 1) {
        v1 = atomic_cas8((uint64_t)&a1->f0x694_8, 0, 1);
        if ((uint8_t)-v1 == 0) {
            sub_1415298e0(((struct s_1415298e0_0 *)(a1)));
            a1->f0x694_8 = 0;
        }
    }
    return;
}

void sub_14011fb90(struct s_14011fb90_0 *a1, uint32_t a2, void *a3, struct s_144fc6950_2 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a2 == 0) {
        sub_144fc6950(a1, a3, a4, 0);
    } else if (*(uint64_u *)a3 == 0) {
        sub_144fc6950(a1, a3, a4, 0);
    } else {
        sub_144fc6a50(a1, 1, a3, 1);
        sub_144fc69b0(a1, a4, 1, 0);
    }
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, v1, 0, 0, 255);
    return;
}

void sub_14011fc20(struct s_14011fc20_0 *a1)
{
    uint64_t v1, v10, v13;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    void *v11;
    struct s_1401218b0_1 *v12;
    uint8_t local_d8[150];

    if (a1->f0x5c_32 == a1->f0x60_32) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    do {
        *(uint32_u *)&local_d8[128] = 0;
        *(uint64_u *)&local_d8[136] = 0;
        *(uint64_u *)&local_d8[142] = 0;
        for (;;) {
        continue_b3:
            if (a1->f0x5c_32 != a1->f0x60_32) {
                v2 = a1->f0x58_32;
                v3 = v2 - 1;
                for (;;) {
                    v4 = a1->f0x5c_32;
                    v5 = v4 + 1;
                    v6 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(v4 & v3) << 2));
                    if (v6 != v5) goto continue_14011fd41;
                    v7 = atomic_cas32((uint64_t)&a1->f0x5c_32, v4, v5);
                    v8 = v4 == v7;
                    v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                    if (v4 == v7) {
                        v10 = v9 & v3;
                        memcpy(local_d8, ((void *)(v10 * 152 + a1->f0x70_64)), 152);
                        *(uint32_u *)(a1->f0x68_64 + (v10 << 2)) = v4 + v2;
                        break;
                    }
                continue_14011fd41:
                    if (v5 > v6) goto continue_b3;
                }
            }
            v11 = *(ptr_u *)&local_d8[136];
            if (v11 == NULL) break;
            v12 = ((struct s_1401218b0_1 *)(*(ptr_u *)v11));
            v13 = *(uint32_u *)&local_d8[128];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1401218b0(((struct s_140004430_0 *)(*(uint64_u *)v1)), v12, ((uint64_t)(local_d8)), v13);
            break;
        }
    } while (a1->f0x5c_32 != a1->f0x60_32);
    return;
}

int32_t sub_14011fd60(void)
{
    struct class_1465f43a0 *v1;

    sub_145003f00();
    sub_140120330(__noarg, __noarg);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 192);
    sub_14011fdd0();
    v1 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    v1->vt->vf7(v1, 0.0);
    return sub_144fd22d0(0);
}

uint64_t sub_14011fdd0(void)
{
    sub_144ec8b60();
    return sub_1407453d0();
}

void sub_14011fdf0(struct s_140004430_0 *a1)
{
    int64_t v1, v13;
    float v2, v3, v7, v14, v15, v17, v18, v20;
    uint32_t v4, v5, v6, v8, v11, v12, v16;
    uint8_t v9;
    uint64_t v10, v23, v25;
    bool v19;
    uint128_t v21;
    uint16_t v22, v24;
    uint8_t local_168[152];
    uint128_t local_c8;
    uint8_t local_b8[80];

    if (*(uint16_u *)&g_147659a78 == 0) {
        return;
    }
    *(uint64_u *)&local_168[80] = 0x447a000042c80000;
    *(uint64_u *)&local_168[112] = 0x1424b793e;
    *(uint64_u *)&local_168[88] = 0x3f40000040733333;
    v1 = *(uint32_u *)&g_149162c68;
    *(uint32_u *)&local_168[132] = 0x383851ec;
    v2 = (float)v1;
    v3 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c5c;
    *(float_u *)&local_168[4] = v2;
    *(float_u *)local_168 = v3;
    v4 = (uint8_t)sub_144fd22b0();
    *(uint32_u *)&local_168[12] = v4;
    if (__builtin_expect(!!((uint8_t)sub_144fd22b0() != 0), 0)) {
        v5 = (uint32_t)sub_141d992d0();
    } else {
        v5 = 0x3f800000;
    }
    *(uint32_u *)&local_168[68] = v5;
    if (__builtin_expect(!!((uint8_t)sub_144fd22b0() != 0), 0)) {
        v6 = *(uint8_t *)&g_149162c58 == 0 ? (uint32_t)*(uint8_t *)&g_149162c57 : 0;
    } else {
        v6 = 1;
    }
    v7 = *(float_u *)&g_149162c50;
    v8 = *(uint32_u *)&g_149162c4c;
    *(uint32_u *)&local_168[8] = v6;
    v9 = *(uint8_t *)&g_149162c56;
    v10 = *(uint64_u *)&g_149162c40;
    *(uint32_u *)&local_168[16] = *(uint8_t *)&g_149162c54;
    *(uint32_u *)&local_168[20] = v9;
    *(uint32_u *)&local_168[40] = v8;
    v11 = *(uint8_t *)&g_149162cc4;
    *(float_u *)&local_168[28] = v7;
    v12 = *(uint32_u *)&g_149162c94;
    *(uint32_u *)&local_168[60] = 0x461c4000;
    *(uint32_u *)&local_168[64] = v11;
    *(uint32_u *)&local_168[100] = v4;
    *(uint32_u *)&local_168[124] = v12;
    v13 = *(uint32_u *)&g_149162c5c;
    *(uint32_u *)&local_168[120] = *(uint32_u *)&g_149162c7c;
    v14 = (float)v13;
    v15 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68;
    *(float_u *)&local_168[80] = v14;
    v16 = *(uint8_t *)&g_149162ca5;
    *(float_u *)&local_168[84] = v15;
    *(uint64_u *)&local_168[92] = v10;
    *(uint32_u *)&local_168[88] = 0x40733333;
    *(float_u *)&local_168[104] = v14;
    *(uint32_u *)&local_168[128] = v16;
    *(uint32_u *)&local_168[108] = *(uint32_u *)&g_149162c48;
    *(uint32_u *)&local_168[140] = (uint32_t)sub_1401201a0();
    *(uint32_u *)&local_168[144] = (uint32_t)sub_140120120();
    *(uint32_u *)&local_168[148] = (uint32_t)sub_1401201b0();
    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    sub_1401201e0(((struct s_1401201e0_0 *)(local_b8)));
    v17 = 1.0f / v3;
    v18 = 1.0f / f32_fma(v17, 10000.0f, -v7);
    v19 = v9 == 0;
    if (!v19) {
        v18 = v18 * (1.0f - v7);
    }
    if (v19) {
        v20 = 1.0f;
    } else {
        v20 = v2 * v17;
    }
    *(float_u *)&local_168[24] = v20;
    *(float_u *)&local_168[32] = v18;
    v21 = *(uint32_u *)&g_149162cb8;
    *(float_u *)&local_168[36] = f32_fma(-v18, v7, v7);
    sub_1401202a0(&local_c8, v21);
    *(uint128_u *)&local_168[44] = local_c8;
    v22 = *(uint16_u *)&g_147659a78;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        sub_144da8e20(a1, v22, sub_144e3d460(a1, v22, local_168, 160));
        *(uint16_u *)(((char *)((void *)a1)) + (v23 << 1) + 0x70c0) = 0;
    }
    v24 = *(uint16_u *)&g_147659a7a;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        sub_144d9dcb0(a1, v24, sub_144e51990(a1, v24, local_b8, 104, 104, 0));
        *(uint16_u *)(((char *)((void *)a1)) + (v25 << 1) + 0x6200) = 0;
    }
    return;
}

float sub_140120120(void)
{
    return sub_140120130();
}

float sub_140120130(void)
{
    return *(float_u *)&g_149162c8c;
}

int8_t sub_140120140(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140120140_32 *v4;

    v1 = *(uint32_u *)&g_14a94392c;
    v2 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    v3 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v3 << 2)) > v2) {
        v4 = ((struct s_140120140_32 *)(*(ptr_u *)(g_1475ddbe8 + (v3 << 3) + ((uint64_t)v2 << 3) + 16)));
        if (v4 != NULL && v4->f0x154_32 > v1) {
            return (*(uint8_t *)(((char *)((void *)v4)) + (uint64_t)v1 * 320 + 616) & 4) >> 2;
        }
    }
    return 0;
}

float sub_1401201a0(void)
{
    return *(float_u *)&g_149162cc0;
}

float sub_1401201b0(void)
{
    float v1;
    uint32_t v2;

    v1 = *(float_u *)&g_149162c74;
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        sub_1456a6ea0();
        v2 = *(uint32_u *)&g_149162c74;
    } else {
        v2 = as_u32(v1);
    }
    return as_f32(v2);
}

void sub_1401201e0(struct s_1401201e0_0 *a1)
{
    struct s_1401201e0_32 *v1;
    struct s_1401201e0_33 *v2;

    v1 = (struct s_1401201e0_32 *)sub_140120260(3);
    *(v256_u *)a1 = *(v256_u *)v1;
    a1->f0x20_32 = v1->f0x20_32;
    v2 = (struct s_1401201e0_33 *)sub_140120280(3);
    *(v256_u *)(((char *)((void *)a1)) + 36) = *(v256_u *)v2;
    a1->f0x44_32 = v2->f0x20_32;
    a1->f0x48_32 = *(uint32_u *)&g_147b95c84;
    a1->f0x58_64 = 0x100000003;
    a1->f0x4c_32 = *(uint32_u *)&g_147b95c94;
    a1->f0x50_64 = 0x3f800000;
    return;
}

void *sub_140120260(int32_t a1)
{
    return ((char *)((void *)g_147b959a0)) + (int64_t)a1 * 36;
}

void *sub_140120280(int32_t a1)
{
    return ((char *)((void *)g_147b95a40)) + (int64_t)a1 * 36;
}

void sub_1401202a0(void *a1, uint128_t a2)
{
    float v1, v2, v4;
    uint128_t v3, v5, v6;

    v1 = 0.039285712f / as_f32((uint32_t)a2);
    v2 = v1 + -0.039285712f;
    v3 = insert128(0x3d20ea0e, as_u32(v2), 0, 32);
    v4 = v1 + 0.9607143f;
    v5 = insert128(0x3d20ea0e, as_u32(v4), 0, 32);
    v6 = exp2f(as_f32((uint32_t)a2) * -8.319253f);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v6, as_u32(f32_fma(-v4, as_f32((uint32_t)v6), v2) * -319.40717f), 0, 32), a2, 0, 4, 2, 3), v5, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    return;
}

void sub_140120330(uint64_t a1, uint64_t a2)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_145003f30_0 *v6;
    float v7, v8, v10, v11;
    struct s_140120330_36 *v9;
    uint8_t local_30[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4792;
        v3 = *(uint64_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            a2 = __clobbered_rdx;
            v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        } else {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint8_t *)(*(uint64_u *)v5 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                a2 = __clobbered_rdx;
            } else {
                sub_1455db994();
                a2 = __clobbered_rdx;
            }
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v3 = *(uint64_u *)v2;
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v6 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + ((uint32_t)v4 + 1 - (v3 == 0))) << 3)))), (a2 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9438f4 == 1 && v6 != NULL), 0)) {
        v7 = (float)*(int32_u *)&g_1492d7924;
        *(uint64_u *)local_30 = 0;
        v8 = (float)*(int32_u *)&g_1492d7928;
        *(float_u *)&local_30[8] = v7;
        *(float_u *)&local_30[12] = v8;
        *(uint64_u *)&local_30[16] = 0x3f80000000000000;
        sub_1451d1b40(v6, ((struct s_140001830_35 *)(local_30)));
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = ((struct s_140120330_36 *)(*(ptr_u *)v2));
    if (v9 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = ((struct s_140120330_36 *)(*(ptr_u *)v2));
        }
        v10 = v9->f0x718_f32;
        v11 = v9->f0x71c_f32;
        sub_145432060(((struct s_140031a00_35 *)(v9)), v10, v10 + v9->f0x720_f32, v11 + v9->f0x724_f32, v11, 0, 0x3f800000);
    }
    sub_145003f30(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

int8_t sub_140120530(void)
{
    uint8_t v1, v2;
    float v3, v4;
    uint64_t v5, v6, v7;
    uint64_t local_30;

    if (__builtin_expect(!!(*(int32_u *)&g_147453f30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147453f30);
        if (*(uint32_u *)&g_147453f30 == -1) {
            sub_144daa2b0(&g_147453f20);
            *(uint32_u *)&g_147453f28 = 0;
            sub_1455db934(&g_147453f30);
        }
    }
    v1 = *(uint8_t *)&g_147453ec9;
    v2 = *(uint8_t *)&g_147453ec8;
    if (v2 != v1) {
        if (v2 == 0 && *(uint8_t *)&g_14a943950 != 0) {
            sub_140126880();
            v3 = f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a94390c - 1), 1000.0f, 666.6667f) / f32_round_trunc(1000000.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_1498f84ac);
            QueryPerformanceCounter(&local_30);
            *(uint64_u *)&g_147453f20 = local_30;
            *(float_u *)&g_147453f28 = v3;
        }
        *(uint8_t *)&g_147453ec8 = v1;
    }
    if (v1 == 0) {
        return 0;
    }
    QueryPerformanceCounter(&local_30);
    v4 = *(float_u *)&g_147453f28;
    if (!((float)(int64_t)(local_30 - *(uint64_u *)&g_147453f20) * *(float_u *)&g_14abc3ca4 > v4)) {
        QueryPerformanceCounter(&local_30);
        if (f32_max_x86(0.0f, f32_fma(-(float)(int64_t)(local_30 - *(uint64_u *)&g_147453f20), *(float_u *)&g_14abc3ca4, v4)) > 2.0f) {
            Sleep(2);
            return 1;
        }
        v5 = *(uint64_u *)QueryPerformanceCounter;
        for (;;) {
            ((fn_t)v5)(&local_30);
            if ((float)(int64_t)(local_30 - *(uint64_u *)&g_147453f20) * *(float_u *)&g_14abc3ca4 > *(float_u *)&g_147453f28) break;
            sub_144f4b620();
        }
    }
    QueryPerformanceCounter(&local_30);
    v6 = local_30;
    *(uint64_u *)&g_147453f20 = v6;
    v7 = *(uint64_u *)&g_147453f20;
    *(float_u *)&g_147453f28 = f32_max_x86(0.0f, 1000.0f / f32_round_trunc(1000000.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_1498f84ac) + f32_fma(-(float)(int64_t)(v6 - v7), *(float_u *)&g_14abc3ca4, *(float_u *)&g_147453f28));
    return 0;
}

uint64_t class_1465f43a0::vf7()
{
    uint16_t v1, v4;
    uint64_t v2;
    struct s_140120790_35 *v3;
    uint64_t local_18;

    sub_1422159f0();
    QueryPerformanceCounter(&local_18);
    sub_1443a4710(((char *)((void *)this)) + 28, insert128(__clobbered_xmm0, as_u32((float)(int64_t)(local_18 - this->f0x10_64) * *(float_u *)&g_14abc3ca4), 0, 32));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140120790_35 *)(*(ptr_u *)v2));
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140120790_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140120790_35 *)(*(ptr_u *)v2));
    }
    v4 = *(uint16_u *)&g_149c3d7e6;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140120790_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140120790_35 *)(*(ptr_u *)v2));
    }
    return sub_140c9e330(((struct s_140a1c290_34 *)(v3)));
}

void sub_1401209b0(struct s_1401209b0_0 *a1, uint32_t a2, struct s_140122630_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    int8_t v1, v10, v11, v13, v14, v15;
    uint64_t v2, v5, v22, v23, v26, v27, v28, v29, v30, v31;
    uint32_t v3, v4, v16, v20, v21;
    struct s_1401209b0_32 *v6;
    struct s_1401209b0_33 *v7;
    uint16_t v8, v17, v19, v25;
    struct s_1401209b0_34 *v9;
    struct s_1401209b0_35 *v12;
    uint128_t v18;
    bool v24;
    uint32_t local_58;
    uint16_t local_54;
    uint32_t local_50;
    uint16_t local_4c;
    uint8_t local_48[6];

    v1 = a6;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x1268c_32;
        v4 = a2;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v5 = 0;
            do {
                if (!((v4 >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b8;
                v6 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 0x12640)));
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v4 = ~((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & v4;
                } else {
                    v7 = (struct s_1401209b0_33 *)v6->f0x8_64;
                    local_4c = v6->f0x1c_16;
                    local_50 = v6->f0x18_32;
                    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        a1->f0x121a4_8 = 1;
                        v8 = local_4c;
                        *(uint32_u *)local_48 = local_50;
                        *(uint16_u *)&local_48[4] = v8;
                        sub_144dbce00(a1, 0, v7, ((struct s_140037f30_1 *)(local_48)), 270);
                    }
                }
            continue_b8:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
        v2 = (uint8_t)v3 > 31 ? v4 : v4 & (shl32(1, (uint8_t)v3) - 1);
    }
    if (((uint8_t)a4 | v1) == 1) {
        v9 = (struct s_1401209b0_34 *)a1->f0x12680_64;
        if (v9 == NULL) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = (struct s_1401209b0_35 *)v9->f0x8_64;
            v13 = v12->f0x3f_8;
            v14 = (v13 == 118) | (v13 == 20);
            v15 = v1 & v14;
            v11 = v15;
            if ((v15 | (uint8_t)a4) != 1) {
                v10 = 0;
                v11 = 0;
            } else {
                local_58 = v9->f0x18_32;
                local_54 = v9->f0x1c_16;
                if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a1->f0x121a4_8 = 1;
                    v16 = v14 != 0 ? (uint32_t)v1 : (uint32_t)(uint8_t)a4;
                    v17 = local_54;
                    *(uint32_u *)local_48 = local_58;
                    *(uint16_u *)&local_48[4] = v17;
                    sub_144dbce00(a1, 0, v12, ((struct s_140037f30_1 *)(local_48)), (uint16_t)(((uint8_t)a4 != 0 ? (uint32_t)((uint64_t)((uint8_t)v16 == 0) * 3 + 15) : v16 | 0x10) | 0x100));
                }
                v2 = (uint32_t)v2;
                v10 = a4;
            }
        }
    } else {
        v10 = 0;
        v11 = 0;
    }
    if ((uint32_t)v2 == 0) {
        if (v10 == 0 && v11 == 0) {
            return;
        }
    }
    v18 = a5;
    v19 = a1->f0x1236e_16;
    v20 = a1->f0x12368_32;
    if (__builtin_expect(!!((v10 | v11) == 1), 0)) {
        v21 = a7;
        if (((v20 != v21) & v11) == 1) {
            a1->f0x12368_32 = v21;
            v22 = a1->f0x12520_64;
            if (__builtin_expect(!!(a1->f0x123e8_32 == v21), 0)) {
                v23 = v22 & 0xfffffffffdffffff;
            } else {
                v23 = v22 | 0x2000000;
            }
            a1->f0x12520_64 = v23;
        }
        v24 = v10 != 0;
        v25 = *(uint16_u *)(v11 != 0 ? (v24 ? (uint64_t)&g_147bc6598 : (uint64_t)&g_1475b3124) : (v24 ? (uint64_t)&g_149ab3998 : (uint64_t)&g_149dd6f40));
    } else {
        v25 = *(uint16_u *)&g_149dd6f40;
    }
    if (v19 != v25) {
        a1->f0x1236e_16 = v25;
        v26 = a1->f0x12520_64;
        if (a1->f0x123ee_16 == v25) {
            v27 = v26 & 0xffffffffffefffff;
        } else {
            v27 = v26 | 0x100000;
        }
        a1->f0x12520_64 = v27;
    }
    sub_140122630(a1, v2, a3, v18);
    if (__builtin_expect(!!(a1->f0x12368_32 != v20), 0)) {
        a1->f0x12368_32 = v20;
        v28 = a1->f0x12520_64;
        if (__builtin_expect(!!(a1->f0x123e8_32 == v20), 0)) {
            v29 = v28 & 0xfffffffffdffffff;
        } else {
            v29 = v28 | 0x2000000;
        }
        a1->f0x12520_64 = v29;
    }
    if (a1->f0x1236e_16 == v19) {
        return;
    }
    a1->f0x1236e_16 = v19;
    v30 = a1->f0x12520_64;
    if (__builtin_expect(!!(a1->f0x123ee_16 == v19), 0)) {
        v31 = v30 & 0xffffffffffefffff;
    } else {
        v31 = v30 | 0x100000;
    }
    a1->f0x12520_64 = v31;
    return;
}

uint64_t sub_140120ce0(void)
{
    struct class_1465f43a0 *v1;
    uint64_t v2, v4;
    void *v3;
    struct s_14249d0f0_1 *v5;

    v1 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    v2 = v1->vt->vf6(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = ((struct s_14249d0f0_1 *)(*(ptr_u *)v4));
    sub_14249d0f0(1, v5, 0x29a5ee15);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14031a6d0(((void *)(*(uint64_u *)v4)));
    sub_14047d030();
    sub_1406991c0();
    sub_1422d37a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e308e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), 1);
    sub_14204f9b0();
    sub_1407f9310();
    sub_14249d1a0(v5, 0x29a5ee15);
    return (uint32_t)v2;
}

void sub_140120dd0(void)
{
    uint8_t v1;
    struct s_140120dd0_34 *v2;
    struct s_140120dd0_35 *v3;
    struct s_140120dd0_36 *v4, *v8, *v12;
    uint32_t v5, v13, v18, v19;
    void *v6, *v14;
    uint64_t v7, v9, v10, v15, v16;
    struct s_140120dd0_39 *v11;
    struct s_140120dd0_40 *v17;
    uint8_t local_c8[60];
    uint8_t local_88[32];

    v1 = atomic_cas8((uint64_t)&g_148d44dd0, 0, 1);
    if ((uint8_t)-v1 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d44b70));
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_140120dd0_36 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_c8)), 281);
        }
    }
    v5 = *(uint32_u *)&g_148d44d9c;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_148d44da0;
        v7 = (uint64_t)v5 * 3856 + (uint64_t)v6;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (struct s_140120dd0_36 *)v3->f0x12a8_64;
            v9 = *(uint64_u *)&g_148d44b70;
            v10 = *(uint32_u *)*(uint64_u *)v6;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = v9;
            *(uint128_u *)&local_c8[44] = 0;
            *(uint32_u *)local_88 = 1;
            *(uint128_u *)&local_c8[32] = 0;
            *(ptr_u *)&local_88[8] = ((char *)(v6)) + 16;
            *(uint64_u *)&local_88[16] = 3840;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_c8[16] = v10;
            *(uint64_u *)&local_c8[24] = 3840;
            sub_1452dd400(v8, ((struct s_1404f4210_1 *)(local_c8)), ((struct s_1404f4210_2 *)(local_88)));
            v6 = ((char *)(v6)) + 3856;
        } while ((uint64_t)v6 != v7);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d44b70));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = (struct s_140120dd0_36 *)v3->f0x12a8_64;
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_c8)), 257);
        }
    }
    v13 = *(uint32_u *)&g_148d44d9c;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_148d44da0;
        v15 = (uint64_t)v13 * 3856;
        v16 = 0;
        do {
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v16 + 8)));
            if (v17 == NULL) goto continue_b17;
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (v18 != 1) goto continue_b17;
            VCALL(v17, 1)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        continue_b17:
            v16 = v16 + 3856;
        } while (v15 != v16);
    }
    *(uint32_u *)&g_148d44d9c = 0;
    *(uint8_t *)&g_148d44dd0 = 0;
    return;
}

void sub_140121060(void)
{
    uint8_t v1;
    struct s_140121060_34 *v2;
    struct s_140121060_35 *v3;
    struct s_140121060_36 *v4, *v8, *v12;
    uint32_t v5, v13, v18, v19;
    void *v6, *v14;
    uint64_t v7, v9, v10, v15, v16;
    struct s_140121060_38 *v11;
    struct s_140121060_40 *v17;
    uint8_t local_c8[60];
    uint8_t local_88[32];

    v1 = atomic_cas8((uint64_t)&g_148d45550, 0, 1);
    if ((uint8_t)-v1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d452f0));
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_140121060_36 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_c8)), 281);
        }
    }
    v5 = *(uint32_u *)&g_148d4551c;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(ptr_u *)&g_148d45520;
        v7 = (uint64_t)v5 * 88 + (uint64_t)v6;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (struct s_140121060_36 *)v3->f0x12a8_64;
            v9 = *(uint64_u *)&g_148d452f0;
            v10 = *(uint32_u *)*(uint64_u *)v6;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = v9;
            *(uint128_u *)&local_c8[44] = 0;
            *(uint32_u *)local_88 = 1;
            *(uint128_u *)&local_c8[32] = 0;
            *(ptr_u *)&local_88[8] = ((char *)(v6)) + 16;
            *(uint64_u *)&local_88[16] = 68;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_c8[16] = v10;
            *(uint64_u *)&local_c8[24] = 68;
            sub_1452dd400(v8, ((struct s_1404f4210_1 *)(local_c8)), ((struct s_1404f4210_2 *)(local_88)));
            v6 = ((char *)(v6)) + 88;
            if ((uint64_t)v6 == v7) break;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d452f0));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = (struct s_140121060_36 *)v3->f0x12a8_64;
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_c8)), 257);
        }
    }
    v13 = *(uint32_u *)&g_148d4551c;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = *(ptr_u *)&g_148d45520;
        v15 = (uint64_t)v13 * 88;
        v16 = 0;
        for (;;) {
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v16 + 8)));
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v16 = v16 + 88;
            if (v15 == v16) break;
        }
    }
    *(uint32_u *)&g_148d4551c = 0;
    *(uint8_t *)&g_148d45550 = 0;
    return;
}

void sub_1401212f0(void)
{
    uint8_t v1;
    struct s_1401212f0_34 *v2;
    struct s_1401212f0_35 *v3;
    struct s_1401212f0_36 *v4, *v8, *v12;
    uint32_t v5, v13, v18, v19;
    void *v6, *v14;
    uint64_t v7, v9, v10, v15, v16;
    struct s_1401212f0_38 *v11;
    struct s_1401212f0_40 *v17;
    uint8_t local_c8[60];
    uint8_t local_88[32];

    v1 = atomic_cas8((uint64_t)&g_148d45050, 0, 1);
    if ((uint8_t)-v1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d44df0));
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_1401212f0_36 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_c8)), 281);
        }
    }
    v5 = *(uint32_u *)&g_148d4501c;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(ptr_u *)&g_148d45020;
        v7 = (uint64_t)v5 * 4064 + (uint64_t)v6;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (struct s_1401212f0_36 *)v3->f0x12a8_64;
            v9 = *(uint64_u *)&g_148d44df0;
            v10 = *(uint32_u *)*(uint64_u *)v6;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = v9;
            *(uint128_u *)&local_c8[44] = 0;
            *(uint32_u *)local_88 = 1;
            *(uint128_u *)&local_c8[32] = 0;
            *(ptr_u *)&local_88[8] = ((char *)(v6)) + 16;
            *(uint64_u *)&local_88[16] = 4048;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_c8[16] = v10;
            *(uint64_u *)&local_c8[24] = 4048;
            sub_1452dd400(v8, ((struct s_1404f4210_1 *)(local_c8)), ((struct s_1404f4210_2 *)(local_88)));
            v6 = ((char *)(v6)) + 4064;
            if ((uint64_t)v6 == v7) break;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d44df0));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = (struct s_1401212f0_36 *)v3->f0x12a8_64;
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_c8)), 257);
        }
    }
    v13 = *(uint32_u *)&g_148d4501c;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = *(ptr_u *)&g_148d45020;
        v15 = (uint64_t)v13 * 4064;
        v16 = 0;
        for (;;) {
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v16 + 8)));
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v16 = v16 + 4064;
            if (v15 == v16) break;
        }
    }
    *(uint32_u *)&g_148d4501c = 0;
    *(uint8_t *)&g_148d45050 = 0;
    return;
}

void sub_140121590(void)
{
    uint8_t v1;
    struct s_140121590_34 *v2;
    struct s_140121590_35 *v3;
    struct s_140121590_36 *v4, *v8, *v12;
    uint32_t v5, v13, v18, v19;
    void *v6, *v14;
    uint64_t v7, v9, v10, v15, v16;
    struct s_140121590_38 *v11;
    struct s_140121590_40 *v17;
    uint8_t local_c8[60];
    uint8_t local_88[32];

    v1 = atomic_cas8((uint64_t)&g_148d452d0, 0, 1);
    if ((uint8_t)-v1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d45070));
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_140121590_36 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_c8)), 281);
        }
    }
    v5 = *(uint32_u *)&g_148d4529c;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(ptr_u *)&g_148d452a0;
        v7 = (uint64_t)v5 * 152 + (uint64_t)v6;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (struct s_140121590_36 *)v3->f0x12a8_64;
            v9 = *(uint64_u *)&g_148d45070;
            v10 = *(uint32_u *)*(uint64_u *)v6;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = v9;
            *(uint128_u *)&local_c8[44] = 0;
            *(uint32_u *)local_88 = 1;
            *(uint128_u *)&local_c8[32] = 0;
            *(ptr_u *)&local_88[8] = ((char *)(v6)) + 16;
            *(uint64_u *)&local_88[16] = 136;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_c8[16] = v10;
            *(uint64_u *)&local_c8[24] = 136;
            sub_1452dd400(v8, ((struct s_1404f4210_1 *)(local_c8)), ((struct s_1404f4210_2 *)(local_88)));
            v6 = ((char *)(v6)) + 152;
            if ((uint64_t)v6 == v7) break;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d45070));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = (struct s_140121590_36 *)v3->f0x12a8_64;
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_c8)), 257);
        }
    }
    v13 = *(uint32_u *)&g_148d4529c;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = *(ptr_u *)&g_148d452a0;
        v15 = (uint64_t)v13 * 152;
        v16 = 0;
        for (;;) {
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v16 + 8)));
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v16 = v16 + 152;
            if (v15 == v16) break;
        }
    }
    *(uint32_u *)&g_148d4529c = 0;
    *(uint8_t *)&g_148d452d0 = 0;
    return;
}

void *sub_140121830(void)
{
    struct s_140121830_32 *v1;

    if (*(uint32_u *)&g_14745563c == 4 && *(uint8_t *)&g_14801335c == 0) {
        v1 = ((struct s_140121830_32 *)(*(ptr_u *)&g_147455658));
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v1->f0x20_32 = (uint32_t)sub_144db65a0() + 3;
            return (void *)v1->f0x8_64;
        }
    }
    return NULL;
}

uint64_t sub_140121870(void)
{
    struct s_140121870_32 *v1;

    if (*(uint32_u *)&g_14745563c == 4 && *(uint8_t *)&g_14801335c == 0) {
        v1 = ((struct s_140121830_32 *)(*(ptr_u *)&g_147455640));
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v1->f0x20_32 = (uint32_t)sub_144db65a0() + 3;
            return v1->f0x8_64;
        }
    }
    return 0;
}

void sub_1401218b0(struct s_1401218b0_0 *a1, struct s_1401218b0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v14;
    bool v3;
    float v4;
    uint64_t v5, v6, v8, v11, v12, v15, v18, v20, v27;
    uint8_t v7;
    struct s_1401218b0_32 *v9;
    struct s_1401218b0_33 *v10;
    struct s_1401218b0_34 *v13;
    struct s_1401218b0_35 *v16, *v17;
    void *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v29;
    uint64_t local_78;
    uint8_t local_70[6];
    uint8_t local_68[16];

    if (a2 == NULL) {
        return;
    }
    if (a4 - 5 < 0xfffffffd) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    if (*(uint64_u *)&g_147b97378 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147b973e8;
    local_78 = a3;
    if ((uint8_t)sub_144eec1e0(v1) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1428ede40(((struct s_1428ede40_0 *)(a2->f0x0_64)));
    v3 = a2->f0x18_32 != 0;
    v4 = (float)(1.0 / (double)(int64_t)(uint64_t)(v2 - 1));
    v5 = sub_141cf43e0(((struct s_1415063e0_0 *)(&g_147b97380)), 0x29304e07);
    if (a4 == 3) {
        v6 = 0x3131e5e4;
        v7 = (uint8_t)sub_141cf43e0(((struct s_1415063e0_0 *)(&g_147b97380)), v6);
    } else if (a4 != 4) {
        v7 = v5;
    } else {
        v8 = 0x6655b272;
        v7 = (uint8_t)sub_141cf43e0(((struct s_1415063e0_0 *)(&g_147b97380)), v8);
    }
    *(float_u *)local_68 = v4;
    *(uint32_u *)&local_68[4] = v2;
    *(uint64_u *)&local_68[8] = a2->f0x1c_64;
    sub_1452d22e0(a1, 16);
    sub_140a9eb60(((struct s_1415063e0_0 *)(&g_147b97380)), a1, 0xe6fa3957, local_68, 16);
    v9 = (struct s_1401218b0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v10 = (struct s_1401218b0_33 *)v9->f0x8_64;
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_70[4] = v9->f0x16_16;
            *(uint32_u *)local_70 = v9->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 1, v10, ((struct s_140037f30_1 *)(local_70)), 261);
            v9 = (struct s_1401218b0_32 *)a2->f0x8_64;
        }
    }
    sub_1428fc310(((struct s_1415063e0_0 *)(&g_147b97380)), a1, 0x5609167f, v9);
    v11 = sub_1428e2610(((struct s_1415063e0_0 *)(&g_147b97380)), 0x1eabb23d);
    if ((uint16_t)v11 != 0) {
        v12 = (uint32_t)(uint16_t)v11 >> 2;
        sub_144d9dcb0(a1, (uint16_t)v11, sub_144e51990(a1, (uint16_t)v11, ((void *)(local_78)), a4 << 5, 32, 0));
        *(uint16_u *)(((char *)((void *)a1)) + (v12 << 1) + 0x6200) = 0;
    }
    v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b97378));
    v14 = (v2 + 127) >> 7;
    v15 = v13->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)v7 << 2)) >> 15) & 0x1ff) + v3) * 24;
    a1->f0x12298_64 = v15;
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v15 + 5) << 3))));
    v17 = (struct s_1401218b0_35 *)a1->f0x10_64;
    if (v17 != v16) {
        if (__builtin_expect(!!(v16 == NULL || v17 == NULL), 0)) {
            v18 = 0x700002f0ff;
        } else {
            v19 = (void *)v17->f0xe8_64;
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                v20 = 4113;
            } else {
                v21 = (void *)v16->f0xe8_64;
                if (v21 == NULL) {
                    v20 = 4113;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v20 = 4113;
                } else if (v16->f0x108_8 != v17->f0x108_8) {
                    v20 = 4113;
                } else {
                    v20 = 0;
                }
            }
            v22 = (void *)v17->f0xf0_64;
            if (v22 == NULL) {
                v20 = v20 | 0x2022;
            } else {
                v23 = (void *)v16->f0xf0_64;
                if (v23 == NULL) {
                    v20 = v20 | 0x2022;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v20 = v20 | 0x2022;
                } else if (v16->f0x109_8 != v17->f0x109_8) {
                    v20 = v20 | 0x2022;
                }
            }
            v24 = (void *)v17->f0xf8_64;
            if (v24 == NULL) {
                v20 = v20 | 0x4044;
            } else {
                v25 = (void *)v16->f0xf8_64;
                if (v25 == NULL) {
                    v20 = v20 | 0x4044;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                    v20 = v20 | 0x4044;
                } else if (v16->f0x10a_8 != v17->f0x10a_8) {
                    v20 = v20 | 0x4044;
                }
            }
            v26 = (void *)v17->f0x100_64;
            if (v26 == NULL) {
                v27 = v20 | 0x8088;
                v18 = v27 | 0x20000;
            } else {
                v28 = (void *)v16->f0x100_64;
                if (v28 == NULL) {
                    v20 = v20 | 0x8088;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                    v20 = v20 | 0x8088;
                } else if (v16->f0x10b_8 != v17->f0x10b_8) {
                    v20 = v20 | 0x8088;
                }
                v18 = v20 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v16;
        a1->f0x20_64 = a1->f0x20_64 | v18;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v14, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(a1);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(a1) == 0), 1)) {
        sub_144fa7ab0(a1);
        return;
    }
    v29 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
        sub_140037a50(v29, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1);
    return;
}

void sub_140121c70(struct s_140121c70_0 *a1, struct s_140121c70_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v17, v18, v19, v20, v21, v29, v30, v31, v32, v33, v35;
    int8_t v2, v11, v15, v16, v23, v27, v28;
    void *v3, *v10, *v13, *v22, *v25;
    uint32_t v4, v9, v14, v26, v34, v36;
    uint16_t v12, v24;
    uint32_t local_24;

    v1 = a2->f0x0_64;
    v2 = (uint8_t)v1 & 7;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149c3e108;
    v4 = v1 >> 61;
    v5 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
    v6 = ((uint32_t)a1->f0x6_16 << 4) + (uint64_t)v3;
    v7 = v5 + (uint64_t)g_149c3e1d0;
    v8 = v5 + (uint64_t)g_149c3e1d7;
    v9 = (uint32_t)*(uint8_t *)v8 & 7;
    if (v9 < v2) {
        if (v9 < v4) {
            return;
        }
        *(uint8_t *)(v6 + 12) = v4;
        v10 = (void *)(v6 + 11);
        v11 = atomic_add8((uint64_t)v10, 255);
        if (*(uint8_t *)v10 == 0) {
            *(uint8_t *)(v6 + 14) = a2->f0x0_64 >> 61;
            v12 = a1->f0x6_16;
            v13 = ((char *)(v3)) + ((uint32_t)v12 << 4);
            v14 = *(uint32_u *)(((char *)(v13)) + 12);
            v15 = *(uint8_t *)(((char *)(v13)) + 14);
            v16 = v15 < (uint8_t)v14 ? (uint32_t)v15 : v14;
            if (v16 == 0) {
                v17 = 15;
            } else {
                v18 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
                v17 = (*(uint32_u *)(g_149c3e1d4 + v18) & 7) - v16 + 1 - (*(uint32_u *)(g_149c3e1d0 + v18) < 0x10000000);
            }
            sub_144ecc4f0(v12, v17);
        }
        v19 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
        v20 = v7 + ((uint64_t)((*(uint32_u *)(g_149c3e1d4 + v19) & 7) - (a2->f0x0_32 & 7) + 1 - (*(uint32_u *)(g_149c3e1d0 + v19) < 0x10000000)) << 1);
        v21 = (((*(uint16_u *)(v20 + 32) + (uint32_t)*(uint16_u *)(v20 + 24)) << 12) + 0xffff) & 0x3fff0000;
        sub_1428cb9b0(5, ((void *)(*(uint64_u *)&g_149e1dac0 + a2->f0x8_64 - *(uint64_u *)&g_149e1dad0)), v21);
        sub_14041dbe0(a2->f0x8_64, *(uint32_u *)(g_149c3e1fc + v5));
        sub_14221c130(v21); return;
    }
    *(uint8_t *)(v6 + 12) = v4;
    v22 = (void *)(v6 + 11);
    v23 = atomic_add8((uint64_t)v22, 255);
    if (*(uint8_t *)v22 == 0) {
        *(uint8_t *)(v6 + 14) = a2->f0x0_64 >> 61;
        v24 = a1->f0x6_16;
        v25 = ((char *)(v3)) + ((uint32_t)v24 << 4);
        v26 = *(uint32_u *)(((char *)(v25)) + 12);
        v27 = *(uint8_t *)(((char *)(v25)) + 14);
        v28 = v27 < (uint8_t)v26 ? (uint32_t)v27 : v26;
        if ((*(uint8_t *)v8 & 8) != 0) {
            if (v28 == 0) {
                v29 = 15;
            } else {
                v30 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
                v29 = (*(uint32_u *)(g_149c3e1d4 + v30) & 7) - v28 + 1 - (*(uint32_u *)(g_149c3e1d0 + v30) < 0x10000000);
            }
            sub_14555eb70(((struct s_14555eb70_0 *)(*(uint64_u *)v6)), 2, v29);
        } else {
            if (v28 == 0) {
                v31 = 15;
            } else {
                v32 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
                v31 = (*(uint32_u *)(g_149c3e1d4 + v32) & 7) - v28 + 1 - (*(uint32_u *)(g_149c3e1d0 + v32) < 0x10000000);
            }
            sub_144ecc4f0(v24, v31);
        }
    }
    v33 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
    v34 = (uint32_t)*(uint16_u *)(v7 + ((uint64_t)((*(uint32_u *)(g_149c3e1d4 + v33) & 7) - (a2->f0x0_32 & 7) + 1 - (*(uint32_u *)(g_149c3e1d0 + v33) < 0x10000000)) << 1) + 32) << 12;
    v35 = sub_144fd2840(v34);
    local_24 = 0;
    sub_1403716a0(a2->f0x8_64, (uint32_t)v35, &local_24);
    if ((uint16_t)v35 == 0) {
        v36 = -(uint32_t)v35;
    } else {
        v36 = local_24;
    }
    if (v36 != 0) {
        sub_14221c130((int64_t)(int32_t)-v36);
    }
    return;
}

void sub_140121f20(void)
{
    struct s_140121f20_32 *v1;
    uint64_t v2, v4, v13, v16, v17, v19, v20, v22;
    struct s_140121f20_33 *v3;
    uint32_t v5, v6, v8, v10, v27, v28;
    struct s_140121f20_34 *v7;
    void *v9, *v12, *v23, *v26, *v31;
    uint8_t v11, v14, v15, v18, v21, v29;
    uint16_t v24;
    struct s_144fb0380_0 *v25;
    struct s_140121f20_37 *v30;
    struct s_140121f20_35 *v32;
    uint64_t local_50;
    uint8_t local_48[5];

    if (*(uint64_u *)&g_149c3d818 == 0) {
        return;
    }
    sub_140054df0(((struct s_140054df0_0 *)(local_48)), 0, 0, 0, 0);
    v1 = ((struct s_140121f20_32 *)(*(ptr_u *)&g_149c3d818));
    if (((v1 != NULL) & *(uint8_t *)&local_48[4]) != 1) {
        sub_1450498a0(((struct s_140063cc0_0 *)(local_48)));
        return;
    }
    do {
        v2 = v1->f0x58_64;
        if (sub_144da86d0() < v2) break;
        v3 = ((struct s_140121f20_33 *)(*(ptr_u *)&g_149c3d818));
        v4 = v3->f0x0_64;
        local_50 = (uint64_t)v3;
        *(uint64_u *)&g_149c3d818 = v4;
        v5 = v3->f0x68_32;
        v6 = v3->f0x6c_32;
        if (__builtin_expect(!!(v6 != v5), 1)) {
            v7 = (struct s_140121f20_34 *)v3->f0x60_64;
            v8 = v7->f0x10_32;
            v9 = (void *)v7->f0x0_64;
            v10 = v5;
            v11 = 0;
            do {
                v12 = ((char *)(v9)) + ((uint64_t)v10 << 4);
                v13 = *(uint64_u *)v12;
                v14 = (uint8_t)v13 & 7;
                v15 = v13 >> 61;
                if (__builtin_expect(!!(v14 > v15), 0)) {
                    v16 = 11;
                    v17 = v16 + (((uint32_t)*(uint16_u *)((v13 & 0x1ffffffffffffff8) + 6) << 4) + *(uint64_u *)&g_149c3e108);
                    v18 = atomic_add8(v17, 255);
                    v13 = *(uint64_u *)v12;
                } else if (v14 < v15) {
                    v19 = 10;
                    v20 = v19 + (((uint32_t)*(uint16_u *)((v13 & 0x1ffffffffffffff8) + 6) << 4) + *(uint64_u *)&g_149c3e108);
                    v21 = atomic_add8(v20, 255);
                    v13 = *(uint64_u *)v12;
                }
                if (v13 > 0x1fffffffffffffff) {
                    sub_1443c4bf0(((struct s_140037790_32 *)(v13 & 0x1ffffffffffffff8)), ((struct s_140007b80_0 *)(v12)));
                    v11 = v11 | (*(uint64_u *)(((char *)(v12)) + 8) != 0);
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(g_149c3d840 + ((uint64_t)((uint32_t)v13 & 0x1f8) << 2))));
                    v22 = *(uint64_u *)v12;
                    v23 = (void *)(v22 & 0x1ffffffffffffff8);
                    v24 = *(uint16_u *)(((char *)(v23)) + 6);
                    if (__builtin_expect(!!(v24 == 0 || v22 > 0x1fffffffffffffff), 0)) {
                        v25 = NULL;
                    } else {
                        v26 = (void *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)v24 << 4));
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v26)) + 8) != 0), 0)) {
                            v25 = NULL;
                        } else {
                            v25 = (struct s_144fb0380_0 *)sub_14516b5d0(((struct s_140037790_32 *)(v23)), v26);
                            v22 = *(uint64_u *)v12;
                        }
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(g_149c3d840 + ((uint64_t)((uint32_t)v22 & 0x1f8) << 2))));
                    if (v25 != NULL) {
                        sub_144fb0380(v25);
                    }
                }
                v27 = v10 + 1;
                v28 = v27 == v8 ? 0 : v27;
                v10 = v28;
            } while (v6 != v10);
        } else {
            v11 = 0;
        }
        v29 = v11 & 1;
        if (v29 != 0 || *(uint64_u *)&g_149c3d828 != 0) {
            v30 = (struct s_140121f20_37 *)local_50;
            v30->f0x0_64 = 0;
            if (*(uint64_u *)&g_149c3d828 == 0) {
                v31 = (void *)&g_149c3d828;
            } else {
                v31 = *(ptr_u *)&g_149c3d830;
            }
            *(ptr_u *)v31 = v30;
            *(ptr_u *)&g_149c3d830 = v30;
            v30->f0x88_32 = v29 == 0 ? 0 : *(uint32_u *)&g_14a9437ac + 2;
        } else {
            v32 = (struct s_140121f20_35 *)local_50;
            *(uint32_u *)(v32->f0x60_64 + 8) = v32->f0x6c_32;
            v32->f0x60_64 = 0;
            v32->f0x0_64 = *(uint64_u *)&g_149c3e110;
            *(ptr_u *)&g_149c3e110 = v32;
        }
        v1 = ((struct s_140121f20_32 *)(*(ptr_u *)&g_149c3d818));
    } while (v1 != NULL);
    sub_1450498a0(((struct s_140063cc0_0 *)(local_48)));
    return;
}

void sub_140122190(struct s_140122190_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_144fa8620_0 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v3 = (v2 != NULL) & (uint8_t)a2;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        sub_1452d22e0(v2, 16);
    }
    sub_1401222d0(((struct s_1401222d0_0 *)(((char *)((void *)a1)) + 0x9d28)));
    sub_1401222d0(((struct s_1401222d0_0 *)(((char *)((void *)a1)) + 0x9b88)));
    sub_1401222d0(((struct s_1401222d0_0 *)(((char *)((void *)a1)) + 0x99e8)));
    if (__builtin_expect(!!(a1->f0x99e0_8 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x9b70_8 == 1), 0)) {
            v4 = ((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(a1->f0x9b08_64)))));
        } else {
            v4 = 0;
        }
        sub_1456a6d00(v4);
        a1->f0x99e0_8 = 1;
    }
    sub_140123110(((struct s_140123110_0 *)(a1)), ((struct s_140123110_1 *)(((char *)((void *)a1)) + 64)));
    a1->f0x99e1_8 = 1;
    if (v3 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1))); return;
}

void sub_1401222d0(struct s_1401222d0_0 *a1)
{
    struct s_1401222d0_34 *v1;
    struct s_1401222d0_35 *v2;
    struct s_1401222d0_36 *v3;
    struct s_1401222d0_37 *v4;
    uint16_t v5, v6;
    uint64_t v7, v8, v10, v13, v15, v22, v30;
    struct s_1401222d0_38 *v9;
    struct s_1401222d0_39 *v11, *v12;
    void *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v23, *v27;
    uint32_t v24, v25, v26;
    struct s_1401222d0_40 *v28;
    struct s_1401222d0_41 *v29;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (a1->f0x188_8 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1401222d0_34 *)a1->f0x128_64;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_2c = v1->f0x16_16;
    v3 = (struct s_1401222d0_36 *)v2->f0x12a8_64;
    local_30 = v1->f0x12_32;
    v4 = (struct s_1401222d0_37 *)v1->f0x8_64;
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v5 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v5;
        sub_144dbce00(v3, 1, v4, ((struct s_140037f30_1 *)(local_28)), 261);
    }
    sub_1428edcb0(a1, v3);
    v6 = a1->f0x198_16;
    if (v6 != 0) {
        v7 = a1->f0x128_64;
        v8 = (uint64_t)v3 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v9 = (struct s_1401222d0_38 *)a1->f0x190_64;
    v10 = v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)a1->f0x19e_8 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v10;
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)(v9->f0xc60_64 + ((uint64_t)*(uint8_t *)(v10 + 5) << 3))));
    v12 = (struct s_1401222d0_39 *)v3->f0x10_64;
    if (v12 != v11) {
        if (v11 == NULL || v12 == NULL) {
            v13 = 0x700002f0ff;
        } else {
            v14 = (void *)v12->f0xe8_64;
            if (v14 == NULL) {
                v15 = 4113;
            } else {
                v16 = (void *)v11->f0xe8_64;
                if (v16 == NULL) {
                    v15 = 4113;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v15 = 4113;
                } else if (v11->f0x108_8 != v12->f0x108_8) {
                    v15 = 4113;
                } else {
                    v15 = 0;
                }
            }
            v17 = (void *)v12->f0xf0_64;
            if (v17 == NULL) {
                v15 = v15 | 0x2022;
            } else {
                v18 = (void *)v11->f0xf0_64;
                if (v18 == NULL) {
                    v15 = v15 | 0x2022;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v15 = v15 | 0x2022;
                } else if (v11->f0x109_8 != v12->f0x109_8) {
                    v15 = v15 | 0x2022;
                }
            }
            v19 = (void *)v12->f0xf8_64;
            if (v19 == NULL) {
                v15 = v15 | 0x4044;
            } else {
                v20 = (void *)v11->f0xf8_64;
                if (v20 == NULL) {
                    v15 = v15 | 0x4044;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v15 = v15 | 0x4044;
                } else if (v11->f0x10a_8 != v12->f0x10a_8) {
                    v15 = v15 | 0x4044;
                }
            }
            v21 = (void *)v12->f0x100_64;
            if (v21 == NULL) {
                v22 = v15 | 0x8088;
                v13 = v22 | 0x20000;
            } else {
                v23 = (void *)v11->f0x100_64;
                if (v23 == NULL) {
                    v15 = v15 | 0x8088;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v23) {
                    v15 = v15 | 0x8088;
                } else if (v11->f0x10b_8 != v12->f0x10b_8) {
                    v15 = v15 | 0x8088;
                }
                v13 = v15 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v11;
        v3->f0x20_64 = v3->f0x20_64 | v13;
    }
    v24 = a1->f0x174_32;
    v25 = (uint32_t)sub_1428ede40(((struct s_1428ede40_0 *)(a1->f0x120_64)));
    v26 = v25 / v24;
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, v26, v26, v25);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v27 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
                sub_140037a50(v27, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v28 = (struct s_1401222d0_40 *)sub_1428ede70(((struct s_1428ede40_0 *)(a1->f0x120_64)));
    v29 = (struct s_1401222d0_41 *)v28->f0x8_64;
    if ((v29->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v30 = (uint64_t)local_28;
    } else {
        if ((uint16_t)(v29->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_28[4] = v28->f0x16_16;
        *(uint32_u *)local_28 = v28->f0x12_32;
        v3->f0x121a4_8 = 1;
        v30 = (uint64_t)local_28;
    }
    sub_144dbce00(v3, 0, v29, ((struct s_140037f30_1 *)(v30)), 259);
    return;
}

void sub_140122630(struct s_140122630_0 *a1, uint32_t a2, struct s_140122630_2 *a3, uint128_t a4)
{
    struct s_140122630_32 *v1, *v7, *v12, *v16, *v31;
    uint8_t v2, v6, v9, v11, v15;
    uint32_t v3, v4, v5;
    struct s_140122630_34 *v8;
    uint16_t v10, v13;
    uint64_t v14, v17, v19, v26, v32, v35, v42;
    void *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v30, *v33, *v34, *v36, *v37, *v38, *v39, *v40,
        *v41;
    bool v28;
    struct s_140122630_35 *v29;

    v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d59c0));
    if (popcnt32(a2) == 1) {
        v2 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(31 - clz32(-a2 & a2)) << 3) + 0x12640) + 19);
        if (v2 < 56) {
            v3 = (uint64_t)v2 - 35;
            if (__builtin_expect(!!(v3 > 8), 0)) {
                v4 = (uint32_t)v2 - 11;
                if (v4 <= 6) {
                    switch ((uint64_t)v4) {
                    case 0:
                        v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a48));
                        break;
                    case 1: case 3: case 4:
                        break;
                    case 2:
                        v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a58));
                        break;
                    case 5:
                        v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d59f8));
                        break;
                    case 6:
                        v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a38));
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                switch ((uint64_t)v3) {
                case 0:
                    v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a48));
                    break;
                case 1: case 3: case 4: case 5:
                    break;
                case 2:
                    v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a58));
                    break;
                case 6:
                    v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d59e8));
                    break;
                case 7:
                    v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a28));
                    break;
                case 8:
                    v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a18));
                    break;
                default:
                    __unreachable();
                }
            }
        } else if (v2 == 56) {
            v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a48));
        } else if (v2 == 58) {
            v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a58));
        } else if (v2 == 62) {
            v1 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d5a28));
        }
    }
    v5 = a1->f0x1268c_32;
    v6 = a1->f0x1236c_8;
    v7 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d59c8));
    if (((v5 == 2) & (a2 != 0)) == 1) {
        v8 = (struct s_140122630_34 *)a1->f0x12648_64;
        if (v8 != NULL) {
            v9 = v8->f0x13_8;
            if (v9 == 62 || v9 == 57) {
                v7 = ((struct s_140032520_34 *)(*(ptr_u *)&g_1475d59d8));
            }
        }
    }
    v10 = a1->f0x12378_16;
    v11 = *(uint8_t *)&g_1485f9bf0;
    if (v6 != v11) {
        a1->f0x1236c_8 = v11;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ec_8 != v11) << 19) | (a1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v12 = (struct s_140122630_32 *)a1->f0x12328_64;
    v13 = *(uint16_u *)(g_147bc65a0 + ((uint64_t)a2 << 1));
    if (v10 != v13) {
        a1->f0x12378_16 = v13;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v14 = a1->f0x12320_64;
    v15 = a1->f0x1237d_8;
    v16 = ((uint8_t)v5 > 31 ? a2 : a2 & (shl32(1, (uint8_t)v5) - 1)) > 1 ? v7 : v1;
    if (v12 != v16) {
        if (v12 == NULL) {
            v17 = 0x700001f0ff;
        } else {
            v18 = (void *)v12->f0x30_64;
            if (v18 == NULL) {
                v19 = 4113;
            } else {
                v20 = (void *)v16->f0x30_64;
                if (v20 == NULL) {
                    v19 = 4113;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v19 = 4113;
                } else if (v16->f0x50_8 != v12->f0x50_8) {
                    v19 = 4113;
                } else {
                    v19 = 0;
                }
            }
            v21 = (void *)v12->f0x38_64;
            if (v21 == NULL) {
                v19 = v19 | 0x2022;
            } else {
                v22 = (void *)v16->f0x38_64;
                if (v22 == NULL) {
                    v19 = v19 | 0x2022;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v19 = v19 | 0x2022;
                } else if (v16->f0x51_8 != v12->f0x51_8) {
                    v19 = v19 | 0x2022;
                }
            }
            v23 = (void *)v12->f0x40_64;
            if (v23 == NULL) {
                v19 = v19 | 0x4044;
            } else {
                v24 = (void *)v16->f0x40_64;
                if (v24 == NULL) {
                    v19 = v19 | 0x4044;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v19 = v19 | 0x4044;
                } else if (v16->f0x52_8 != v12->f0x52_8) {
                    v19 = v19 | 0x4044;
                }
            }
            v25 = (void *)v12->f0x48_64;
            if (v25 == NULL) {
                v26 = v19 | 0x8088;
                v17 = v26 | 0x10000;
            } else {
                v27 = (void *)v16->f0x48_64;
                if (v27 == NULL) {
                    v19 = v19 | 0x8088;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v27) {
                    v19 = v19 | 0x8088;
                } else if (v16->f0x53_8 != v12->f0x53_8) {
                    v19 = v19 | 0x8088;
                }
                v17 = v19 | 0x10000;
            }
        }
        a1->f0x12328_64 = (uint64_t)v16;
        a1->f0x12520_64 = a1->f0x12520_64 | v17;
    }
    if (v15 != 4) {
        a1->f0x1237d_8 = 4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != 4) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    v28 = v14 == 0;
    if (!v28) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    v29 = (struct s_140122630_35 *)sub_14555e570(((struct s_140033cc0_35 *)(a1)));
    *(uint64_u *)v29 = 2275;
    *(uint64_u *)(((char *)((void *)v29)) + 8) = 0xee400000000;
    v29->f0x10_64 = 0x3f800000bf800000;
    v29->f0x18_32 = a4;
    v29->f0x1c_32 = a3->f0x0_32;
    v29->f0x20_32 = a3->f0x4_32;
    v29->f0x24_32 = a3->f0x8_32;
    v29->f0x28_32 = a3->f0xc_32;
    v29->f0x2c_64 = 0xc0400000bf800000;
    v29->f0x34_32 = a4;
    v29->f0x38_32 = a3->f0x0_32;
    v29->f0x3c_32 = a3->f0x4_32;
    v29->f0x40_32 = a3->f0x8_32;
    v29->f0x44_32 = a3->f0xc_32;
    v29->f0x48_64 = 0x3f80000040400000;
    v29->f0x50_32 = a4;
    v29->f0x54_32 = a3->f0x0_32;
    v29->f0x58_32 = a3->f0x4_32;
    v29->f0x5c_32 = a3->f0x8_32;
    v29->f0x60_32 = a3->f0xc_32;
    if (a1->f0x12320_64 != 0) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)a1)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    sub_14517acc0(a1, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v30 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
                sub_140037a50(v30, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_14555e5c0(((struct s_14555e5c0_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x1236c_8 != v6), 0)) {
        a1->f0x1236c_8 = v6;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ec_8 != v6) << 19) | (a1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (a1->f0x12378_16 != v10) {
        a1->f0x12378_16 = v10;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v31 = (struct s_140122630_32 *)a1->f0x12328_64;
    if (v31 != v12) {
        if (v31 == NULL) {
            v32 = 0x700001f0ff;
        } else {
            v33 = (void *)v31->f0x30_64;
            v34 = (void *)v12->f0x30_64;
            if (!(((v34 == NULL) | (v33 == NULL)) != 0 || *(uint64_u *)v33 != *(uint64_u *)v34 || v12->f0x50_8 != v31->f0x50_8)) {
                v35 = 0;
            } else {
                v35 = 4113;
            }
            v37 = (void *)v12->f0x38_64;
            v36 = (void *)v31->f0x38_64;
            if (((v37 == NULL) | (v36 == NULL)) != 0 || *(uint64_u *)v36 != *(uint64_u *)v37 || v12->f0x51_8 != v31->f0x51_8) {
                v35 = v35 | 0x2022;
            }
            v39 = (void *)v12->f0x40_64;
            v38 = (void *)v31->f0x40_64;
            if (((v39 == NULL) | (v38 == NULL)) != 0 || *(uint64_u *)v38 != *(uint64_u *)v39 || v12->f0x52_8 != v31->f0x52_8) {
                v35 = v35 | 0x4044;
            }
            v41 = (void *)v12->f0x48_64;
            v40 = (void *)v31->f0x48_64;
            if (((v41 == NULL) | (v40 == NULL)) != 0 || *(uint64_u *)v40 != *(uint64_u *)v41 || v12->f0x53_8 != v31->f0x53_8) {
                v35 = v35 | 0x8088;
            }
            v32 = v35 | 0x10000;
        }
        a1->f0x12328_64 = (uint64_t)v12;
        a1->f0x12520_64 = a1->f0x12520_64 | v32;
    }
    if (a1->f0x1237d_8 != v15) {
        a1->f0x1237d_8 = v15;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != v15) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    v42 = a1->f0x12320_64;
    if (v28) {
        if (__builtin_expect(!!(v42 == 0), 0)) {
            return;
        }
        v14 = 0;
    } else if (v42 == v14) {
        return;
    }
    a1->f0x12320_64 = v14;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    return;
}

void sub_140122ce0(struct s_140122ce0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v16, v19, v21, v22, v23, v29, v30, v33, v34, v39, v40,
        v41, v47, v55, v56;
    struct s_140122ce0_33 *v3;
    void *v5, *v7, *v10, *v20, *v24, *v48, *v58;
    uint64_t v8, v25, v27, v28, v35, v36, v37, v42, v43, v44, v45, v49, v50, v51, v52, v53;
    struct s_140122ce0_34 *v13;
    int32_t v14;
    struct s_140122ce0_35 *v17;
    struct s_140122ce0_36 *v18;
    struct s_140122ce0_37 *v26, *v54;
    uint16_t v31, v46;
    bool v32;
    struct s_1451d2460_2 *v38;
    struct s_140122ce0_38 *v57;
    uint128_t local_c8;
    uint8_t local_b4[28];
    uint8_t local_98[37];
    uint128_t local_68;

    *(uint32_u *)local_b4 = 0;
    *(ptr_u *)&local_b4[4] = a1;
    v1 = a1->f0x68_32;
    v2 = a1->f0x6c_32;
    if (v2 != v1) {
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)(*(uint64_u *)&local_b4[4] + 96)));
        v4 = v3->f0x10_32;
        v5 = (void *)v3->f0x0_64;
        v6 = v1;
        do {
            v7 = ((char *)(v5)) + ((uint64_t)v6 << 4);
            v8 = *(uint64_u *)v7;
            v9 = v8 >> 61;
            if (((uint8_t)v8 & 7) <= (uint8_t)v9) goto continue_b6;
            v10 = (void *)(v8 & 0x1ffffffffffffff8);
            if (v8 >= 0x2000000000000000) {
                if (((uint32_t)*(uint8_t *)(g_149c3e1d7 + (uint64_t)(*(uint32_u *)v10 & 0xfff) * 56) & 7) >= v9) goto continue_b6;
            }
            ((void (*)(FD_ANYARGS))sub_1443c4d90)(v10, v7, local_b4, 0x1ffffffffffffff8);
        continue_b6:
            v11 = v6 + 1;
            v12 = v11 == v4 ? 0 : v11;
            v6 = v12;
        } while (v2 != v6);
    }
    v13 = ((struct s_140122ce0_34 *)(*(ptr_u *)&local_b4[4]));
    v14 = v13->f0x7c_32;
    if (v14 <= -1) {
        sub_14221c130((int64_t)-(v14 << 16));
    }
    v15 = v13->f0x68_32;
    v16 = v13->f0x6c_32;
    if (v16 != v15) {
        v17 = ((struct s_140122ce0_35 *)(*(ptr_u *)&local_b4[4]));
        *(uint32_u *)&local_b4[16] = v16;
        v18 = (struct s_140122ce0_36 *)v17->f0x60_64;
        v19 = v18->f0x10_32;
        v20 = (void *)v18->f0x0_64;
        *(uint32_u *)&local_b4[12] = v19;
        v21 = v15;
        v22 = v19;
        v23 = v16;
        do {
            v24 = ((char *)(v20)) + ((uint64_t)v21 << 4);
            v25 = *(uint64_u *)v24;
            v26 = (struct s_140122ce0_37 *)(v25 & 0x1ffffffffffffff8);
            v27 = (uint64_t)(v26->f0x0_32 & 0xfff) * 56;
            v28 = v27 + (uint64_t)g_149c3e1d0;
            v29 = v25 >> 61;
            if (((uint8_t)v25 & 7) >= (uint8_t)v29) {
                if (v25 < 0x2000000000000000) goto continue_b27;
                v30 = *(uint32_u *)(g_149c3e1d4 + v27);
                if (((v30 >> 24) & 7) >= v29) {
                    v31 = v26->f0x6_16;
                    *(uint64_u *)&local_b4[20] = *(uint64_u *)&g_149c3e108;
                    v32 = *(uint32_u *)v28 < 0x10000000;
                    v33 = (v30 & 7) - v29 + 1 - v32;
                    v34 = (uint32_t)*(uint16_u *)(v28 + ((uint64_t)v33 << 1) + 32) << 12;
                    v35 = sub_144fd2840(v34);
                    v36 = ((uint64_t (*)(FD_ANYARGS))sub_14034bc70)((uint32_t)v35, local_b4, 0);
                    *(uint64_u *)(((char *)(v24)) + 8) = v36;
                    v37 = sub_144ed31e0(v26, v33);
                    v23 = *(uint32_u *)&local_b4[16];
                    v38 = (struct s_1451d2460_2 *)sub_1455c4fe0(v26->f0x4_8);
                    v22 = *(uint32_u *)&local_b4[12];
                    sub_1401941b0(v38, v37, ((void *)(v36)), 0, v34);
                    *(uint8_t *)(*(uint64_u *)&local_b4[20] + ((uint32_t)v31 << 4) + 12) = *(uint64_u *)v24 >> 61;
                }
            } else {
                v39 = *(uint32_u *)(g_149c3e1d4 + v27);
                v40 = (uint32_t)v25 & 7;
                v41 = (v39 >> 24) & 7;
                if (v40 == 0) {
                    if (v41 >= v29) {
                        v42 = sub_144fd2840((uint32_t)*(uint16_u *)(v28 + ((uint64_t)((v39 & 7) - v29 + 1 - (*(uint32_u *)v28 < 0x10000000)) << 1) + 32) << 12);
                        v43 = sub_145204d60(v26, (uint32_t)v42, *(uint32_u *)(g_149c3e1fc + v27), local_b4);
                    } else {
                        v44 = v27 + (uint64_t)g_149c3e1fc;
                        v45 = sub_1443c4830(*(uint32_u *)v44);
                        v46 = *(uint16_u *)(g_149c3e200 + v27);
                        v47 = *(uint32_u *)v44;
                        *(uint128_t *)local_98 = 0;
                        local_68 = 0;
                        *(uint64_u *)&local_98[16] = v45 + v46;
                        *(uint64_u *)&local_98[24] = v47 - v46;
                        *(uint32_u *)&local_98[32] = 0;
                        *(uint8_t *)&local_98[36] = 0;
                        v48 = ((char *)((void *)&g_149c3e1d8)) + (uint64_t)(v26->f0x0_32 & 0xfff) * 56;
                        v49 = ((uint64_t (*)(FD_ANYARGS))sub_1450e2130)(v26, 208);
                        local_c8 = 0;
                        v43 = sub_145204e60(v49, ((struct s_140164db0_1 *)(v48)), 1, 2, ((uint64_t)(local_98)), 8, 0, ((uint64_t)(&local_68)), __unset(stack_48), __unset(stack_50));
                    }
                    if (v43 == 0) {
                        __trap("bp");
                    }
                    *(uint64_u *)(((char *)(v24)) + 8) = v43;
                    v26 = (struct s_140122ce0_37 *)(*(uint64_u *)v24 & 0x1ffffffffffffff8);
                } else if (v41 >= v29) {
                    v50 = sub_144fd2840((uint32_t)*(uint16_u *)(v28 + ((uint64_t)((v39 & 7) - v29 + 1 - (*(uint32_u *)v28 < 0x10000000)) << 1) + 32) << 12);
                    v51 = sub_14034bc70((uint32_t)v50, local_b4);
                    *(uint64_u *)(((char *)(v24)) + 8) = v51;
                    v26 = (struct s_140122ce0_37 *)(*(uint64_u *)v24 & 0x1ffffffffffffff8);
                } else if (v41 >= v40) {
                    v52 = sub_1443c4830(*(uint32_u *)(g_149c3e1fc + v27));
                    v53 = *(uint16_u *)(g_149c3e200 + v27) + v52;
                    *(uint64_u *)(((char *)(v24)) + 8) = v53;
                    v54 = (struct s_140122ce0_37 *)(*(uint64_u *)v24 & 0x1ffffffffffffff8);
                    sub_1443c4850(v54, ((struct s_1443c4850_1 *)(v24)));
                    goto continue_b27;
                }
                sub_1443c4850(v26, ((struct s_1443c4850_1 *)(v24)));
            }
        continue_b27:
            v55 = v21 + 1;
            v56 = v55 == v22 ? 0 : v55;
            v21 = v56;
        } while (v23 != v21);
    }
    v57 = ((struct s_140122ce0_38 *)(*(ptr_u *)&local_b4[4]));
    sub_14221c130((int32_t)(v57->f0x78_32 << 16) - (int64_t)*(int32_u *)local_b4);
    v57->f0x58_64 = 0xffffffffffffffff;
    *(uint64_u *)&g_149c3d808 = *(uint64_u *)*(uint64_u *)&g_149c3d808;
    v57->f0x0_64 = 0;
    if (*(uint64_u *)&g_149c3d818 == 0) {
        v58 = (void *)&g_149c3d818;
    } else {
        v58 = *(ptr_u *)&g_149c3d820;
    }
    *(ptr_u *)v58 = v57;
    *(ptr_u *)&g_149c3d820 = v57;
    v57->f0x58_64 = sub_1401940c0();
    return;
}

void sub_140123110(struct s_140123110_0 *a1, struct s_140123110_1 *a2)
{
    struct s_140123110_33 *v1;
    struct s_140123110_35 *v2;
    struct s_140123110_36 *v3;
    uint32_t v4, v10, v27;
    uint16_t v5, v8, v18, v22;
    uint64_t v6, v9, v19, v23, v24, v25, v28, v31, v33, v40;
    struct s_140123110_37 *v7;
    uint128_t v11, v13, v14, v16, v17;
    v256_t v12, v15;
    void *v20, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v42;
    struct s_140123110_38 *v21;
    struct s_140123110_39 *v26;
    struct s_140123110_40 *v29, *v30;
    uint8_t local_b4a[6];
    uint8_t local_b44[124];
    uint8_t local_ac8[1840];
    uint8_t local_398[272];
    uint8_t local_268[272];

    if (a1->f0x991c_16 == 0) {
        return;
    }
    v1 = (struct s_140123110_33 *)a1->f0x9ed0_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_140123110_33 *)a1->f0x9ed0_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(v256_u *)&local_398[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_398 = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[240] = v256(0, 0, 0, 0);
    v3 = (struct s_140123110_36 *)v2->f0x12a8_64;
    v4 = (uint32_t)sub_1428ede40(((struct s_1428ede40_0 *)(a1->f0x9ec8_64)));
    *(float_u *)&local_ac8[1824] = (float)(1.0 / (double)(int64_t)(uint64_t)(v4 - 1));
    *(uint32_u *)&local_ac8[1828] = v4;
    *(uint32_u *)&local_ac8[1836] = a2->f0x8c0_8;
    sub_140392f90(((struct s_140392f90_0 *)(((char *)((void *)a2)) + 1840)), ((struct s_140393000_0 *)(local_398)));
    *(uint32_u *)&local_ac8[1832] = a2->f0xa54_8;
    sub_1403d8d90(((struct s_140392f90_0 *)(((char *)((void *)a2)) + 2244)), ((struct s_1403d8d90_1 *)(local_268)));
    v5 = a1->f0x9922_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144da8e20(v3, v5, sub_144e3d460(v3, v5, local_ac8, 2704));
        *(uint16_u *)(((char *)((void *)v3)) + (v6 << 1) + 0x70c0) = 0;
    }
    v7 = (struct s_140123110_37 *)v1->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_b44[4] = v1->f0x16_16;
        *(uint32_u *)local_b44 = v1->f0x12_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 1, v7, ((struct s_140037f30_1 *)(local_b44)), 261);
    }
    v8 = a1->f0x991e_16;
    if (v8 != 0) {
        v9 = (uint64_t)v3 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != (uint64_t)v1) {
            *(ptr_u *)v9 = v1;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    *(uint32_u *)local_b44 = a2->f0xa60_32;
    *(uint32_u *)&local_b44[12] = a2->f0xa6c_32;
    *(uint64_u *)&local_b44[4] = a2->f0xa64_64;
    v10 = a2->f0xa70_32;
    *(uint32_u *)&local_b44[16] = v10;
    v11 = v10 == 0;
    *(uint64_u *)&local_b44[20] = ~(uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & a2->f0xa74_64;
    *(uint32_u *)&local_b44[96] = a2->f0xac0_32;
    *(uint32_u *)&local_b44[92] = a2->f0xabc_32;
    v12 = *(v256_u *)(((char *)((void *)a2)) + 2684);
    __unknown("unlifted vpermilps mem=read",   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
    *(v256_u *)&local_b44[28] = concat256_128(v13, v14);
    v15 = *(v256_t *)&g_14615f8a0;
    __unknown("unlifted vpermps mem=read",   a2,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
    *(v256_u *)&local_b44[60] = concat256_128(v16, v17);
    *(uint32_u *)&local_b44[104] = a2->f0xac4_32;
    *(uint32_u *)&local_b44[100] = a2->f0xacc_32;
    *(uint32_u *)&local_b44[108] = a2->f0xad0_8;
    *(uint32_u *)&local_b44[112] = a2->f0xac8_32;
    *(uint64_u *)&local_b44[116] = a2->f0xad4_64;
    v18 = a1->f0x9920_16;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        sub_144da8e20(v3, v18, sub_144e3d460(v3, v18, local_b44, 124));
        *(uint16_u *)(((char *)((void *)v3)) + (v19 << 1) + 0x70c0) = 0;
    }
    if (sub_1428f9ce0() == 0) {
        v20 = (void *)&g_14a958670;
    } else {
        v20 = (void *)(((char *)(sub_1428f9ce0())) + 8);
    }
    v21 = ((struct s_140032520_39 *)(*(ptr_u *)v20));
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_b4a = 0xffffffff;
        *(uint16_u *)&local_b4a[4] = 0xffff;
        sub_144dbce00(v3, 0, v21, ((struct s_140037f30_1 *)(local_b4a)), 259);
    }
    v22 = a1->f0x991c_16;
    if (v22 != 0) {
        v23 = v21->f0x28_64;
        v24 = (uint32_t)v22 >> 2;
        v25 = (uint64_t)v3 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v23) {
            *(uint64_u *)v25 = v23;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v3, v22, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = (struct s_140123110_39 *)a1->f0x98b0_64;
    v27 = (v4 + 7) >> 3;
    v28 = v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)a1->f0x98ca_8 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v28;
    v29 = ((struct s_140004430_0 *)(*(ptr_u *)(v26->f0xc60_64 + ((uint64_t)*(uint8_t *)(v28 + 5) << 3))));
    v30 = (struct s_140123110_40 *)v3->f0x10_64;
    if (v30 != v29) {
        if (v29 == NULL || v30 == NULL) {
            v31 = 0x700002f0ff;
        } else {
            v32 = (void *)v30->f0xe8_64;
            if (v32 == NULL) {
                v33 = 4113;
            } else {
                v34 = (void *)v29->f0xe8_64;
                if (v34 == NULL) {
                    v33 = 4113;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v34) {
                    v33 = 4113;
                } else if (v29->f0x108_8 != v30->f0x108_8) {
                    v33 = 4113;
                } else {
                    v33 = 0;
                }
            }
            v35 = (void *)v30->f0xf0_64;
            if (v35 == NULL) {
                v33 = v33 | 0x2022;
            } else {
                v36 = (void *)v29->f0xf0_64;
                if (v36 == NULL) {
                    v33 = v33 | 0x2022;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                    v33 = v33 | 0x2022;
                } else if (v29->f0x109_8 != v30->f0x109_8) {
                    v33 = v33 | 0x2022;
                }
            }
            v37 = (void *)v30->f0xf8_64;
            if (v37 == NULL) {
                v33 = v33 | 0x4044;
            } else {
                v38 = (void *)v29->f0xf8_64;
                if (v38 == NULL) {
                    v33 = v33 | 0x4044;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                    v33 = v33 | 0x4044;
                } else if (v29->f0x10a_8 != v30->f0x10a_8) {
                    v33 = v33 | 0x4044;
                }
            }
            v39 = (void *)v30->f0x100_64;
            if (v39 == NULL) {
                v40 = v33 | 0x8088;
                v31 = v40 | 0x20000;
            } else {
                v41 = (void *)v29->f0x100_64;
                if (v41 == NULL) {
                    v33 = v33 | 0x8088;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                    v33 = v33 | 0x8088;
                } else if (v29->f0x10b_8 != v30->f0x10b_8) {
                    v33 = v33 | 0x8088;
                }
                v31 = v33 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v29;
        v3->f0x20_64 = v3->f0x20_64 | v31;
    }
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, v27, v27, v4);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v3) == 0) {
        return;
    }
    v42 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
        sub_140037a50(v42, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg);
    return;
}

void sub_140123730(void)
{
    uint64_t v1, v5;
    struct s_145cac460_0 *v2;
    struct s_140979650_1 *v3;
    struct s_140123730_36 *v4;
    struct s_140123730_33 *v6;
    uint32_t v7, v11, v12;
    uint64_t v8, v9;
    uint32_t v10;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)&g_148d42b44 != 0), 1)) {
        return;
    }
    v1 = *(uint64_u *)&g_146b53610;
    if (v1 == -1) {
        if ((uint8_t)sub_144e3ee00(*(uint32_u *)&g_148d42b40) == 0) {
            return;
        }
        v2 = (struct s_145cac460_0 *)sub_1402e7220(*(uint32_u *)&g_148d42b40, 0xc4a9c59f29bb24dd);
        *(ptr_u *)&g_148d42b48 = v2;
        v3 = (struct s_140979650_1 *)sub_145cac460(v2);
        *(ptr_u *)&g_148d42b50 = v3;
        if (v3 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = ((struct s_140979650_1 *)(*(ptr_u *)&g_148d42b50));
            }
            v4 = ((struct s_1400364b0_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v4->f0x121a4_8 = 1;
            sub_140979650(((struct s_140004430_0 *)(v4)), v3);
            v5 = *(uint32_u *)&g_14a9437ac;
            *(uint64_u *)&g_146b53610 = v5;
            v1 = v5;
            goto L_b4;
        }
        v1 = *(uint64_u *)&g_146b53610;
    }
    if (v1 < 0) {
        return;
    }
    v5 = *(uint32_u *)&g_14a9437ac;
L_b4:
    v6 = ((struct s_140123730_33 *)(*(ptr_u *)&g_148d42b50));
    if (((v6 == NULL) | (v5 - v1 < 3)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140123730_33 *)(*(ptr_u *)&g_148d42b50));
    }
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x121a4) = 1;
    if (v6->f0x8_16 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            if (v6->f0xa_16 == 0) goto continue_b13;
            v9 = 0;
            do {
                v10 = v8 + v9;
                VCALL(v6, 0)(v6, &local_48, v7, (uint32_t)v9, 0, 0, 0, 2, 0);
                v6 = ((struct s_140123730_33 *)(*(ptr_u *)&g_148d42b50));
                v11 = (uint32_t)v9 + 1;
                *(uint128_t *)(g_148d42b60 + ((int64_t)v10 << 4)) = local_48;
                v9 = v11;
            } while (v11 < v6->f0xa_16);
            v8 = (uint32_t)v8 + v11;
        continue_b13:
            v12 = v7 + 1;
            v7 = v12;
        } while (v7 < v6->f0x8_16);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140123730_33 *)(*(ptr_u *)&g_148d42b50));
    }
    sub_141f79130(((struct s_14005bce0_47 *)(v6)));
    sub_1418ef680(v6);
    *(uint64_u *)&g_148d42b50 = 0;
    *(uint8_t *)&g_148d42b44 = 1;
    return;
}

void sub_140123950(void)
{
    struct s_144e310f0_2 *v1;
    struct s_1400317a0_0 *v2;
    void *v3;
    uint64_t v4, v8, v9;
    struct s_140123950_35 *v5;
    bool v6;
    uint16_t v7;

    if (*(uint8_t *)&g_14765118c != 1) {
        return;
    }
    v1 = ((struct s_144e310f0_2 *)(*(ptr_u *)&g_1476511d0));
    *(uint32_u *)&g_147651188 = ~*(uint32_u *)&g_147651188 & 1;
    v2 = (struct s_1400317a0_0 *)sub_144fd29c0(16);
    if (v2 == NULL) {
        *(uint8_t *)&g_1476511a0 = 1;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    *(uint8_t *)(*(uint64_u *)v4 + 0x1220c) = 0;
    sub_140123b70();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v5->f0x1220c_8 = 1;
    v6 = (*(uint32_u *)*(uint64_u *)&g_147651178 >> 16) & 1;
    if (v6) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        }
        v7 = *(uint16_u *)&g_147651170;
        if (v7 != 0) {
            v8 = (uint32_t)v7 >> 2;
            v9 = (uint64_t)v5 + (v8 << 3) + 64;
            if (*(uint64_u *)v9 != 0) {
                *(uint64_u *)v9 = 0;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
                sub_144d9dcb0(v5, v7, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v8 << 1) + 0x6200) = 0;
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144e31500(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144fd29e0(((void *)(*(uint64_u *)v4)), v2);
    if (!v6) {
        *(uint8_t *)&g_1476511a0 = 1;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e310f0(((struct s_140004430_0 *)(*(uint64_u *)v4)), v2, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fd2cf0();
    *(uint8_t *)&g_1476511a0 = 1;
    return;
}

int8_t sub_140123b70(void)
{
    sub_140123b90(1);
    return 1;
}

void sub_140123b90(uint8_t a1)
{
    uint64_t v1, v6, v8;
    struct s_1450983d0_1 *v2;
    struct s_1450983d0_1 *v3;
    struct s_1450983d0_1 *v4;
    struct s_1450983b0_0 *v5;
    void *v7;

    v1 = *(int32_u *)&g_148767724;
    if (*(uint64_u *)(g_148767528 + (v1 << 3)) != 0) {
        if (*(uint64_u *)(g_148767528 + ((1 - v1) << 3)) != 0) {
            sub_1450cca80(0);
        }
    }
    sub_1450cca30();
    if (*(uint64_u *)&g_148fcfc48 != 0) {
        sub_1450ccb70();
    }
    if (a1 != 0) {
        return;
    }
    v2 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_149188b40));
    if (v2 != NULL) {
        sub_1450983d0(0, v2, 0);
    }
    v3 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_149188b48));
    if (v3 != NULL) {
        sub_1450983d0(1, v3, 0);
    }
    v4 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_149188b50));
    if (v4 != NULL) {
        sub_1450983d0(2, v4, 0);
    }
    v5 = (struct s_1450983b0_0 *)sub_144e6b070();
    if (v5 != NULL) {
        sub_1450983b0(v5, 0);
    }
    v6 = *(uint64_u *)&g_1491aca08;
    if (v6 != 0) {
        sub_145098380(v6);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4776;
    sub_1450d0d10(((struct s_140004430_0 *)(*(uint64_u *)v8)));
    sub_140205940();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cde90(((struct s_140004430_0 *)(*(uint64_u *)v8)));
    sub_140123ce0();
    sub_14041d920(0);
    sub_1450d03b0(91); return;
}

void sub_140123ce0(void)
{
    uint16_t v1;
    struct s_140123ce0_35 *v2;
    uint64_t v3, v4, v6;
    struct s_140123ce0_37 *v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b94412;
    v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)(*(uint64_u *)&g_1487598d0 + 8)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x28_64;
    }
    if (v1 != 0) {
        v4 = (uint32_t)v1 >> 2;
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v5, v1, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_140123d80(struct s_140123d80_0 *a1, struct s_140123d80_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140123d80_32 *r15;
    void *v1, *v21, *v29, *v33, *v34, *v35, *v61, *v64, *v68, *v73, *v78, *v79, *v84, *v89, *v90, *v94;
    uint32_t v2, v5, v10, v13, v16, v18, v22, v26, v30, v36, v42, v48, v53;
    struct s_140123d80_34 *v3;
    uint64_t v4, v6, v9, v11, v14, v17, v20, v23, v24, v27, v31, v37, v49, v51, v59, v60, v62, v63, v65,
        v67, v69, v72, v76, v77, v81, v82, v83, v87, v88, v92, v93, v96, v97;
    struct s_140123d80_36 *v7;
    struct s_140123d80_37 *v8;
    struct s_140123d80_35 *v12;
    int16_t v15, v41, v50, v52, v55, v74, v80, v85, v91, v95;
    bool v19;
    struct s_140123d80_38 *v25;
    struct s_140123d80_39 *v28;
    struct s_140123d80_40 *v32;
    struct s_140123d80_42 *v38;
    struct s_140123d80_43 *v39;
    struct s_140123d80_44 *v40;
    struct s_140123d80_45 *v43;
    uint8_t v44, v45, v57, v58;
    struct s_140123d80_46 *v46;
    struct s_140123d80_47 *v47;
    struct s_140123d80_48 *v54, *v70;
    struct s_140123d80_49 *v56;
    struct s_140123d80_50 *v66;
    int8_t v71;
    struct s_140123d80_52 *v75;
    struct s_140123d80_54 *v86;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[24];
    uint128_t local_68;

    a1->f0x20ef8_64 = (uint64_t)a2;
    sub_14444ee30(a1, a4);
    if (a1->f0x22f10_32 == 2) {
        sub_14444f1a0(a1);
        a1->f0x294_32 = 0;
        a1->f0x22f10_32 = 0;
        a1->f0x20f04_32 = 0;
    }
    if (a1->f0x20e4c_32 != 0) {
        v1 = (void *)a1->f0x20e50_64;
        v2 = a1->f0x20e4c_32;
        if (v2 != 0) {
            v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            if (a2 == NULL) {
                v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
                do {
                    v5 = *(uint32_u *)v1;
                    v6 = v3->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
                    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) goto continue_b26;
                    v7 = ((struct s_140123d80_36 *)(*(ptr_u *)v6));
                    if (v7 == NULL) goto continue_b26;
                    v8 = (struct s_140123d80_37 *)v7->f0x40_64;
                    if (v8 != NULL) {
                        v8->f0x95_8 = 1;
                    }
                    v7->f0x40_64 = 0;
                    VCALL(v7, 101)(v7, v1, 0);
                    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                continue_b26:
                    v1 = ((char *)(v1)) + 80;
                    v4 = v4 - 80;
                } while (v4 != 0);
            } else {
                v9 = (uint64_t)v2 * 80 + (uint64_t)v1;
                do {
                    v10 = *(uint32_u *)v1;
                    v11 = v3->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
                    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto continue_b18;
                    r15 = ((struct s_140123d80_32 *)(*(ptr_u *)v11));
                    if (r15 == NULL) goto continue_b18;
                    v12 = (struct s_140123d80_35 *)r15->f0x40_64;
                    if (v12 != NULL) {
                        v12->f0x95_8 = 1;
                    }
                    r15->f0x40_64 = 0;
                    VCALL(r15, 101)(r15, v1, a2);
                    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    if (r15->f0x156_8 != 1) goto continue_b18;
                    v13 = r15->f0x10_32;
                    v14 = a2->f0x8_64 + ((uint64_t)(uint16_t)v13 << 1);
                    v15 = *(uint16_u *)v14;
                    if (v15 < (uint16_t)a2->f0x14_32) {
                        if (*(uint32_u *)(a2->f0x18_64 + ((uint64_t)v15 << 2)) == v13) goto continue_b18;
                    }
                    v16 = a2->f0x10_32;
                    if ((uint16_t)a2->f0x14_32 >= (uint16_t)v16) goto continue_b18;
                    *(uint16_u *)v14 = a2->f0x14_32;
                    v17 = a2->f0x14_32;
                    for (;;) {
                        if ((uint32_t)v17 == v16) break;
                        v18 = atomic_cas32((uint64_t)&a2->f0x14_32, (uint32_t)v17, (uint32_t)(v17 + 1));
                        v19 = (uint32_t)v17 == v18;
                        v20 = v19 ? v17 : (uint64_t)v18;
                        if ((uint32_t)v17 == v18) {
                            *(uint32_u *)(a2->f0x18_64 + ((uint64_t)(uint32_t)v20 << 2)) = v13;
                            break;
                        }
                        v17 = v20;
                    }
                continue_b18:
                    v1 = ((char *)(v1)) + 80;
                } while ((uint64_t)v1 != v9);
            }
        }
        a1->f0x20e4c_32 = 0;
    }
    sub_14444f4e0(((struct s_14038fc20_0 *)(a1)), a2, (uint8_t)a3);
    v21 = (void *)a1->f0x20e60_64;
    v22 = a1->f0x20e5c_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 2;
        v24 = 0;
        v25 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v26 = *(uint32_u *)(((char *)(v21)) + v24);
            v27 = v25->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) goto continue_b34;
            v28 = ((struct s_14002cd70_0 *)(*(ptr_u *)v27));
            if (v28 != NULL && (v28->f0x1c_8 & 0x40) != 0) {
                local_68 = 0;
                sub_141297be0(v28, ((uint64_t)(&local_68)));
                v25 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b34:
            v24 = v24 + 4;
        } while (v23 != v24);
    }
    a1->f0x20e5c_32 = 0;
    *(ptr_u *)&local_80[16] = a1;
    v29 = (void *)a1->f0x20ea8_64;
    v30 = a1->f0x20ea4_32;
    if (v30 == 0) {
        *(uint32_u *)(*(uint64_u *)&local_80[16] + 0x20ea4) = 0;
        return;
    }
    v31 = ((uint64_t)v30 << 4) + (uint64_t)v29;
    v32 = ((struct s_140123d80_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v33 = ((char *)((void *)v32)) + 5026;
    v34 = ((char *)((void *)v32)) + 4976;
    local_a0 = (uint64_t)v32 + 4840;
    local_b8 = (uint64_t)v32 + 4842;
    local_c8 = (uint64_t)v32 + 5176;
    local_c0 = (uint64_t)v33;
    local_b0 = (uint64_t)v34;
    v35 = ((char *)((void *)v32)) + 5028;
    do {
        v36 = *(uint32_u *)v29;
        v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4);
        if (*(uint16_u *)(v37 + 8) != (uint16_t)(v36 >> 16)) goto continue_b129;
        v38 = ((struct s_140123d80_42 *)(*(ptr_u *)v37));
        if (v38 == NULL) goto continue_b129;
        if (v38->f0x38_64 == 0) goto continue_b129;
        *(uint16_u *)v35 = *(uint16_u *)v35 + 1;
        v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (__builtin_expect(!!(v39->f0x8_8 == 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v39);
        }
        if (*(uint16_u *)v33 == 0) {
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v40->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v40);
            }
            v41 = *(uint16_u *)v35;
            *(uint64_u *)local_80 = 0;
            *(uint8_t *)&local_80[8] = v41 == 0;
            if (__builtin_expect(!!(v41 != 0), 0)) {
                v42 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
            } else {
                *(ptr_u *)local_80 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v42 = 0;
            }
        } else {
            *(uint64_u *)local_80 = 0;
            *(uint8_t *)&local_80[8] = 0;
            v42 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)local_84 = v42;
        v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v44 = v43->f0x8_8;
        if (v44 != 0) {
            v45 = v44;
        } else {
            sub_1455db994();
            v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v45 = v46->f0x8_8;
        }
        if (*(uint16_u *)v33 == 0) {
            if (v45 == 0) {
                sub_1455db994();
                v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v45 = v47->f0x8_8;
            }
            v48 = ((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v35 != 0);
        } else {
            v48 = 0;
        }
        if (v45 == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_88 = v48;
        if ((uint8_t)v48 == 0) {
            local_a8 = 0;
            local_90 = 0;
        } else {
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v50 = *(uint16_u *)v49;
            *(uint16_u *)v49 = (uint32_t)v50 + 1;
            if (v50 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                local_a8 = (uint64_t)&g_14aad4568;
                local_90 = v51 + 5024;
            } else {
                local_90 = v49;
                local_a8 = (uint64_t)&g_14aad4568;
            }
        }
        if (*(uint16_u *)local_a0 != 0) {
            r15 = (struct s_140123d80_32 *)0xffffffff;
        } else {
            v52 = *(uint16_u *)v34;
            if (v52 != 0) {
                v53 = v52;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v53 = *(uint16_u *)v34;
            }
            *(uint16_u *)v34 = v53 + 1;
            v54 = (struct s_140123d80_48 *)v38->f0x38_64;
            if (v54 == NULL) {
                v34 = (void *)local_b0;
                if (*(uint16_u *)local_a0 != 0) {
                    r15 = (struct s_140123d80_32 *)0xffffffff;
                    goto L_b120;
                }
                r15 = (struct s_140123d80_32 *)0xffffffff;
                goto L_b115;
            }
            v55 = *(uint16_u *)local_b8;
            v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v57 = v56->f0x8_8;
            v58 = v57;
            if (v55 == 0) {
                v59 = 0;
            } else {
                local_98 = (uint64_t)v35;
                v60 = v54->f0xa8_64;
                if (v57 != 0) {
                    v61 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v62 = 0;
                    while (*(uint64_u *)v61 != v60) {
                        v62 = v62 + 1;
                        if (v55 == v62) {
                            v35 = (void *)local_98;
                            v33 = (void *)local_c0;
                            *(uint16_u *)local_b8 = v55 + 1;
                            v59 = v55;
                            goto L_b83;
                        }
                        v61 = ((char *)(v61)) + 16;
                    }
                    v35 = (void *)local_98;
                    v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v62 << 4) + 4856;
                    *(uint16_u *)v63 = *(uint16_u *)v63 + 1;
                    r15 = (struct s_140123d80_32 *)(uint64_t)(uint16_t)v62;
                    v33 = (void *)local_c0;
                    v34 = (void *)local_b0;
                    goto L_b87;
                }
                v58 = 0;
                v64 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v65 = 0;
                do {
                    if (v58 == 0) {
                        sub_1455db994();
                        v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v58 = v66->f0x8_8;
                    }
                    if (*(uint64_u *)v64 != v60) goto continue_140124357;
                    v35 = (void *)local_98;
                    v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v65 << 4) + 4856;
                    *(uint16_u *)v67 = *(uint16_u *)v67 + 1;
                    r15 = (struct s_140123d80_32 *)(uint64_t)(uint16_t)v65;
                    v33 = (void *)local_c0;
                    v34 = (void *)local_b0;
                    goto L_b87;
                continue_140124357:
                    v65 = v65 + 1;
                    v59 = *(uint16_u *)local_b8;
                    v64 = ((char *)(v64)) + 16;
                } while (v65 < v59);
                v35 = (void *)local_98;
                v33 = (void *)local_c0;
            }
            *(uint16_u *)local_b8 = v59 + 1;
            if (v58 == 0) {
                sub_1455db994();
            }
        L_b83:
            v68 = (void *)v54->f0xa8_64;
            v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v59 << 4);
            *(ptr_u *)(v69 + 4848) = v68;
            *(uint16_u *)(v69 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v68)) + 8)));
            r15 = (struct s_140123d80_32 *)(uint64_t)(uint16_t)v59;
            v34 = (void *)local_b0;
        }
    L_b87:
        v70 = (struct s_140123d80_48 *)v38->f0x38_64;
        if (v70 != NULL) {
            v71 = v70->f0xce_8;
            if (__builtin_expect(!!(*(uint16_u *)local_a0 == 0), 0)) {
                if ((int32_t)(uint64_t)r15 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)(uint64_t)r15 << 4);
                    v73 = (void *)(v72 + 4856);
                    v74 = *(uint16_u *)v73;
                    *(uint16_u *)v73 = v74 - 1;
                    if (v74 == 1) {
                        v75 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v72 + 4848)));
                        v76 = v75->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v77 = sub_1400063f0();
                            *(uint64_u *)local_c8 = v77;
                        } else {
                            v77 = *(uint64_u *)local_c8;
                        }
                        if (v77 != v76) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v75)) + 8)));
                        }
                        v78 = (void *)local_b8;
                        v33 = (void *)local_c0;
                        *(uint16_u *)v78 = *(uint16_u *)v78 - 1;
                    }
                }
                v79 = (void *)local_b0;
                v80 = *(uint16_u *)v79;
                *(uint16_u *)v79 = v80 - 1;
                if (v80 == 1) {
                    v81 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v82 = sub_1400063f0();
                        *(uint64_u *)local_c8 = v82;
                    } else {
                        v82 = *(uint64_u *)local_c8;
                    }
                    v33 = (void *)local_c0;
                    if (v82 != v81) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            v34 = (void *)local_b0;
            if (v71 > -1) goto L_b120;
            sub_1454357e0(v38, 0, ((struct s_1454357e0_2 *)(((char *)(v29)) + 4)));
            goto L_b120;
        }
        if (*(uint16_u *)local_a0 == 0) {
            if ((int32_t)(uint64_t)r15 >= 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v83 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)(uint64_t)r15 << 4);
                v84 = (void *)(v83 + 4856);
                v85 = *(uint16_u *)v84;
                *(uint16_u *)v84 = v85 - 1;
                if (v85 == 1) {
                    v86 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v83 + 4848)));
                    v87 = v86->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v88 = sub_1400063f0();
                        *(uint64_u *)local_c8 = v88;
                    } else {
                        v88 = *(uint64_u *)local_c8;
                    }
                    if (v88 == v87) {
                        v89 = (void *)local_b8;
                        v33 = (void *)local_c0;
                        *(uint16_u *)v89 = *(uint16_u *)v89 - 1;
                    } else {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v86)) + 8)));
                        v90 = (void *)local_b8;
                        v33 = (void *)local_c0;
                        *(uint16_u *)v90 = *(uint16_u *)v90 - 1;
                    }
                }
            }
        L_b115:
            v91 = *(uint16_u *)v34;
            *(uint16_u *)v34 = v91 - 1;
            if (v91 == 1) {
                v92 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v93 = sub_1400063f0();
                    *(uint64_u *)local_c8 = v93;
                } else {
                    v93 = *(uint64_u *)local_c8;
                }
                v33 = (void *)local_c0;
                if (v93 != v92) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    L_b120:
        if (*(uint8_t *)local_88 != 0) {
            v94 = (void *)local_90;
            v95 = *(uint16_u *)v94;
            *(uint16_u *)v94 = v95 - 1;
            if (__builtin_expect(!!(v95 == 1), 1)) {
                v96 = *(uint64_u *)(local_a8 + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v97 = sub_1400063f0();
                    *(uint64_u *)local_c8 = v97;
                } else {
                    v97 = *(uint64_u *)local_c8;
                }
                v33 = (void *)local_c0;
                if (v97 != v96) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_a8)));
                }
            }
        }
        if (*(uint8_t *)local_84 == 0) {
            sub_14098cf70(local_80);
        }
        *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
    continue_b129:
        v29 = ((char *)(v29)) + 16;
    } while ((uint64_t)v29 != v31);
    *(uint32_u *)(*(uint64_u *)&local_80[16] + 0x20ea4) = 0;
    return;
}

void sub_140124760(struct s_140124760_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v11, v12, v13, v14;
    struct s_140124760_37 *v3;
    struct s_140124760_35 *v4, *v7, *v9, *v10, *v16;
    struct s_144fc6950_2 *v6;
    uint16_t v8;
    struct s_140124760_42 *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1404addf0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_140124760_37 *)a1->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_98[4] = a1->f0x1c_16;
        *(uint32_u *)local_98 = a1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_98)), 259);
    }
    sub_1427f87f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    v5 = sub_14011f990();
    v6 = (struct s_144fc6950_2 *)sub_141f68e90();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_98 = v5;
    sub_14011fb90(v7, v5 != 0, local_98, v6, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    local_a8 = 0;
    local_b8 = 0;
    sub_1425d7680(local_98, &local_b8, &local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v9->f0x1236e_16 != v8) {
        v9->f0x1236e_16 = v8;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v8) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
    }
    sub_140b39840(((struct s_140b39840_0 *)(local_98)), 15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v11 = *(uint64_u *)&g_149dd6f38;
    if (v10->f0x12320_64 != v11) {
        v10->f0x12320_64 = v11;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
    }
    if (v10->f0x1237d_8 != 17) {
        v10->f0x1237d_8 = 17;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123fd_8 != 17) << 18) | (v10->f0x12520_64 & 0xfffffffffffbffff);
    }
    v12 = v10->f0x12190_32;
    v13 = v12 << 2;
    *(uint32_u *)(g_149ab3b80 + v13) = 1;
    *(uint32_u *)(g_149ab3be0 + v13) = 3;
    v10->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v12 << 3)) = ((uint64_u)(sub_14517a290(v10, 3, 24, g_149ab3bb0 + v13)));
    v14 = ((uint64_t)v10->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v15 = ((struct s_140124760_42 *)(*(ptr_u *)v14));
    v15->f0x0_64 = 0x3f800000bf800000;
    v15->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v15)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v15)) + 24) = 0xbf800000bf800000;
    v15->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v14 = ((char *)((void *)v15)) + 72;
    *(uint64_u *)(((char *)((void *)v15)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v15)) + 48) = 0xbf8000003f800000;
    v15->f0x38_64 = 0xffffffff00000000;
    v15->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v10);
    sub_141f8e960(((struct s_140b39840_0 *)(local_98)));
    sub_1422d3c20();
    sub_140f3b8c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v16->f0x1237c_8 == 1) {
        v16->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453f9fa0(v16);
    return;
}

void sub_140124b10(void)
{
    struct s_140124b10_33 *v1;
    uint8_t v2, v3;
    struct s_140124b10_34 *v4;
    uint64_t v5, v9, v10, v12, v13, v14, v16, v19, v23, v24, v26, v27, v29, v31, v34, v36, v43, v45, v50,
        v54, v58, v59, v60, v61, v62, v63, v64, v65, v67, v69, v70, v71, v72, v73, v75, v76, v77, v78,
        v79, v80, v81, v82, v85, v86, v87, v88, v90, v91, v92, v93, v94, v96, v100, v101, v102, v105,
        v111;
    struct s_140124b10_36 *v6, *v106, *v109;
    struct s_140124b10_37 *v7;
    struct s_140124b10_38 *v8;
    uint32_t v11, v20, v51, v95, v99;
    int32_t v15, v66, v98;
    struct s_140124b10_39 *v17;
    struct s_140124b10_40 *v18;
    void *v21, *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v53, *v68, *v97;
    uint16_t v22, v25, v74, v83, v84, v89;
    struct s_140124b10_41 *v28;
    struct s_140124b10_43 *v30;
    struct s_140124b10_44 *v32, *v33;
    struct s_140124b10_45 *v46;
    struct s_140124b10_46 *v47;
    struct s_140124b10_47 *v48;
    struct s_140124b10_48 *v49;
    struct s_140124b10_50 *v52;
    struct s_140124b10_51 *v55;
    struct s_140124b10_54 *v56;
    struct s_140124b10_55 *v57;
    struct s_140124b10_56 *v103;
    struct s_140124b10_57 *v104;
    struct s_140124b10_58 *v107;
    struct s_140124b10_59 *v108;
    struct s_140124b10_61 *v110;
    uint8_t local_1558[40];
    uint8_t local_1530[60];
    uint8_t local_14f0[96];
    uint8_t local_1490[1028];
    uint8_t local_1080[4130];

    __chkstk();
    if (*(uint8_t *)&g_14908f046 != 1 || *(uint8_t *)&g_149003438 != 1) {
        return;
    }
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (*(uint32_u *)(g_1490034ac + (int64_t)*(int32_u *)&g_14a210d14 * 129308) == 0) {
        v3 = v2;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003460));
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
        if (v4 != NULL) {
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6->f0x121a4_8 = 1;
                *(uint32_u *)local_1490 = 0xffffffff;
                *(uint16_u *)&local_1490[4] = 0xffff;
                sub_144dbce00(v6, 0, v4, ((struct s_140037f30_1 *)(local_1490)), 281);
            }
        }
        v7 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003468));
        if (v7 != NULL) {
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6->f0x121a4_8 = 1;
                *(uint32_u *)local_1490 = 0xffffffff;
                *(uint16_u *)&local_1490[4] = 0xffff;
                sub_144dbce00(v6, 0, v7, ((struct s_140037f30_1 *)(local_1490)), 281);
            }
        }
        v8 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003470));
        if (v8 != NULL) {
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6->f0x121a4_8 = 1;
                *(uint32_u *)local_1490 = 0xffffffff;
                *(uint16_u *)&local_1490[4] = 0xffff;
                sub_144dbce00(v6, 0, v8, ((struct s_140037f30_1 *)(local_1490)), 281);
            }
        }
        v9 = *(int32_u *)&g_14a210d14;
        v10 = v9 * 0x1f91c;
        v11 = *(uint32_u *)(g_1490034ac + v10);
        if (v11 != 0) {
            v12 = (uint64_t)v11 * 5172;
            v13 = v10 + (uint64_t)&g_1490048c0;
            *(uint64_u *)&local_14f0[64] = v5;
            v14 = 0;
            do {
                v15 = *(uint32_u *)(v13 + v14);
                if (v15 < 0) goto continue_b23;
                v16 = (int64_t)v15 << 3;
                v17 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149003450 + v16)));
                if (v17 != NULL) {
                    if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v6->f0x121a4_8 = 1;
                        *(uint32_u *)local_1490 = 0xffffffff;
                        *(uint16_u *)&local_1490[4] = 0xffff;
                        sub_144dbce00(v6, 0, v17, ((struct s_140037f30_1 *)(local_1490)), 281);
                    }
                }
                v18 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149003458 + v16)));
                if (v18 == NULL) goto continue_b23;
                if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v6->f0x121a4_8 = 1;
                    *(uint32_u *)local_1490 = 0xffffffff;
                    *(uint16_u *)&local_1490[4] = 0xffff;
                    sub_144dbce00(v6, 0, v18, ((struct s_140037f30_1 *)(local_1490)), 281);
                }
            continue_b23:
                v14 = v14 + 5172;
            } while (v12 != v14);
            v9 = *(int32_u *)&g_14a210d14;
            v19 = v9 * 0x1f91c;
            v20 = *(uint32_u *)(g_1490034ac + v19);
            if (v20 != 0) {
                *(ptr_u *)&local_14f0[80] = ((char *)((void *)g_149003428)) + v19 + (uint64_t)v20 * 5172 + 136;
                v21 = ((char *)((void *)&g_1490034b0)) + v19;
                do {
                    *(ptr_u *)&local_14f0[88] = v21;
                    memcpy(local_1490, v21, 5172);
                    if (*(uint8_t *)&local_1080[4129] == 1) {
                        v22 = *(uint16_u *)&g_149003434;
                        if (v22 != 0) {
                            v23 = *(uint64_u *)&g_149003478;
                            v24 = (uint64_t)v6 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
                            if (*(uint64_u *)v24 != v23) {
                                *(uint64_u *)v24 = v23;
                                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
                            }
                        }
                        v25 = *(uint16_u *)&g_149003436;
                        if (v25 != 0) {
                            v26 = *(uint64_u *)&g_149003480;
                            v27 = (uint64_t)v6 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
                            if (*(uint64_u *)v27 != v26) {
                                *(uint64_u *)v27 = v26;
                                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
                            }
                        }
                        v28 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149003440));
                        v29 = *(uint8_t *)&g_149003448;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v30 = ((struct s_140124b10_43 *)(*(ptr_u *)*(uint64_u *)&local_14f0[64]));
                        v31 = v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(v28->f0xc68_64 + (v29 << 2)) >> 15) & 0x1ff) * 24;
                        v30->f0x12298_64 = v31;
                        v32 = ((struct s_140124b10_44 *)(*(ptr_u *)(v28->f0xc60_64 + ((uint64_t)*(uint8_t *)(v31 + 5) << 3))));
                        v33 = (struct s_140124b10_44 *)v30->f0x10_64;
                        if (v33 != v32) {
                            if (v32 == NULL || v33 == NULL) {
                                v34 = 0x700002f0ff;
                            } else {
                                v35 = (void *)v33->f0xe8_64;
                                if (v35 == NULL) {
                                    v36 = 4113;
                                } else {
                                    v37 = (void *)v32->f0xe8_64;
                                    if (v37 == NULL) {
                                        v36 = 4113;
                                    } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                                        v36 = 4113;
                                    } else if (v32->f0x108_8 != v33->f0x108_8) {
                                        v36 = 4113;
                                    } else {
                                        v36 = 0;
                                    }
                                }
                                v38 = (void *)v33->f0xf0_64;
                                if (v38 == NULL) {
                                    v36 = v36 | 0x2022;
                                } else {
                                    v39 = (void *)v32->f0xf0_64;
                                    if (v39 == NULL) {
                                        v36 = v36 | 0x2022;
                                    } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                                        v36 = v36 | 0x2022;
                                    } else if (v32->f0x109_8 != v33->f0x109_8) {
                                        v36 = v36 | 0x2022;
                                    }
                                }
                                v40 = (void *)v33->f0xf8_64;
                                if (v40 == NULL) {
                                    v36 = v36 | 0x4044;
                                } else {
                                    v41 = (void *)v32->f0xf8_64;
                                    if (v41 == NULL) {
                                        v36 = v36 | 0x4044;
                                    } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                                        v36 = v36 | 0x4044;
                                    } else if (v32->f0x10a_8 != v33->f0x10a_8) {
                                        v36 = v36 | 0x4044;
                                    }
                                }
                                v42 = (void *)v33->f0x100_64;
                                if (v42 == NULL) {
                                    v43 = v36 | 0x8088;
                                    v34 = v43 | 0x20000;
                                } else {
                                    v44 = (void *)v32->f0x100_64;
                                    if (v44 == NULL) {
                                        v36 = v36 | 0x8088;
                                    } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                                        v36 = v36 | 0x8088;
                                    } else if (v32->f0x10b_8 != v33->f0x10b_8) {
                                        v36 = v36 | 0x8088;
                                    }
                                    v34 = v36 | 0x20000;
                                }
                            }
                            v30->f0x10_64 = (uint64_t)v32;
                            v30->f0x20_64 = v30->f0x20_64 | v34;
                        }
                        if (*(uint32_u *)&local_1080[4100] != 0) {
                            v45 = 0;
                            do {
                                v46 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149003478));
                                if (v46 != NULL) {
                                    v47 = (struct s_140124b10_46 *)v46->f0x8_64;
                                    if ((uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                        *(uint16_u *)&local_1530[4] = v46->f0x16_16;
                                        *(uint32_u *)local_1530 = v46->f0x12_32;
                                        v6->f0x121a4_8 = 1;
                                        sub_144dbce00(v6, 1, v47, ((struct s_140037f30_1 *)(local_1530)), 261);
                                    }
                                }
                                v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149003480));
                                if (v48 != NULL) {
                                    v49 = (struct s_140124b10_48 *)v48->f0x8_64;
                                    if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                        *(uint16_u *)&local_1530[4] = v48->f0x16_16;
                                        *(uint32_u *)local_1530 = v48->f0x12_32;
                                        v6->f0x121a4_8 = 1;
                                        sub_144dbce00(v6, 1, v49, ((struct s_140037f30_1 *)(local_1530)), 261);
                                    }
                                }
                                v50 = (uint64_t)local_1080 + (v45 << 4);
                                v51 = *(uint32_u *)(v50 + 8);
                                *(uint64_u *)local_1530 = *(uint64_u *)v50;
                                *(uint32_u *)&local_1530[8] = v51;
                                sub_144e89080(v6, ((struct s_140121c70_1 *)(local_1530)), 3, 0);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v52 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_14f0[64]));
                                v52->f0x121a4_8 = 1;
                                sub_140056a20(v52, 1, 1, 1);
                                if (__builtin_expect(!!((*(uint32_u *)v52->f0x12198_64 & 0xc000000) == 0), 0)) {
                                    if ((uint8_t)sub_144e88f60(v52) != 0) {
                                        v53 = (void *)v52->f0x12198_64;
                                        if (__builtin_expect(!!((*(uint32_u *)v53 & 0xe000000) != 0x2000000), 0)) {
                                            *(ptr_u *)&local_14f0[72] = v53;
                                            for (;;) {
                                                sub_140037a50(v53, 0, 1);
                                                v53 = *(ptr_u *)&local_14f0[72];
                                                if ((*(uint32_u *)v53 & 0xe000000) == 0x2000000) break;
                                            }
                                        }
                                        sub_140056cb0(v52, __noarg, __noarg);
                                    }
                                }
                                v54 = v50 + 12;
                                v55 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149003450 + ((uint64_t)*(uint32_u *)v54 << 3))));
                                if (v55 != NULL) {
                                    if ((uint16_t)(v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                        v6->f0x121a4_8 = 1;
                                        *(uint32_u *)local_1530 = 0xffffffff;
                                        *(uint16_u *)&local_1530[4] = 0xffff;
                                        sub_144dbce00(v6, 0, v55, ((struct s_140037f30_1 *)(local_1530)), 281);
                                        v55 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149003450 + ((uint64_t)*(uint32_u *)v54 << 3))));
                                    }
                                }
                                v6->f0x121a4_8 = 1;
                                *(uint32_u *)local_1530 = 0;
                                *(ptr_u *)&local_1530[8] = v55;
                                *(uint128_u *)&local_1530[44] = 0;
                                *(uint128_u *)&local_1530[32] = 0;
                                *(uint64_u *)&local_1530[16] = 1024;
                                *(uint32_u *)local_14f0 = 1;
                                *(uint64_u *)&local_1530[24] = 4;
                                *(uint64_u *)&local_14f0[8] = v50 + 4;
                                *(uint64_u *)&local_14f0[16] = 4;
                                *(uint64_u *)&local_14f0[24] = 0;
                                sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                                v45 = v45 + 1;
                            } while (v45 < *(uint32_u *)&local_1080[4100]);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_14f0[64] + 0x12748) = 0;
                        v56 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003460));
                        if (v56 != NULL) {
                            if ((uint16_t)(v56->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                v6->f0x121a4_8 = 1;
                                *(uint32_u *)local_1530 = 0xffffffff;
                                *(uint16_u *)&local_1530[4] = 0xffff;
                                sub_144dbce00(v6, 0, v56, ((struct s_140037f30_1 *)(local_1530)), 281);
                            }
                        }
                        v57 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003468));
                        if (v57 != NULL) {
                            if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                v6->f0x121a4_8 = 1;
                                *(uint32_u *)local_1530 = 0xffffffff;
                                *(uint16_u *)&local_1530[4] = 0xffff;
                                sub_144dbce00(v6, 0, v57, ((struct s_140037f30_1 *)(local_1530)), 281);
                            }
                        }
                    }
                    if (*(int32_u *)&local_1080[4096] < 0) goto continue_b105;
                    if (*(uint8_t *)&local_1080[4126] == 1) {
                        v58 = (uint64_t)*(uint16_u *)&local_1080[4112] * 100;
                        v59 = sub_142626bb0(*(uint16_u *)&local_1080[4120]);
                        v60 = *(uint32_u *)&local_1080[4100];
                        v61 = *(uint64_u *)&g_149003460;
                        v6->f0x121a4_8 = 1;
                        *(uint32_u *)local_1530 = 0;
                        *(uint64_u *)&local_1530[8] = v61;
                        *(uint128_u *)&local_1530[44] = 0;
                        *(uint128_u *)&local_1530[32] = 0;
                        *(uint32_u *)local_14f0 = 1;
                        *(uint64_u *)&local_14f0[8] = v59;
                        *(uint64_u *)&local_14f0[16] = v58;
                        *(uint64_u *)&local_14f0[24] = 0;
                        *(uint64_u *)&local_1530[16] = v60 * 100;
                        *(uint64_u *)&local_1530[24] = v58;
                        sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                        v62 = (uint64_t)*(uint16_u *)&local_1080[4112] * 228;
                        v63 = sub_142626be0(*(uint16_u *)&local_1080[4120]);
                        v64 = *(uint32_u *)&local_1080[4100];
                        v65 = *(uint64_u *)&g_149003468;
                        v6->f0x121a4_8 = 1;
                        *(uint32_u *)local_1530 = 0;
                        *(uint64_u *)&local_1530[8] = v65;
                        *(uint128_u *)&local_1530[44] = 0;
                        *(uint128_u *)&local_1530[32] = 0;
                        *(uint32_u *)local_14f0 = 1;
                        *(uint64_u *)&local_14f0[8] = v63;
                        *(uint64_u *)&local_14f0[16] = v62;
                        *(uint64_u *)&local_14f0[24] = 0;
                        *(uint64_u *)&local_1530[16] = v64 * 228;
                        *(uint64_u *)&local_1530[24] = v62;
                        sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                        v66 = *(uint32_u *)&local_1080[4096];
                        v67 = sub_144e4bb20((uint32_t)v66);
                        *(uint32_u *)&local_1490[1024] = v67;
                        v68 = *(ptr_u *)&g_149003450;
                        v69 = *(uint64_u *)(((char *)(v68)) + ((int64_t)v66 << 3));
                        v6->f0x121a4_8 = 1;
                        *(uint32_u *)local_14f0 = 0;
                        *(uint32_u *)local_1530 = 1;
                        *(ptr_u *)&local_1530[8] = local_1490;
                        *(uint64_u *)&local_1530[16] = 1028;
                        *(uint64_u *)&local_1530[24] = 0;
                        *(uint64_u *)&local_14f0[8] = v69;
                        *(uint64_u *)&local_14f0[16] = 0;
                        *(uint128_u *)&local_14f0[44] = 0;
                        *(uint128_u *)&local_14f0[32] = 0;
                        *(uint64_u *)&local_14f0[24] = 0xffffffffffffffff;
                        sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_14f0)), ((struct s_1404f4210_2 *)(local_1530)));
                        if ((*(uint16_u *)&local_1080[4118] | *(uint16_u *)&local_1080[4114]) == 0) {
                            v70 = ((uint64_t)(sub_142626ba0(local_1490)));
                            v71 = *(uint64_u *)(*(uint64_u *)&g_149003458 + ((int64_t)*(int32_u *)&local_1080[4096] << 3));
                            v6->f0x121a4_8 = 1;
                            *(uint32_u *)local_1530 = 1;
                            *(uint64_u *)&local_1530[8] = v70;
                            *(uint32_u *)local_14f0 = 0;
                            *(uint64_u *)&local_1530[16] = 4096;
                            *(uint64_u *)&local_1530[24] = 0;
                            *(uint64_u *)&local_14f0[8] = v71;
                            *(uint64_u *)&local_14f0[16] = 0;
                            *(uint128_u *)&local_14f0[44] = 0;
                            *(uint128_u *)&local_14f0[32] = 0;
                            *(uint64_u *)&local_14f0[24] = 0xffffffffffffffff;
                            sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_14f0)), ((struct s_1404f4210_2 *)(local_1530)));
                        }
                    }
                    if (*(uint8_t *)&local_1080[4128] == 0 && *(uint8_t *)&local_1080[4127] != 1) goto continue_b105;
                    v72 = ((uint64_t)(sub_142626ba0(local_1490)));
                    v73 = *(uint64_u *)(*(uint64_u *)&g_149003458 + ((int64_t)*(int32_u *)&local_1080[4096] << 3));
                    v6->f0x121a4_8 = 1;
                    *(uint32_u *)local_1530 = 1;
                    *(uint64_u *)&local_1530[8] = v72;
                    *(uint32_u *)local_14f0 = 0;
                    *(uint64_u *)&local_1530[16] = 4096;
                    *(uint64_u *)&local_1530[24] = 0;
                    *(uint64_u *)&local_14f0[8] = v73;
                    *(uint64_u *)&local_14f0[16] = 0;
                    *(uint128_u *)&local_14f0[44] = 0;
                    *(uint128_u *)&local_14f0[32] = 0;
                    *(uint64_u *)&local_14f0[24] = 0xffffffffffffffff;
                    sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_14f0)), ((struct s_1404f4210_2 *)(local_1530)));
                    if (*(uint8_t *)&local_1080[4128] == 1) {
                        v74 = *(uint16_u *)&local_1080[4116];
                        if (v74 != 0) {
                            v75 = (uint64_t)v74 * 100;
                            v76 = sub_142626bb0(*(uint16_u *)&local_1080[4124]);
                            v77 = *(uint32_u *)&local_1080[4108];
                            v78 = *(uint64_u *)&g_149003460;
                            v6->f0x121a4_8 = 1;
                            *(uint32_u *)local_1530 = 0;
                            *(uint64_u *)&local_1530[8] = v78;
                            *(uint128_u *)&local_1530[44] = 0;
                            *(uint128_u *)&local_1530[32] = 0;
                            *(uint32_u *)local_14f0 = 1;
                            *(uint64_u *)&local_14f0[8] = v76;
                            *(uint64_u *)&local_14f0[16] = v75;
                            *(uint64_u *)&local_14f0[24] = 0;
                            *(uint64_u *)&local_1530[16] = v77 * 100;
                            *(uint64_u *)&local_1530[24] = v75;
                            sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                            v79 = (uint64_t)*(uint16_u *)&local_1080[4116] * 228;
                            v80 = sub_142626be0(*(uint16_u *)&local_1080[4124]);
                            v81 = *(uint32_u *)&local_1080[4108];
                            v82 = *(uint64_u *)&g_149003468;
                            v6->f0x121a4_8 = 1;
                            *(uint32_u *)local_1530 = 0;
                            *(uint64_u *)&local_1530[8] = v82;
                            *(uint128_u *)&local_1530[44] = 0;
                            *(uint128_u *)&local_1530[32] = 0;
                            *(uint32_u *)local_14f0 = 1;
                            *(uint64_u *)&local_14f0[8] = v80;
                            *(uint64_u *)&local_14f0[16] = v79;
                            *(uint64_u *)&local_14f0[24] = 0;
                            *(uint64_u *)&local_1530[16] = v81 * 228;
                            *(uint64_u *)&local_1530[24] = v79;
                            sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                        }
                        v83 = *(uint16_u *)&local_1080[4118];
                        if (v83 != 0) {
                            v84 = *(uint16_u *)&local_1080[4114];
                            v85 = (uint32_t)v83 << 6;
                            v86 = sub_142626c10(v84, *(uint16_u *)&local_1080[4122]);
                            v87 = v84 + *(uint32_u *)&local_1080[4104];
                            v88 = *(uint64_u *)&g_149003470;
                            v6->f0x121a4_8 = 1;
                            *(uint32_u *)local_1530 = 0;
                            *(uint32_u *)local_14f0 = 1;
                            *(uint64_u *)&local_14f0[8] = v86;
                            *(uint64_u *)&local_14f0[16] = v85;
                            *(uint64_u *)&local_14f0[24] = 0;
                            *(uint64_u *)&local_1530[8] = v88;
                            *(uint128_u *)&local_1530[44] = 0;
                            *(uint128_u *)&local_1530[32] = 0;
                            *(uint64_u *)&local_1530[16] = v87 << 6;
                            *(uint64_u *)&local_1530[24] = v85;
                            sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                        }
                    }
                    v89 = *(uint16_u *)&local_1080[4114];
                    if (((v89 != 0) & *(uint8_t *)&local_1080[4127]) == 1) {
                        v90 = (uint32_t)v89 << 6;
                        v91 = sub_142626c40(*(uint16_u *)&local_1080[4122]);
                        v92 = *(uint32_u *)&local_1080[4104];
                        v93 = *(uint64_u *)&g_149003470;
                        v6->f0x121a4_8 = 1;
                        *(uint32_u *)local_1530 = 0;
                        *(uint32_u *)local_14f0 = 1;
                        *(uint64_u *)&local_14f0[8] = v91;
                        *(uint64_u *)&local_14f0[16] = v90;
                        *(uint64_u *)&local_14f0[24] = 0;
                        *(uint64_u *)&local_1530[8] = v93;
                        *(uint128_u *)&local_1530[44] = 0;
                        *(uint128_u *)&local_1530[32] = 0;
                        *(uint64_u *)&local_1530[16] = v92 << 6;
                        *(uint64_u *)&local_1530[24] = v90;
                        sub_1452dd400(v6, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_14f0)));
                    }
                continue_b105:
                    v21 = (void *)(*(uint64_u *)&local_14f0[88] + 5172);
                } while ((uint64_t)v21 != *(uint64_u *)&local_14f0[80]);
                v9 = *(int32_u *)&g_14a210d14;
                v94 = v9 * 0x1f91c;
                v95 = *(uint32_u *)(g_1490034ac + v94);
                if (v95 != 0) {
                    v96 = (uint64_t)v95 * 5172 + (v94 + (uint64_t)g_149003428) + 136;
                    v97 = ((char *)((void *)&g_1490034b0)) + v94;
                    do {
                        memcpy(local_1490, v97, 5172);
                        v98 = *(uint32_u *)&local_1080[4096];
                        if (v98 < 0) {
                            v99 = *(uint32_u *)&local_1080[4100];
                            if (v99 == 0) goto continue_140125928;
                            v100 = (uint64_t)v99 << 4;
                            v101 = 0;
                            do {
                                sub_1426269f0(*(uint16_u *)(local_1558 + v101 + 1252));
                                v101 = v101 + 16;
                            } while (v100 != v101);
                        } else {
                            sub_142626a10((uint16_t)v98);
                        }
                    continue_140125928:
                        v97 = ((char *)(v97)) + 5172;
                    } while ((uint64_t)v97 != v96);
                    v9 = *(int32_u *)&g_14a210d14;
                }
            }
        }
        *(uint32_u *)(g_1490034ac + v9 * 0x1f91c) = 0;
        v102 = v9 << 1;
        *(uint16_u *)(g_14908efe0 + v102) = 0;
        *(uint16_u *)(g_14908efe4 + v102) = 0;
        v103 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v3 = v103->f0x8_8;
    }
    if (v3 == 0) {
        sub_1455db994();
    }
    v104 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003460));
    v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v106 = ((struct s_140004430_0 *)(*(ptr_u *)v105));
    if (v104 != NULL) {
        if ((uint16_t)((uint32_t)v104->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v106->f0x121a4_8 = 1;
            *(uint32_u *)local_1490 = 0xffffffff;
            *(uint16_u *)&local_1490[4] = 0xffff;
            sub_144dbce00(v106, 0, v104, ((struct s_140037f30_1 *)(local_1490)), 259);
        }
    }
    v107 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003468));
    if (v107 != NULL) {
        if ((uint16_t)((uint32_t)v107->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v106->f0x121a4_8 = 1;
            *(uint32_u *)local_1490 = 0xffffffff;
            *(uint16_u *)&local_1490[4] = 0xffff;
            sub_144dbce00(v106, 0, v107, ((struct s_140037f30_1 *)(local_1490)), 259);
        }
    }
    v108 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003470));
    if (v108 != NULL) {
        if ((uint16_t)((uint32_t)v108->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v106->f0x121a4_8 = 1;
            *(uint32_u *)local_1490 = 0xffffffff;
            *(uint16_u *)&local_1490[4] = 0xffff;
            sub_144dbce00(v106, 0, v108, ((struct s_140037f30_1 *)(local_1490)), 259);
        }
    }
    if (*(uint8_t *)&g_14908f044 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&g_14908f044 = 0;
    v109 = ((struct s_140004430_0 *)(*(ptr_u *)v105));
    if (*(uint8_t *)&g_14908f045 != 1) {
        return;
    }
    *(uint8_t *)&g_14908f045 = 0;
    v110 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003488));
    if (v110 != NULL) {
        if ((uint16_t)(v110->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v109->f0x121a4_8 = 1;
            *(uint32_u *)local_1490 = 0xffffffff;
            *(uint16_u *)&local_1490[4] = 0xffff;
            sub_144dbce00(v109, 0, v110, ((struct s_140037f30_1 *)(local_1490)), 281);
            v110 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149003488));
        }
    }
    v111 = *(uint64_u *)&g_1490034a0;
    v109->f0x121a4_8 = 1;
    *(uint32_u *)local_1490 = 1;
    *(uint64_u *)&local_1490[16] = 68;
    *(uint64_u *)&local_1490[8] = v111;
    *(uint64_u *)&local_1490[24] = 0;
    *(uint32_u *)local_1530 = 0;
    *(ptr_u *)&local_1530[8] = v110;
    *(uint64_u *)&local_1530[16] = 0;
    *(uint128_u *)&local_1530[32] = 0;
    *(uint128_u *)&local_1530[44] = 0;
    *(uint64_u *)&local_1530[24] = 0xffffffffffffffff;
    sub_1452dd400(v109, ((struct s_1404f4210_1 *)(local_1530)), ((struct s_1404f4210_2 *)(local_1490)));
    return;
}

void sub_140125ba0(struct s_140125ba0_0 *a1, struct s_140125ba0_1 *a2)
{
    uint8_t v1, v14, v21, v31, v32, v34, v50, v51, v70;
    uint64_t v2, v9, v13, v19, v20, v27, v28, v29, v40, v43, v44, v45, v49, v52, v54, v56, v65, v66, v67,
        v69, v71;
    struct s_140125ba0_35 *v3, *v7, *v26, *v39, *v47, *v63, *v64;
    uint16_t v4, v5, v25, v53, v57;
    struct s_140125ba0_39 *v6;
    void *v8, *v12, *v15, *v16, *v18;
    struct s_145003f30_0 *v10, *v11, *v17;
    struct s_140125ba0_52 *v22;
    struct s_140125ba0_53 *v23;
    bool v24;
    struct s_1454793f0_0 *v30;
    struct s_140125ba0_56 *v33;
    uint32_t v35, v36, v55;
    int32_t v37, v38, v59;
    float v41, v42;
    struct s_140125ba0_58 *v46;
    struct s_140125ba0_60 *v48;
    uint128_t v58, v60;
    struct s_140125ba0_46 *v61;
    struct s_140125ba0_48 *v62;
    struct s_140125ba0_50 *v68;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_fe[6];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v4 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v5 = *(uint16_u *)&g_149ab399c;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v6 = (struct s_140125ba0_39 *)a1->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_c8[4] = a1->f0x1c_16;
        *(uint32_u *)local_c8 = a1->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v6, ((struct s_140037f30_1 *)(local_c8)), 259);
    }
    if (a2 == NULL) {
        a2 = (struct s_140125ba0_1 *)sub_14031a7f0(0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_120 = (uint64_t)a1;
    *(ptr_u *)local_c8 = a2;
    sub_1452b8c20(v7, a2 != NULL, local_c8, 0, 0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4792;
        v10 = ((struct s_140031a00_35 *)(*(ptr_u *)v9));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = ((struct s_140031a00_35 *)(*(ptr_u *)v9));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint64_u *)v12 + 4368;
                v14 = *(uint8_t *)v13;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint64_u *)v15 + 4368;
                v14 = *(uint8_t *)v13;
            }
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = v10;
            v13 = *(uint64_u *)v16 + 4368;
            v11 = v10;
            v14 = *(uint8_t *)v13;
            v10 = v17;
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v11 = ((struct s_140031a00_35 *)(*(ptr_u *)v9));
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = v11;
        v13 = *(uint64_u *)v18 + 4368;
        v14 = *(uint8_t *)v13;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    if (__builtin_expect(!!((uint64_t)v10 != *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v19 + ((uint32_t)v14 + 1 - (v11 == NULL))) << 3))), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v20 = *(uint64_u *)v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v21 = *(uint8_t *)v13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v21 = *(uint8_t *)v13;
            }
        } else {
            v20 = *(uint64_u *)v9;
            v21 = *(uint8_t *)v13;
        }
        sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v19 + ((uint32_t)v21 + 1 - (v20 == 0))) << 3)))), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    if ((uint8_t)sub_144fd22c0() == 0) {
        v22 = (struct s_140125ba0_52 *)local_120;
        local_110 = v19;
        local_108 = (uint64_t)v10;
        local_118 = v13;
        v23 = (struct s_140125ba0_53 *)v22->f0x8_64;
        v24 = v23 == NULL;
        if (!v24) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = *(uint16_u *)&g_148fdc502;
            if (v25 != 0) {
                v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v27 = v23->f0x28_64;
                v28 = (uint32_t)v25 >> 2;
                v29 = (uint64_t)v26 + (v28 << 3) + 64;
                if (*(uint64_u *)v29 != v27) {
                    *(uint64_u *)v29 = v27;
                    v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
                    sub_144d9dcb0(v26, v25, 0);
                    *(uint16_u *)(((char *)((void *)v26)) + (v28 << 1) + 0x6200) = 0;
                }
            }
        }
        v30 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_148fdc4f8));
        v31 = *(uint8_t *)&g_148fdc501;
        v32 = *(uint8_t *)&g_148fdc500;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v30, ((struct s_140004430_0 *)(*(uint64_u *)v2)), (uint8_t)(v24 ? (uint32_t)v32 : (uint32_t)v31), 0);
        v33 = (struct s_140125ba0_56 *)a2->f0x8_64;
        v34 = (a2->f0x12_8 >> 1) & 0xf;
        v35 = lshr32((uint32_t)v33->f0x3a_16, v34);
        v36 = lshr32((uint32_t)v33->f0x38_16, v34);
        v37 = v35 + (v35 == 0);
        v38 = v36 + (v36 == 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v40 = *(uint64_u *)&g_149dd6f38;
        if (v39->f0x12320_64 != v40) {
            v39->f0x12320_64 = v40;
            v39->f0x12522_8 = v39->f0x12522_8 | 0x80;
        }
        v41 = (float)v37;
        v42 = (float)v38;
        v13 = local_118;
        if (v39->f0x1237d_8 != 17) {
            v39->f0x1237d_8 = 17;
            v39->f0x12520_64 = ((uint32_t)(v39->f0x123fd_8 != 17) << 18) | (v39->f0x12520_64 & 0xfffffffffffbffff);
        }
        v43 = v39->f0x12190_32;
        v44 = v43 << 2;
        *(uint32_u *)(g_149ab3b80 + v44) = 1;
        *(uint32_u *)(g_149ab3be0 + v44) = 3;
        v39->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v43 << 3)) = ((uint64_u)(sub_14517a290(v39, 3, 24, g_149ab3bb0 + v44)));
        v45 = ((uint64_t)v39->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v46 = ((struct s_140125ba0_57 *)(*(ptr_u *)v45));
        v46->f0x0_64 = 0;
        v46->f0x8_64 = 0xffffffff00000000;
        v46->f0x10_64 = 0;
        v46->f0x18_32 = 0;
        v46->f0x1c_f32 = v41;
        v46->f0x20_64 = 0xffffffff00000000;
        v46->f0x28_64 = 0x3f80000000000000;
        *(ptr_u *)v45 = ((char *)((void *)v46)) + 72;
        v46->f0x30_f32 = v42;
        v46->f0x34_f32 = v41;
        v46->f0x38_64 = 0xffffffff00000000;
        v46->f0x40_64 = 0x3f8000003f800000;
        sub_1402aacf0(v39);
        v10 = (struct s_145003f30_0 *)local_108;
        v19 = local_110;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v48 = (struct s_140125ba0_60 *)v47->f0x12748_64;
        if (v48 == NULL) {
            v49 = __clobbered_rdx;
        } else {
            v50 = v48->f0xa_8;
            if (__builtin_expect(!!((v50 & 0xf) == 0), 1)) {
                v49 = __clobbered_rdx;
            } else {
                if (__builtin_expect(!!((v50 & 1) != 0), 0)) {
                    v51 = v47->f0x12750_8;
                    if (v47->f0x1236c_8 == v51) {
                        v49 = __clobbered_rdx;
                    } else {
                        v47->f0x1236c_8 = v51;
                        v52 = v47->f0x12520_64;
                        if (__builtin_expect(!!(v47->f0x123ec_8 == v51), 0)) {
                            v49 = v52 & 0xfffffffffff7ffff;
                        } else {
                            v49 = v52 | 0x80000;
                        }
                        v47->f0x12520_64 = v49;
                    }
                } else {
                    v49 = __clobbered_rdx;
                }
                if ((v50 & 2) != 0) {
                    v53 = v47->f0x12752_16;
                    if (v47->f0x1236e_16 != v53) {
                        v47->f0x1236e_16 = v53;
                        v54 = v47->f0x12520_64;
                        if (__builtin_expect(!!(v47->f0x123ee_16 == v53), 0)) {
                            v49 = v54 & 0xffffffffffefffff;
                        } else {
                            v49 = v54 | 0x100000;
                        }
                        v47->f0x12520_64 = v49;
                    }
                }
                if (__builtin_expect(!!((v50 & 8) != 0), 1)) {
                    v55 = v47->f0x12758_32;
                    if (v47->f0x12368_32 != v55) {
                        v47->f0x12368_32 = v55;
                        v56 = v47->f0x12520_64;
                        if (__builtin_expect(!!(v47->f0x123e8_32 == v55), 0)) {
                            v49 = v56 & 0xfffffffffdffffff;
                        } else {
                            v49 = v56 | 0x2000000;
                        }
                        v47->f0x12520_64 = v49;
                    }
                }
                if ((v50 & 4) != 0) {
                    v57 = v47->f0x12754_16;
                    if (v47->f0x12378_16 != v57) {
                        v47->f0x12378_16 = v57;
                        v47->f0x12522_8 = v47->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v47->f0x12748_64 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14011f850(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        sub_1425f3220(((struct s_140d3bee0_38 *)(&local_e8)));
        v58 = sub_1425f32d0();
        v59 = *(int8_t *)&g_149162ca6;
        *(uint32_u *)local_d8 = v58;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        *(v256_u *)&local_c8[44] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[76] = 0;
        *(float_u *)&local_d8[4] = (float)v59;
        v60 = local_e8;
        *(uint64_u *)&local_d8[8] = 0;
        local_f8 = v60;
        sub_1425d7680(local_c8, &local_f8, local_d8);
        v61 = (struct s_140125ba0_46 *)local_120;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = (struct s_140125ba0_48 *)v61->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v63 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v63->f0x121a4_8 = 1;
            *(uint32_u *)local_fe = 0xffffffff;
            *(uint16_u *)&local_fe[4] = 0xffff;
            sub_144dbce00(v63, 0, v62, ((struct s_140037f30_1 *)(local_fe)), 259);
            v62 = (struct s_140125ba0_48 *)v61->f0x8_64;
        }
        sub_140b39840(((struct s_140b39840_0 *)(local_c8)), 5, ((struct s_140004430_0 *)(v62->f0x28_64)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v64 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v65 = *(uint64_u *)&g_149dd6f38;
        if (v64->f0x12320_64 != v65) {
            v64->f0x12320_64 = v65;
            v64->f0x12522_8 = v64->f0x12522_8 | 0x80;
        }
        if (v64->f0x1237d_8 != 17) {
            v64->f0x1237d_8 = 17;
            v64->f0x12520_64 = ((uint32_t)(v64->f0x123fd_8 != 17) << 18) | (v64->f0x12520_64 & 0xfffffffffffbffff);
        }
        v43 = v64->f0x12190_32;
        v66 = v43 << 2;
        *(uint32_u *)(g_149ab3b80 + v66) = 1;
        *(uint32_u *)(g_149ab3be0 + v66) = 3;
        v64->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v43 << 3)) = ((uint64_u)(sub_14517a290(v64, 3, 24, g_149ab3bb0 + v66)));
        v67 = ((uint64_t)v64->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v68 = ((struct s_140125ba0_49 *)(*(ptr_u *)v67));
        v68->f0x0_64 = 0x3f800000bf800000;
        v68->f0x8_64 = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v68)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v68)) + 24) = 0xbf800000bf800000;
        v68->f0x20_64 = 0xffffffff00000000;
        *(ptr_u *)v67 = ((char *)((void *)v68)) + 72;
        *(uint64_u *)(((char *)((void *)v68)) + 40) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v68)) + 48) = 0xbf8000003f800000;
        v68->f0x38_64 = 0xffffffff00000000;
        v68->f0x40_64 = 0x3f8000003f800000;
        sub_1402aacf0(v64);
        sub_141f8e960(((struct s_140b39840_0 *)(local_c8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
        v49 = __clobbered_rdx;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v69 = *(uint64_u *)v9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(uint8_t *)v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v49 = __clobbered_rdx;
            } else {
                sub_1455db994();
                v49 = __clobbered_rdx;
            }
        } else {
            v49 = __clobbered_rdx;
            v70 = *(uint8_t *)v13;
        }
    } else {
        v69 = *(uint64_u *)v9;
        v70 = *(uint8_t *)v13;
    }
    if ((uint64_t)v10 != *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v19 + ((uint32_t)v70 + 1 - (v69 == 0))) << 3))) {
        sub_145003f30(v10, (v49 & 0xffffffffffffff00) | 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v71 == 1) {
        *(uint8_t *)v71 = 0;
    }
    return;
}

void sub_140126710(struct s_140126710_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v8;
    uint32_t v4, v5, v6;
    bool v7;
    void *v9;
    v256_t v10, v11, v12;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)a3 - (uint64_t)a2;
    v3 = v2 >> 7;
    if ((uint32_t)(v2 >> 7) == 0) {
        return;
    }
    v4 = a1->f0x0_32;
    for (;;) {
        v5 = v1 + v3;
        if (v5 > v4) {
            return;
        }
        v6 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v1, v5);
        v7 = (uint32_t)v1 == v6;
        v8 = v7 ? v1 : (uint64_t)v6;
        if ((uint32_t)v1 != v6) {
            v1 = v8;
        } else {
            break;
        }
    }
    if (a2 == a3) {
        return;
    }
    v9 = (void *)(((uint64_t)(uint32_t)v8 << 7) + a1->f0x8_64);
    do {
        if (v9 != NULL) {
            v10 = *(v256_u *)a2;
            v11 = *(v256_u *)(((char *)(a2)) + 32);
            v12 = *(v256_u *)(((char *)(a2)) + 64);
            *(v256_u *)(((char *)(v9)) + 96) = *(v256_u *)(((char *)(a2)) + 96);
            *(v256_u *)(((char *)(v9)) + 64) = v12;
            *(v256_u *)(((char *)(v9)) + 32) = v11;
            *(v256_u *)v9 = v10;
        }
        a2 = ((char *)(a2)) + 128;
        v9 = ((char *)(v9)) + 128;
    } while (a2 != a3);
    return;
}

struct s_140126790_0 *sub_140126790(struct s_140126790_0 *a1, struct s_140126790_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;
    v256_t v8, v9, v10;

    *(uint128_u *)a1 = 0;
    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    sub_1456a6d20(a1, v2);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v2 << 7;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (v6 != NULL) {
            v7 = ((char *)(v1)) + v5;
            v8 = *(v256_u *)v7;
            v9 = *(v256_u *)(((char *)(v7)) + 32);
            v10 = *(v256_u *)(((char *)(v7)) + 64);
            *(v256_u *)(((char *)(v6)) + 96) = *(v256_u *)(((char *)(v7)) + 96);
            *(v256_u *)(((char *)(v6)) + 64) = v10;
            *(v256_u *)(((char *)(v6)) + 32) = v9;
            *(v256_u *)v6 = v8;
        }
        v5 = v5 + 128;
    } while (v4 != v5);
    a1->f0x4_32 = v2;
    return a1;
}

void sub_140126820(uint32_t a1)
{
    while (*(uint32_u *)&g_14745563c != a1) {
        Sleep(1);
        sub_140126850();
    }
    return;
}

void sub_140126850(void)
{
    sub_140126860(); return;
}

void sub_140126860(void)
{
    sub_140126870(); return;
}

void sub_140126870(void)
{
    if (*(uint8_t *)&g_1475df0d8 == 1) {
        sub_142484a90(); return;
    }
    return;
}
