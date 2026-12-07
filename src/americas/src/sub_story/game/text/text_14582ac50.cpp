#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_140091c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140466a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/task/ai_140699000.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14078af50.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/scene/scene_141010cd0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/task/ai_1416286d0.h"
#include "americas/src/sub_story/game/network/network_141633d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/audio/audio_14180ed30.h"
#include "americas/src/sub_story/game/scene/scene_1418fa2b0.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/physics/physics_141ab6c80.h"
#include "americas/src/sub_story/game/task/ai_141abe5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/text/text_141ac9e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acab80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acabc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0d60.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/system/system_141e835b0.h"
#include "americas/src/sub_story/game/network/network_141f67680.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a410.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/script/script_1420b2c70.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/audio/audio_14225cf70.h"
#include "americas/src/sub_story/game/audio/audio_14237e390.h"
#include "americas/src/sub_story/game/control/control_14237f1b0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/task/ai_142838210.h"
#include "americas/src/sub_story/game/task/ai_142d194c0.h"
#include "americas/src/sub_story/game/task/ai_142d19c70.h"
#include "americas/src/sub_story/game/task/ai_142d1cf20.h"
#include "americas/src/sub_story/game/camera/camera_142fcbb70.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/system/system_143505e00.h"
#include "americas/src/sub_story/game/task/ai_143505e10.h"
#include "americas/src/sub_story/game/task/ai_143505e40.h"
#include "americas/src/sub_story/game/task/ai_143505ea0.h"
#include "americas/src/sub_story/game/stats/stats_143682060.h"
#include "americas/src/sub_story/game/task/ai_143b97730.h"
#include "americas/src/sub_story/game/network/network_143ed3d90.h"
#include "americas/src/sub_story/game/network/network_143ed3da0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdb90.h"
#include "americas/src/sub_story/game/weapons/weapons_14430ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/frontend/frontend_1446154b0.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/task/ai_1457678f0.h"
#include "americas/src/sub_story/game/scene/scene_14576ef80.h"
#include "americas/src/sub_story/game/peds/peds_1457bc430.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcc20.h"
#include "americas/src/sub_story/game/frontend/frontend_145805550.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"
#include "americas/src/sub_story/game/network/network_14589eab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b020.h"
#include "americas/src/sub_story/game/audio/audio_145d70e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1200.h"

struct class_1465c79a0 *class_1465c79a0::vf3(uint32_t a2)
{
    struct s_14582ac50_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465c79a0::ctor()
{
    this->vt = ((struct class_1465c79a0_vtbl *)((void *)&g_1465c79a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_140f60c90(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

struct class_14649bf20 *sub_14582ace0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_14649bf20 *v1;

    v1 = (struct class_14649bf20 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_14649bf20 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

uint64_t sub_14582ad20(struct class_14619e740 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x1c0_64;
    if (v1 != NULL) {
        v2 = sub_140b85c40(v1);
        v3 = a1->f0x250_8 & 1;
        a1->f0x253_8 = v3;
        sub_140b844a0(((struct s_14050c330_0 *)(a1->f0x1e0_64)), (uint8_t)v2);
        a1->vt->vf108(a1, 1);
        if (v3 != 0) {
            sub_14582ad90(((void *)(a1->f0x1c0_64)));
        }
    }
    return sub_14066a990(((struct s_140592fb0_34 *)(a1)));
}

void sub_14582ad90(void *a1)
{
    sub_14582ada0(a1); return;
}

uint64_t sub_14582ada0(void *a1)
{
    sub_1458055b0(((struct s_1458055b0_0 *)(((char *)(a1)) + 16)), 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14582add0)(((char *)(a1)) + 0x1a4e0, 0)));
}

void sub_14582add0(struct s_14582add0_0 *a1)
{
    a1->f0x33c2_8 = 1;
    return;
}

int8_t sub_14582ade0(void *a1, void *a2)
{
    uint8_t local_1c[4];

    sub_141ac87d0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, local_1c)   != 0) {
        *(ptr_u *)*(uint64_u *)a1 = a2;
    }
    return *(uint64_u *)*(uint64_u *)a1 != 0;
}

void sub_14582ae30(uint64_t a1, struct s_14582ae40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14582ae40(a2); return;
}

struct s_14582ae40_0 *sub_14582ae40(struct s_14582ae40_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    a1->f0x54_32 = 0x3f800000;
    a1->f0x58_16 = 257;
    return a1;
}

void sub_14582ae80(uint64_t a1, struct class_1465313d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465313d0 *)(a2))->ctor(); return;
}

struct class_1465313d0 *class_1465313d0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177e40;
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1465313d0_vtbl *)((void *)&g_1465313d0));
    *(v256_u *)(((char *)((void *)this)) + 40) = v1;
    this->f0x48_64 = 0x3dcccccd41200000;
    this->f0x50_32 = 0x3f000000;
    this->f0x54_16 = 0;
    sub_14582aef0(((struct s_140001830_35 *)(((char *)((void *)this)) + 88)));
    return this;
}

struct s_14582aef0_0 *sub_14582aef0(struct s_14582aef0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f1851ec40a80000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f9333333f1851ec;
    a1->f0x10_64 = 0x3f8000003f000000;
    return a1;
}

void sub_14582af10(struct s_14582af10_0 *a1, struct s_14582af10_1 *a2)
{
    if (*(uint8_t *)(a1->f0x8_64 + 108) == 1) {
        a1->f0xc8_64 = a2->f0xc8_64;
        a1->f0x858_32 = a2->f0x858_32;
    }
    return;
}

uint64_t sub_14582af40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3bb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3bb80)), ((uint64_t)(class_14641a970__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d5b020)), ((uint64_t)(sub_143505e10)), ((uint64_t)(sub_143504890)));
        *(uint64_u *)&g_146b3bb47 = sub_14582afb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582afb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14582afb0(void)
{
    return sub_14582afc0();
}

uint64_t sub_14582afc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3bb00));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3bb00)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143505e40)), ((uint64_t)(sub_143505e80)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b3badf, 0x69959b7f, 128, sub_140c10490);
    }
    return (uint64_t)v1;
}

void *sub_14582b020(void)
{
    uint32_t local_10;
    uint32_t local_c;

    sub_14195fac0(&local_10);
    sub_1403df4b0(&local_c, local_10);
    return (void *)((uint64_t (*)(FD_ANYARGS))sub_14582b050)(local_c);
}

uint64_t sub_14582b050(void)
{
    uint64_t rcx;

    return sub_14582b060(rcx);
}

uint64_t sub_14582b060(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return (uint64_t)"en";
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 32))(v1, a1);
}

uint64_t sub_14582b090(uint64_t a1, uint32_t a2)
{
    sub_141ac9e80();
    return *(uint64_u *)(sub_140f1f330(a2) + 56);
}

void sub_14582b0b0(void)
{
    *(ptr_u *)&g_1474464c0 = (void *)&g_147453de8;
    return;
}

void sub_14582b0c0(uint64_t a1, struct s_14582b0d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14582b0d0(a2); return;
}

struct s_14582b0d0_0 *sub_14582b0d0(struct s_14582b0d0_0 *a1)
{
    sub_140466a20(((struct s_140466a20_0 *)(a1)));
    a1->f0x2c_32 = 0;
    return a1;
}

struct class_1463d8f90 *sub_14582b0f0(struct s_141010cd0_0 *a1, struct s_141633d80_1 *a2)
{
    struct class_1463d8f90 *v1;

    v1 = (struct class_1463d8f90 *)sub_144f97130(144);
    ((struct class_1463d8f90 *)(v1))->ctor(a2, ((char *)((void *)a1)) + 48);
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141010cd0(a1, v1);
    return v1;
}

struct class_1463d8f90 *class_1463d8f90::ctor(struct s_14002b5a0_0 *a2, void *a3)
{
    ((struct class_1463da560 *)((struct class_1463da560 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463d8f90_vtbl *)((void *)&g_1463d8f90));
    this->f0x68_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    return this;
}

void sub_14582b180(uint64_t a1, struct s_14582b190_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14582b190(a2); return;
}

struct s_14582b190_0 *sub_14582b190(struct s_14582b190_0 *a1)
{
    a1->f0x0_32 = 0xbf800000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    return a1;
}

uint64_t class_1465abab0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14582b1b0_32 *v1;
    struct class_1465aa3d0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fb0a8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fb0a0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_1465aa3d0 *)sub_141ac9f80();
        if (v2 != NULL) {
            ((struct class_1465aa3d0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fb0a8)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fb0a8)));
    return (uint64_t)v2;
}

struct class_1465aa3d0 *class_1465aa3d0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aa3d0_vtbl *)((void *)&g_1465aa3d0));
    sub_141ab6d70(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)));
    return this;
}

uint64_t sub_14582b240(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1d758));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1d758)), ((uint64_t)(sub_142d194c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1cf20)), ((uint64_t)(sub_142d1cf50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(80), (uint64_t)(sub_140c10490));
        local_20 = 0;
        sub_14582b2d0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_14582b2d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1418fa2b0;
    return;
}

uint64_t sub_14582b2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75fa8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75fa8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237f8e0)), ((uint64_t)(sub_14237f910)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457678f0());
    }
    return (uint64_t)v1;
}

void class_14633cd50__vf10(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, 1); return;
}

struct class_14633a6b0 *class_14633a6b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14633a6b0::dtor()
{
    struct class_1461e0360 *v1;

    this->vt = ((struct class_14633a6b0_vtbl *)((void *)&g_14633a6b0));
    v1 = (struct class_1461e0360 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->vt = ((struct class_14633a6b0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

uint64_t sub_14582b3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468837a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468837a8)), ((uint64_t)(class_1461c9710__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237f450)), ((uint64_t)(sub_14237f480)), ((uint64_t)(sub_14237f1f0)));
        *(uint64_u *)&g_1468834e7 = sub_141aca420();
        *(uint64_u *)&g_146883543 = sub_141aca420();
        *(uint64_u *)&g_14688359f = sub_141aca420();
        *(uint64_u *)&g_1468835fb = sub_141aca420();
        *(uint64_u *)&g_146883657 = sub_141aca420();
        *(uint64_u *)&g_1468836b3 = sub_141aca420();
        *(uint64_u *)&g_14688370f = sub_141aca420();
        *(uint64_u *)&g_14688376b = sub_141aca420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef80());
    }
    return (uint64_t)v1;
}

void sub_14582b4a0(struct s_14582b4a0_0 *a1, struct class_146528d70 *a2)
{
    sub_14582b4f0(((struct s_140004550_1 *)(((char *)((void *)a1)) + 8152)));
    if (a2 != NULL) {
        if (__builtin_expect(!!((a2->f0x2d_8 & 0x40) != 0), 0)) {
            a1->f0x1fe0_8 = a1->f0x1fe0_8 | 1;
        }
        a1->f0x1fd8_64 = a2->f0x170_64;
    }
    return;
}

void sub_14582b4f0(struct s_14582b4f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = a1->f0x8_8 & 0xfe;
    return;
}

struct s_14089f6a0_33 *class_146651b80::vf189()
{
    struct s_14582b500_16 *v1;

    sub_14582b530(((struct s_144622d70_0 *)(((char *)((void *)this)) + 1728)));
    v1 = (struct s_14582b500_16 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
    v1->f0xe41_8 = v1->f0xe41_8 & 0x7f;
    return v1;
}

void sub_14582b530(struct s_14582b530_0 *a1)
{
    struct s_144622d70_16 *v1;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return;
    }
    for (;;) {
        v1 = (struct s_144622d70_16 *)sub_144622d70(a1);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        if (a1->f0x8_64 == 0) break;
    }
    return;
}

uint64_t class_1466cfc30::vf31()
{
    struct s_14582b570_32 *v1;
    struct s_14582b570_33 *v2;
    uint64_t v3, v13;
    struct s_14582b960_1 *v4;
    uint32_t v5, v7, v9;
    struct s_14582b570_35 *v6;
    struct s_14582b570_36 *v8;
    struct s_14582b570_37 *v10;
    void *v11;
    struct s_141a7b3f0_0 *v12;
    uint8_t v14, v16;
    uint16_t v15;
    uint8_t local_1c[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14582b570_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14582b570_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10a8_64 + 3248;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
            v4 = (struct s_14582b960_1 *)sub_140a33620(v1, 1);
            if (v4 != NULL) {
                sub_14582b960(v1, v4, 0);
            }
        }
        v5 = v1->f0x9c_32;
        v6 = (struct s_14582b570_35 *)sub_140d01e10(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v6->f0x10_8 = v6->f0x10_8 & 0x7f;
            v7 = v1->f0x9c_32;
        }
        v8 = (struct s_14582b570_36 *)sub_144dd7540(v7);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = v8->f0x10_32;
            if (((uint8_t)v9 & 2) != 0) {
                v8->f0x10_32 = v9 & 0xfffffffd;
                if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                    ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 1);
                }
            }
        }
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 376, 0);
        v10 = (struct s_14582b570_37 *)sub_1450bd950(v1->f0x9c_32);
        if (v10 != NULL) {
            sub_141acab80(((struct s_14070ba40_32 *)(v10->f0x2148_64)), 0, 1);
        }
        sub_14582b760();
        sub_14582b7a0();
        sub_14582b7e0(this);
        sub_14582b860(this);
        sub_14582b8e0(this);
    }
    v11 = (void *)this->f0x1d0_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        VCALL(v11, 0)(v11, 1);
        sub_1452dfc40(((char *)((void *)this)) + 464, 0);
    }
    v12 = (struct s_141a7b3f0_0 *)this->f0x2b0_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_141a7b3f0(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 144);
        this->f0x2b0_64 = 0;
    }
    v13 = sub_144dd7540(v1->f0x9c_32);
    if (v13 != 0) {
        sub_1416286d0(((struct s_140a51a00_0 *)(v13 + 96)));
    }
    v14 = this->f0x1e8_8;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = this->f0x1ea_16;
        v16 = this->f0x1e9_8;
        *(uint8_t *)local_1c = v14;
        *(uint8_t *)&local_1c[1] = v16;
        *(uint16_u *)&local_1c[2] = v15;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_1c, __noarg, (uint8_t)v15);
        this->f0x1e8_32 = 0;
    }
    this->f0x1ec_32 = 0;
    sub_141acabc0(((struct s_141acabc0_0 *)(((char *)((void *)this)) + 664)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_14582b760(void)
{
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe126c5ba, ((struct s_1404e9720_34 *)(local_48)));
    return;
}

void sub_14582b7a0(void)
{
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6da49fc3, ((struct s_1404e9720_34 *)(local_48)));
    return;
}

void sub_14582b7e0(struct class_1466cfc30 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14582b7e0_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x198_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x198_32 = 0x1ffff;
        }
    }
    return;
}

void sub_14582b860(struct class_1466cfc30 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14582b860_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x19c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x19c_32 = 0x1ffff;
        }
    }
    return;
}

void sub_14582b8e0(struct class_1466cfc30 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14582b8e0_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x1a0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x1a0_32 = 0x1ffff;
        }
    }
    return;
}

void sub_14582b960(struct s_14582b960_0 *a1, struct s_14582b960_1 *a2, struct s_14582b960_2 *a3)
{
    bool v1;
    uint8_t v2, v4, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_14582b960_2 *v3;
    struct s_14582b960_32 *v5;
    struct s_14089e730_0 *v7;
    void *v10, *v18, *v26;
    uint16_t v24;
    uint8_t local_3c[4];

    v1 = a3 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a3->f0xfa_8;
        if (v2 > 6 || !(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            v3 = a3;
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_142838210(a1);
            v3 = (struct s_14582b960_2 *)__clobbered_r8;
        }
    } else {
        v3 = a3;
        v4 = 0;
    }
    v5 = (struct s_14582b960_32 *)sub_144da6540(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_14089e730_0 *)v5->f0x10a8_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_14089e730(v7, 1, ((uint64_t)v3 & 0xffffffffffffff00) | 1, 0, 0, 1);
        }
    }
    if (__builtin_expect(!!(v1), 0)) {
        v8 = sub_144eb3750(a3->f0x9c_32) == (uint64_t)a1;
        if (((v6 ^ 1) & v4 & v8) == 1) {
            v9 = a2->f0x2a6a_8;
            v10 = ((char *)((void *)a2)) + 704;
            *(uint8_t *)&local_3c[2] = v9;
            *(uint16_u *)local_3c = a2->f0x2a68_16;
            *(uint8_t *)&local_3c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_3c)), 0);
            v11 = a2->f0x2a6e_8;
            *(uint16_u *)local_3c = a2->f0x2a6c_16;
            *(uint8_t *)&local_3c[2] = v11;
            *(uint8_t *)&local_3c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_3c)), 0);
            v12 = a2->f0x2a7a_8;
            *(uint16_u *)local_3c = a2->f0x2a78_16;
            *(uint8_t *)&local_3c[2] = v12;
            *(uint8_t *)&local_3c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_3c)), 0);
            v13 = a2->f0x2a7e_8;
            *(uint16_u *)local_3c = a2->f0x2a7c_16;
            *(uint8_t *)&local_3c[2] = v13;
            *(uint8_t *)&local_3c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_3c)), 0);
            v14 = a2->f0x2a72_8;
            *(uint16_u *)local_3c = a2->f0x2a70_16;
            *(uint8_t *)&local_3c[2] = v14;
            *(uint8_t *)&local_3c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_3c)), 0);
            v15 = a2->f0x2a76_8;
            *(uint16_u *)local_3c = a2->f0x2a74_16;
            *(uint8_t *)&local_3c[2] = v15;
            *(uint8_t *)&local_3c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_3c)), 0);
            v16 = 1;
            goto L_b8;
        }
        v16 = v8;
    } else {
        v16 = 0;
    }
    v17 = a2->f0x2a6a_8;
    v18 = ((char *)((void *)a2)) + 704;
    *(uint16_u *)local_3c = a2->f0x2a68_16;
    *(uint8_t *)&local_3c[2] = v17;
    *(uint8_t *)&local_3c[3] = 0;
    sub_141acac90(((struct class_1465b4a10 *)(v18)), ((struct s_140143bb0_42 *)(local_3c)));
    v19 = a2->f0x2a6e_8;
    *(uint16_u *)local_3c = a2->f0x2a6c_16;
    *(uint8_t *)&local_3c[2] = v19;
    *(uint8_t *)&local_3c[3] = 0;
    sub_141acac90(((struct class_1465b4a10 *)(v18)), ((struct s_140143bb0_42 *)(local_3c)));
    v20 = a2->f0x2a7a_8;
    *(uint16_u *)local_3c = a2->f0x2a78_16;
    *(uint8_t *)&local_3c[2] = v20;
    *(uint8_t *)&local_3c[3] = 0;
    sub_141acac90(((struct class_1465b4a10 *)(v18)), ((struct s_140143bb0_42 *)(local_3c)));
    v21 = a2->f0x2a7e_8;
    *(uint16_u *)local_3c = a2->f0x2a7c_16;
    *(uint8_t *)&local_3c[2] = v21;
    *(uint8_t *)&local_3c[3] = 0;
    sub_141acac90(((struct class_1465b4a10 *)(v18)), ((struct s_140143bb0_42 *)(local_3c)));
    v22 = a2->f0x2a72_8;
    *(uint16_u *)local_3c = a2->f0x2a70_16;
    *(uint8_t *)&local_3c[2] = v22;
    *(uint8_t *)&local_3c[3] = 0;
    sub_141acac90(((struct class_1465b4a10 *)(v18)), ((struct s_140143bb0_42 *)(local_3c)));
    v23 = a2->f0x2a76_8;
    *(uint16_u *)local_3c = a2->f0x2a74_16;
    *(uint8_t *)&local_3c[2] = v23;
    *(uint8_t *)&local_3c[3] = 0;
    sub_141acac90(((struct class_1465b4a10 *)(v18)), ((struct s_140143bb0_42 *)(local_3c)));
L_b8:
    v24 = a2->f0x2dc4_16;
    v25 = a2->f0x2dc6_8;
    v26 = ((char *)((void *)a2)) + 704;
    if (__builtin_expect(!!((v4 & (v6 & v16)) == 1), 0)) {
        *(uint8_t *)&local_3c[2] = v25;
        *(uint16_u *)local_3c = v24;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        v27 = a2->f0x2dca_8;
        *(uint16_u *)local_3c = a2->f0x2dc8_16;
        *(uint8_t *)&local_3c[2] = v27;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        v28 = a2->f0x2dce_8;
        *(uint16_u *)local_3c = a2->f0x2dcc_16;
        *(uint8_t *)&local_3c[2] = v28;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        v29 = a2->f0x2dde_8;
        *(uint16_u *)local_3c = a2->f0x2ddc_16;
        *(uint8_t *)&local_3c[2] = v29;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        v30 = a2->f0x2de2_8;
        *(uint16_u *)local_3c = a2->f0x2de0_16;
        *(uint8_t *)&local_3c[2] = v30;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        v31 = a2->f0x2de6_8;
        *(uint16_u *)local_3c = a2->f0x2de4_16;
        *(uint8_t *)&local_3c[2] = v31;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)), 0);
    } else {
        *(uint16_u *)local_3c = v24;
        *(uint8_t *)&local_3c[2] = v25;
        *(uint8_t *)&local_3c[3] = 0;
        sub_141acac90(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)));
        v32 = a2->f0x2dca_8;
        *(uint16_u *)local_3c = a2->f0x2dc8_16;
        *(uint8_t *)&local_3c[2] = v32;
        *(uint8_t *)&local_3c[3] = 0;
        sub_141acac90(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)));
        v33 = a2->f0x2dce_8;
        *(uint16_u *)local_3c = a2->f0x2dcc_16;
        *(uint8_t *)&local_3c[2] = v33;
        *(uint8_t *)&local_3c[3] = 0;
        sub_141acac90(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)));
        v34 = a2->f0x2dde_8;
        *(uint16_u *)local_3c = a2->f0x2ddc_16;
        *(uint8_t *)&local_3c[2] = v34;
        *(uint8_t *)&local_3c[3] = 0;
        sub_141acac90(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)));
        v35 = a2->f0x2de2_8;
        *(uint16_u *)local_3c = a2->f0x2de0_16;
        *(uint8_t *)&local_3c[2] = v35;
        *(uint8_t *)&local_3c[3] = 0;
        sub_141acac90(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)));
        v36 = a2->f0x2de6_8;
        *(uint16_u *)local_3c = a2->f0x2de4_16;
        *(uint8_t *)&local_3c[2] = v36;
        *(uint8_t *)&local_3c[3] = 0;
        sub_141acac90(((struct class_1465b4a10 *)(v26)), ((struct s_140143bb0_42 *)(local_3c)));
    }
    return;
}

void *sub_14582be40(void *a1, struct s_14582be40_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146729840 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_116(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146729840 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146729840 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_146729840 *class_146729840::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733e98)));
    this->vt = ((struct class_146729840_vtbl *)((void *)&g_146729840));
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_116(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733e98)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146641dc8 *class_146641dc8::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146641dc8_vtbl *)((void *)&g_146641dc8));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_32 = 0x10000;
    this->f0x2c_16 = 1;
    this->f0x30_32 = 0x3f800000;
    this->f0x34_8 = 0;
    this->f0x38_32 = 1500;
    this->f0x3c_8 = 0;
    this->f0x40_64 = 0x3f800000;
    this->f0x48_32 = 2000;
    this->f0x4c_16 = 0;
    this->f0x4e_8 = 0;
    return this;
}

int32_t sub_14582bfb0(struct class_1463b0070 *a1)
{
    struct s_14134cb70_0 *v1;
    uint32_t v2;
    struct s_14582bfb0_32 *v3;
    struct s_14582bfb0_33 *v4;

    v1 = (struct s_14134cb70_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        v2 = 8;
    } else {
        if ((uint8_t)sub_14582c070(a1, 1) == 0) {
            return 3;
        }
        if ((uint8_t)sub_14134cb70(v1) == 0) {
            return 2;
        }
        v3 = (struct s_14582bfb0_32 *)a1->f0x10_64;
        if (v3 != NULL && v3->f0x30_8 == 3) {
            v4 = (struct s_14582bfb0_33 *)sub_144da10f0(v3->f0x9c_32);
            if (v4 != NULL) {
                if (sub_144f3ea60(((void *)(v4->f0x658_64)), 18, 1) != 0) {
                    a1->f0x159_8 = a1->f0x159_8 | 2;
                    return 3;
                }
            }
        }
        if ((uint8_t)sub_142fcbb70(v1) != 0) {
            v2 = 2;
        } else {
            a1->f0x159_8 = a1->f0x159_8 | 2;
            v2 = 3;
        }
    }
    return v2;
}

int32_t sub_14582c070(struct class_1463b0070 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v3;
    struct s_14582c070_32 *v4;
    struct s_14582c070_33 *v5;
    struct s_14582c070_34 *v6;
    struct s_14582c070_35 *v8;

    v1 = a1->f0x158_64;
    v2 = ((uint32_t)v1 >> 9) & 1;
    if (v2 != 0) {
        return v2;
    }
    if (a2 == 0) {
        return v2;
    }
    if ((a1->f0x138_32 & 0x88) != 8) {
        return 0;
    }
    v3 = a1->f0x3a4_32;
    v4 = (struct s_14582c070_32 *)sub_141778ed0(v1, v3);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return 0;
    }
    v5 = (struct s_14582c070_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v5 == NULL || v5->f0x30_8 != 3), 1)) {
        return 0;
    }
    v6 = (struct s_14582c070_34 *)sub_14582c120(v1, v3);
    if (v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v6->f0x40_8 & 1) != 0), 0)) {
        v7 = sub_14582c1a0(a1);
        if ((uint8_t)v7 != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_145ed1200(a1) != 0) {
        v8 = (struct s_14582c070_35 *)v6->f0x18_64;
        if (v8 != NULL && v8->f0x8_32 != 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t sub_14582c120(uint8_t a1, uint32_t a2)
{
    struct s_14582c150_0 *v1;

    v1 = (struct s_14582c150_0 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14582c150(v1);
}

uint64_t sub_14582c150(struct s_14582c150_0 *a1)
{
    struct s_141acb730_2 *v1;
    struct s_14582c150_32 *v2;
    struct s_14582c150_33 *v3;

    v1 = (struct s_141acb730_2 *)VCALL(a1, 31)(a1);
    if (v1 != NULL) {
        v2 = (struct s_14582c150_32 *)a1->f0x2290_64;
        if (v2 != NULL) {
            v3 = ((struct s_141316530_40 *)(*(ptr_u *)&g_14ab7f650));
            return sub_141acb730(((struct s_1400262f0_0 *)(v3->f0x88_64)), v3->f0x90_16, v1, v2->f0x24_32);
        }
    }
    return 0;
}

int8_t sub_14582c1a0(struct class_1463b0070 *a1)
{
    struct s_14582c1a0_32 *v1;
    struct s_14582c1a0_33 *v2;

    v1 = (struct s_14582c1a0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    if ((a1->f0x139_8 & 1) == 0) {
        v2 = (struct s_14582c1a0_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        if (v2 == NULL || (v2->f0x10_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14582c1f0(void *a1, struct s_14582c200_1 *a2)
{
    sub_14582c200(((struct s_14582c200_0 *)(((char *)(a1)) + 64)), a2); return;
}

struct s_14582c200_0 *sub_14582c200(struct s_14582c200_0 *a1, struct s_14582c200_1 *a2)
{
    uint64_t v1, v2;
    struct s_145302dc0_1 *v3;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (struct s_145302dc0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_20)));
    } else {
        v3 = NULL;
    }
    sub_145302dc0(((char *)((void *)a1)) + 8, v3);
    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x20_8 = a2->f0x14_8;
    a1->f0x29_8 = a2->f0x15_8;
    return a1;
}

void sub_14582c260(struct s_14582c260_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_14582c2c0(void)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_1476d5118 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_1476d5110 = v2;
    if (v1 != 0) {
        v3 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v4 = ((uint64_t)(uint32_t)v1 + 3) & 0xfffffffffffffffc;
        v5 = zext256_64((uint64_t)(uint32_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6), v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=rw",   v2,   v7,   0,   trunc128_256(v8),   0,   extract128_256(v8, 128));
            v7 = v7 + 4;
        } while (v4 != v7);
    }
    *(uint8_t *)&g_1476d5127 = 1;
    return;
}

uint64_t sub_14582c370(void *a1)
{
    uint8_t local_118[256];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498cc238)));
    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_118, ((void *)("%s.%ctdup")), a1, 122);
    sub_141acd830(local_118);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc238)))));
}

void sub_14582c400(void *a1)
{
    struct class_1466fdb10 *v1;
    struct class_14674b0d0 *v2;
    uint64_t v3, v4;
    struct class_14674b160 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_141acdb00(&local_30);
    sub_14582c4b0(&local_28);
    v1 = (struct class_1466fdb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct class_14674b0d0 *)local_28;
        *(uint64_u *)a1 = 0;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
    } else {
        v3 = local_30;
        v4 = local_28;
        local_30 = 0;
        local_18 = v3;
        local_20 = v4;
        ((struct class_1466fdb10 *)(v1))->ctor(2, &local_20, &local_18);
        *(ptr_u *)a1 = v1;
    }
    v5 = (struct class_14674b160 *)local_30;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v5->vt->vf0(v5, 1); return;
    }
    return;
}

void sub_14582c4b0(void *a1)
{
    struct class_14674b0d0 *v1;

    v1 = (struct class_14674b0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14674b0d0_vtbl *)((void *)&g_14674b0d0));
    }
    *(ptr_u *)a1 = v1;
    return;
}

struct class_1466fdb10 *class_1466fdb10::ctor(uint8_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    void *v3, *v4;

    this->f0x8_8 = a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1466fdb10_vtbl *)((void *)&g_1466fdb10));
    v1 = *(uint64_u *)a3;
    this->f0x40_64 = 0;
    *(uint64_u *)a3 = 0;
    v2 = *(uint64_u *)a4;
    this->f0x48_64 = v1;
    *(uint64_u *)a4 = 0;
    this->f0x50_64 = v2;
    this->f0x58_64 = 0;
    v3 = *(ptr_u *)a3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = *(ptr_u *)a4;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
    }
    return this;
}

struct class_1463a3da0 *sub_14582c570(void)
{
    struct class_1463a3da0 *v1;

    v1 = (struct class_1463a3da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3da0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3da0 *class_1463a3da0::ctor()
{
    this->vt = ((struct class_1463a3da0_vtbl *)((void *)&g_1463a3da0));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}

struct class_1463a3290 *sub_14582c5c0(void)
{
    struct class_1463a3290 *v1;

    v1 = (struct class_1463a3290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a3290 *)(v1))->ctor();
    }
    return v1;
}

void *sub_14582c5f0(void *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 > 10), 0)) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a2 << 3) + 168);
}

int32_t sub_14582c610(void *a1, struct s_14582c610_1 *a2)
{
    uint32_t v1;
    uint8_t local_1c[4];

    sub_141aceee0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, local_1c)   != 0) {
        v1 = 1;
    } else {
        sub_140591110(a2, *(uint64_u *)a1);
        v1 = 0;
    }
    return v1;
}

uint64_t sub_14582c660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6b280));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6b280)), ((uint64_t)(sub_143ed3d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed3da0)), ((uint64_t)(sub_143ed3dd0)), ((uint64_t)(sub_143ed3de0)));
        *(uint64_u *)&g_146c6b07f = sub_14582c6e0();
        *(uint64_u *)&g_146c6b11b = sub_14582c6e0();
        *(uint64_u *)&g_146c6b1b7 = sub_14582c6e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14582c6e0(void)
{
    return sub_14582c660();
}

int8_t sub_14582c6f0(struct s_14582c700_0 *a1, uint16_t a2)
{
    return sub_14582c700(a1, a2);
}

int8_t sub_14582c700(struct s_14582c700_0 *a1, uint16_t a2)
{
    struct s_14582c700_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_14582c700_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa40));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8);
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

uint64_t sub_14582c780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73230)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d70e60)), ((uint64_t)(sub_143682060)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b731b3 = sub_141aceef0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589eab0());
    }
    return (uint64_t)v1;
}

struct class_1465fe8e0 *sub_14582c7f0(void)
{
    struct class_1465fe8e0 *v1;

    v1 = (struct class_1465fe8e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fe8e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14582c820(void)
{
    if ((uint8_t)sub_14582c880() == 0) {
        if (*(uint8_t *)&g_147134bc0 == 0) {
            *(uint8_t *)&g_147134bc0 = 1;
        }
    }
    if ((uint8_t)sub_14582c8e0(((struct s_140091c80_0 *)(&g_1498489c8))) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 1, 2399, 0x70262a66); return;
    }
    sub_141acf3c0(); return;
}

uint64_t sub_14582c880(void)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_14582c8e0(((struct s_140091c80_0 *)(&g_1498489c8))) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 1, 2416, 0x70262a66);
        return 0;
    }
    v1 = (void *)sub_1419110e0();
    v2 = sub_145268610();
    return VCALL(v1, 10)(v1, (uint32_t)v2);
}

int8_t sub_14582c8e0(struct s_14582c8e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14582c900(((struct s_140065f80_16 *)(a1)));
    return (~(uint8_t)v1 | a1->f0xb9_8) & 1;
}

int8_t sub_14582c900(struct s_141acf3d0_0 *a1)
{
    return sub_141acf3d0(a1);
}

int32_t class_14654d2c0::vf10(uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 708, 0x316e370b);
        return 0;
    }
    return sub_1450903f0(*(uint32_u *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 12));
}

uint64_t sub_14582c960(struct s_141e835b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_141acfbc0_0 *v1;
    struct s_141e835b0_1 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c332a0)));
    v1 = (struct s_141acfbc0_0 *)sub_141abe5e0(a1, a2);
    v2 = (struct s_141e835b0_1 *)sub_14582c9c0(v1, *(uint64_u *)a3);
    if (v2 != NULL) {
        sub_141e835b0(a1, v2, 0);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)))));
}

uint64_t sub_14582c9c0(struct s_141acfbc0_0 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_141acfbc0(a1, a2)));
}

int32_t sub_14582c9d0(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 1;
    }
    return sub_14582c9f0(*(uint32_u *)(v1 + 156));
}

int32_t sub_14582c9f0(uint32_t a1)
{
    struct s_14582c9f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14582c9f0_32 *)sub_140a06bf0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x28_16;
    }
    return v2;
}

int8_t sub_14582ca10(struct s_14582ca10_0 *a1)
{
    struct s_14582ca10_33 *v1;
    struct s_14582ca10_34 *v2;

    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x10_64 + 840) & 0x10) != 0), 1)) {
        return 1;
    }
    if (a1->f0x118_16 != 0) {
        v1 = ((struct s_14582ca10_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v1 != NULL) {
            v2 = (struct s_14582ca10_34 *)v1->f0x10_64;
            return v2->f0x1c_32 == 3;
        }
    }
    return 0;
}

int8_t sub_14582ca50(struct s_14582ca50_0 *a1)
{
    struct s_14582ca50_32 *v1;
    uint32_t v2;
    struct s_14582ca50_33 *v3;
    struct s_14582ca50_34 *v4;

    v1 = (struct s_14582ca50_32 *)a1->f0x10_64;
    v2 = v1->f0x348_32;
    if (a1->f0x118_16 != 0) {
        v3 = ((struct s_14582ca50_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v3 != NULL) {
            v4 = (struct s_14582ca50_34 *)v3->f0x10_64;
            return (((v1->f0x350_32 & 0x100) | (v2 & 0x800000)) != 0) | ((uint8_t)((v2 & 0x10) >> 4) | (v4->f0x1c_32 == 3));
        }
    }
    return (((v1->f0x350_32 & 0x100) | (v2 & 0x800000)) != 0) | ((uint8_t)((v2 & 0x10) >> 4) | 0);
}

void sub_14582cab0(uint32_t a1, struct s_141ad0d60_2 *a2)
{
    sub_141ad0d60(((struct s_141ad0d60_0 *)(g_1471bfd00 + ((uint64_t)a1 << 6))), a1, a2); return;
}

int32_t sub_14582cad0(void)
{
    return *(uint32_u *)&g_1471be5c4;
}

void sub_14582cae0(uint64_t a1, struct class_1465ce898 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce898 *)(a2))->ctor(); return;
}

struct class_1465ce898 *class_1465ce898::ctor()
{
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->ctor();
    this->vt = ((struct class_1465ce898_vtbl *)((void *)&g_1465ce898));
    this->f0x18_32 = 0xffffffff;
    sub_141993520(((struct s_141993520_0 *)(((char *)((void *)this)) + 32)));
    return this;
}

uint64_t class_1465c90c0::vf1(void *a2)
{
    struct class_1465c79a0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct class_1465c79a0 *)sub_1408e6090();
        if (v1 != NULL) {
            ((struct class_1465c79a0 *)(v1))->ctor_2(this, a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1465c79a0 *class_1465c79a0::ctor_2(struct class_1465c90c0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c79a0_vtbl *)((void *)&g_1465c79a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_140e9d5f0(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 48)));
    return this;
}
