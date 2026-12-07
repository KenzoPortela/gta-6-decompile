#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587e400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_14026ca90.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_1404be430.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/scene/scene_141010d30.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/script/script_141b85270.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/script/script_141b85350.h"
#include "americas/src/sub_story/game/script/script_141b85410.h"
#include "americas/src/sub_story/game/script/script_141b85510.h"
#include "americas/src/sub_story/game/script/script_141b85650.h"
#include "americas/src/sub_story/game/script/script_141b857a0.h"
#include "americas/src/sub_story/game/script/script_141b85ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56d90.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/camera/camera_1433d5900.h"
#include "americas/src/sub_story/game/text/text_1433dafd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de4a0.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/renderer/renderer_144396770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456f4c30.h"
#include "americas/src/sub_story/game/network/network_1456f4c80.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_145796710.h"

int8_t sub_14587e400(void)
{
    sub_14587e420(2);
    return 1;
}

void sub_14587e420(int32_t a1)
{
    uint64_t v1, v2, v9;
    uint8_t v3;
    struct class_146400e18 *v4;
    struct s_14587e940_0 *v5;
    struct s_14587f4a0_0 *v6;
    void *v7;
    struct s_14587e420_32 *v8;

    if (__builtin_expect(!!(a1 > 7), 0)) {
        if (__builtin_expect(!!(a1 == 8), 1)) {
            sub_141b85ae0();
            sub_14587e630(); return;
        }
        if (a1 == 32) {
            v1 = *(uint64_u *)&g_14abc3ca8;
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14abc3ca8 = v2;
            v3 = *(uint8_t *)&g_1498e6ba0;
            *(uint32_u *)&g_14875c058 = (uint32_t)v2 & 0x7fffffff;
            if (v3 == 0) {
                *(uint8_t *)&g_1498e6ba0 = 1;
            }
            sub_14587e700();
            *(uint32_u *)&g_14875c090 = 0;
        }
    } else {
        if (__builtin_expect(!!(a1 == 2), 1)) {
            if (*(uint64_u *)&g_14ab83d78 == 0) {
                v4 = (struct class_146400e18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
                ((struct class_146400e18 *)(v4))->ctor();
                v4->vt = ((struct class_146400e18_vtbl *)((void *)&g_146400e18));
                *(ptr_u *)&g_14ab83d78 = v4;
            }
            if (*(uint64_u *)&g_14875dc80 == 0) {
                *(uint64_u *)&g_14875dc78 = 0;
                *(ptr_u *)&g_14875dc80 = (void *)sub_1433dec00;
                sub_141bd72a0(7, ((struct s_14222d340_1 *)(&g_14875dc78)));
            }
            sub_14587e780(); return;
        }
        if (a1 != 4) {
            return;
        }
        sub_14587e820();
        sub_14587e6a0();
        if (*(uint64_u *)&g_149ab14a8 == 0) {
            v5 = (struct s_14587e940_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
            if (v5 != NULL) {
                sub_14587e940(v5);
            }
            *(ptr_u *)&g_149ab14a8 = v5;
        }
        sub_14587e7d0();
        if (*(uint64_u *)&g_149df7ad8 == 0) {
            v6 = (struct s_14587f4a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
            if (v6 != NULL) {
                sub_14587f4a0(v6);
            }
            *(ptr_u *)&g_149df7ad8 = v6;
        }
        sub_14587e740();
        sub_14587e610();
        v7 = (void *)sub_144f97130(16);
        if (v7 != NULL) {
            sub_145741480(v7);
        }
        *(ptr_u *)&g_149296e78 = v7;
        sub_14587e650();
        sub_14587e620();
        sub_14587e600();
        v8 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v9 = sub_1450cef40(((void *)(v8->f0x8_64)), v8->f0x10_32, 0x43a3e6c, 1);
        if (*(uint32_u *)&g_14875c060 < (uint32_t)v9) {
            sub_14587fc50((uint32_t)v9); return;
        }
    }
    return;
}

void sub_14587e600(void)
{
    sub_14587ed50(); return;
}

void sub_14587e610(void)
{
    sub_14587e640(); return;
}

void sub_14587e620(void)
{
    sub_14587ea50(); return;
}

uint64_t sub_14587e630(void)
{
    return ((uint64_t)(sub_14587efd0()));
}

void sub_14587e640(void)
{
    sub_14587ef50(); return;
}

void sub_14587e650(void)
{
    sub_14587ead0();
    sub_14587eb50();
    sub_14587ebd0();
    sub_14587ec50();
    sub_14587eed0();
    sub_14587e680(); return;
}

void sub_14587e680(void)
{
    sub_14587edd0();
    sub_14587ee50(); return;
}

void sub_14587e6a0(void)
{
    void *v1;

    v1 = (void *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_14587e6d0(v1);
    }
    *(ptr_u *)&g_149fd6750 = v1;
    return;
}

void *sub_14587e6d0(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_14587ecd0();
    return a1;
}

void sub_14587e700(void)
{
    struct s_14587e9d0_0 *v1;

    v1 = ((struct s_141b85410_0 *)(*(ptr_u *)&g_14ab5d000));
    if (v1 == NULL) {
        return;
    }
    sub_14587e9d0(v1);
    sub_141b85270(((struct s_141b85270_0 *)(*(uint64_u *)&g_14ab5d000)));
    sub_14587f810(); return;
}

void sub_14587e740(void)
{
    struct s_14587f200_0 *v1;

    v1 = (struct s_14587f200_0 *)sub_144f97130(128);
    if (v1 != NULL) {
        sub_14587f200(v1);
    }
    *(ptr_u *)&g_149999bc8 = v1;
    sub_14587f050();
    sub_14587f0e0();
    sub_14587f170(); return;
}

int32_t sub_14587e780(void)
{
    struct s_141b857a0_0 *v1;

    v1 = (struct s_141b857a0_0 *)sub_144f97130(0x2970);
    if (v1 != NULL) {
        sub_141b857a0(v1);
    }
    *(ptr_u *)&g_14ab5d000 = v1;
    sub_14587e880();
    return sub_141b37510(87, &g_14875e558, 3);
}

void sub_14587e7d0(void)
{
    struct s_14587e7d0_32 *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_1499fef40 * 1392 <= 99) {
        v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x7590a15b, 1);
        if ((uint32_t)v2 != 0) {
            sub_141b85510((uint32_t)v2); return;
        }
    }
    return;
}

void sub_14587e820(void)
{
    uint32_t v1, v2;

    if (*(uint32_u *)&g_149df7818 == 0) {
        v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 736);
        if (v1 != 0) {
            sub_14587f290(v1);
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149df7808 == 0), 1)) {
        v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 740);
        if (v2 != 0) {
            sub_14587f330(v2); return;
        }
    }
    return;
}

void sub_14587e880(void)
{
    struct s_141db3cd0_0 *v1;
    struct s_14587e880_32 *v2;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1fb80));
    if (__builtin_expect(!!((uint8_t)sub_141b852c0(((struct s_1411b4a70_33 *)(((char *)((void *)v1)) + 80)), 0x40862b7e) != 0), 0)) {
        return;
    }
    v2 = (struct s_14587e880_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 126);
    v2->f0x0_64 = 0;
    v2->f0x8_64 = (uint64_t)sub_140059fd0;
    ((struct class_14659e650 *)(v1))->sub_141db3cd0(0x40862b7e, v2); return;
}

struct class_146400e18 *class_146400e18::ctor()
{
    this->vt = ((struct class_146400e18_vtbl *)((void *)&g_146400e18));
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    this->f0xa8_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    return this;
}

struct s_14587e940_0 *sub_14587e940(struct s_14587e940_0 *a1)
{
    struct s_14587e940_32 *v1;
    uint64_t v2;

    *(uint128_u *)a1 = 0;
    sub_14587e9a0(((struct s_14020bbd0_32 *)(((char *)((void *)a1)) + 16)));
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xcc7890e3, 1);
    if (a1->f0x0_32 * 1392 / 100 < (uint32_t)v2) {
        ((void (*)(FD_ANYARGS))sub_141b85650)(a1, (uint32_t)v2, 227);
    }
    return a1;
}

struct s_14587e9a0_0 *sub_14587e9a0(struct s_14587e9a0_0 *a1)
{
    a1->f0x0_64 = 0x3f00000040400000;
    a1->f0x8_64 = 0x1f440000000;
    a1->f0x10_32 = 5000;
    return a1;
}

void sub_14587e9d0(struct s_14587e9d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x7c_32;
    if (a1->f0x2934_32 == v1) {
        sub_141b85410(a1); return;
    }
    a1->f0x2934_32 = 0;
    v2 = a1->f0x2938_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x2938_64 = 0;
    a1->f0x2930_32 = 0;
    if (v1 != 0) {
        sub_14587f3d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x2930)), v1);
        sub_141b85350(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x2930)), v1);
    }
    sub_141b85410(a1); return;
}

void sub_14587ea50(void)
{
    struct s_14587ea50_32 *v1;
    struct s_14587ea50_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587ea50_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x63957243, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 384);
    }
    v4 = local_10;
    *(ptr_u *)&g_148ef9960 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ead0(void)
{
    struct s_14587ead0_32 *v1;
    struct s_14587ead0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587ead0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xe1cbb75b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 656);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499fee38 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587eb50(void)
{
    struct s_14587eb50_32 *v1;
    struct s_14587eb50_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587eb50_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x53211774, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1200);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499feeb0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ebd0(void)
{
    struct s_14587ebd0_32 *v1;
    struct s_14587ebd0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587ebd0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x9042096b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 704);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499fee70 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ec50(void)
{
    struct s_14587ec50_32 *v1;
    struct s_14587ec50_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587ec50_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x67783f30, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 784);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499fee78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ecd0(void)
{
    struct s_14587ecd0_32 *v1;
    struct s_14587ecd0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587ecd0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x1a90e84f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 112);
    }
    v4 = local_10;
    *(ptr_u *)&g_149ab13a0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ed50(void)
{
    struct s_14587ed50_32 *v1;
    uint64_t v2, v4;
    struct s_14587ed50_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x2b3d7ae8, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 232), 232);
    v3 = (struct s_14587ed50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 200);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875b958 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14587edd0(void)
{
    struct s_14587edd0_32 *v1;
    uint64_t v2, v4;
    struct s_14587edd0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x8f833ed0, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 208), 208);
    v3 = (struct s_14587edd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 432);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ff420 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ee50(void)
{
    struct s_14587ee50_32 *v1;
    uint64_t v2, v4;
    struct s_14587ee50_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xd5894ece, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 206), 206);
    v3 = (struct s_14587ee50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 144);
    }
    v4 = local_18;
    *(ptr_u *)&g_148ef9978 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14587eed0(void)
{
    struct s_14587eed0_32 *v1;
    uint64_t v2, v4;
    struct s_14587eed0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x4f39f83a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 58), 58);
    v3 = (struct s_14587eed0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499fee40 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14587ef50(void)
{
    struct s_14587ef50_32 *v1;
    uint64_t v2, v4;
    struct s_14587ef50_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x5ad3cfbe, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 190), 190);
    v3 = (struct s_14587ef50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 920);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499feeb8 = v3;
    sub_144fd9d80(v4);
    return;
}

struct s_144fd9d80_16 *sub_14587efd0(void)
{
    struct s_14587efd0_32 *v1;
    uint64_t v2, v4;
    struct s_14587efd0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x63dade83, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 131), 131);
    v3 = (struct s_14587efd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 96);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ff038 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

void sub_14587f050(void)
{
    struct s_14587f050_32 *v1;
    uint32_t v2;
    struct s_14587f050_34 *v3;
    uint64_t v4, v5;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f050_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_149999bc8 + 116);
        v3 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v4 = sub_1450cef40(((void *)(v3->f0x8_64)), v3->f0x10_32, 0x360baa3a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v4, v2);
    }
    v5 = local_18;
    *(ptr_u *)&g_1499ff440 = v1;
    sub_144fd9d80(v5);
    return;
}

void sub_14587f0e0(void)
{
    struct s_14587f0e0_32 *v1;
    uint32_t v2;
    struct s_14587f0e0_34 *v3;
    uint64_t v4, v5;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f0e0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_149999bc8 + 112);
        v3 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v4 = sub_1450cef40(((void *)(v3->f0x8_64)), v3->f0x10_32, 0xfdb9f4b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v4, v2);
    }
    v5 = local_18;
    *(ptr_u *)&g_14875e8f0 = v1;
    sub_144fd9d80(v5);
    return;
}

void sub_14587f170(void)
{
    struct s_14587f170_32 *v1;
    uint32_t v2;
    struct s_14587f170_34 *v3;
    uint64_t v4, v5;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f170_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_149999bc8 + 120);
        v3 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v4 = sub_1450cef40(((void *)(v3->f0x8_64)), v3->f0x10_32, 0x496c390a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v4, v2);
    }
    v5 = local_18;
    *(ptr_u *)&g_1499ff448 = v1;
    sub_144fd9d80(v5);
    return;
}

struct s_14587f200_0 *sub_14587f200(struct s_14587f200_0 *a1)
{
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x0_64 = (uint64_t)sub_140baf900;
    a1->f0x8_64 = (uint64_t)sub_141679da0;
    a1->f0x10_64 = (uint64_t)sub_140bafa40;
    a1->f0x18_64 = (uint64_t)sub_140bac150;
    a1->f0x20_64 = (uint64_t)sub_141679bd0;
    a1->f0x28_64 = (uint64_t)sub_140bac600;
    a1->f0x30_64 = (uint64_t)sub_1456f4c30;
    a1->f0x38_64 = (uint64_t)sub_145796750;
    a1->f0x40_64 = (uint64_t)sub_1456f4d50;
    a1->f0x70_64 = 0x22000000050;
    a1->f0x78_32 = 32;
    return a1;
}

void sub_14587f290(uint32_t a1)
{
    uint64_t v1, v2, v6, v7, v10;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;

    v1 = a1;
    v2 = sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_149df781c;
    v4 = *(ptr_u *)&g_149df7820;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((char *)(v4)) + 8;
        v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v5)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)(((char *)(v9)) - 8);
                *(uint32_u *)(((char *)(v8)) + 4) = *(uint32_u *)(((char *)(v9)) - 4);
                v10 = *(uint64_u *)(((char *)(v9)) + 7);
                *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)v9;
                *(uint64_u *)(((char *)(v8)) + 15) = v10;
            }
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_149df7820 = v2;
    *(uint32_u *)&g_149df7818 = a1;
    return;
}

void sub_14587f330(uint32_t a1)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;

    v1 = a1;
    v2 = sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = *(uint32_u *)&g_149df780c;
    v4 = *(ptr_u *)&g_149df7810;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((char *)(v4)) + 8;
        v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v5)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)(((char *)(v9)) - 8);
                *(uint32_u *)(((char *)(v8)) + 4) = *(uint32_u *)(((char *)(v9)) - 4);
                *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)v9;
                *(uint8_t *)(((char *)(v8)) + 16) = *(uint8_t *)(((char *)(v9)) + 8);
            }
            v7 = v7 + 20;
        } while (v6 != v7);
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_149df7810 = v2;
    *(uint32_u *)&g_149df7808 = a1;
    return;
}

void sub_14587f3d0(struct s_14587f3d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v8;
    uint32_t v2;
    void *v3, *v7;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b10;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint32_u *)v7 = 0;
            }
            *(uint32_u *)v7 = *(uint32_u *)(((char *)(v3)) + v6);
        continue_b10:
            v6 = v6 + 4;
        } while (v4 != v6);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_14587f4a0_0 *sub_14587f4a0(struct s_14587f4a0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    a1->f0x78_32 = 0;
    *(v256_u *)&a1->f0x40_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 81) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 127;
    a1->f0x88_64 = 127;
    sub_14587f580();
    sub_14587f600();
    sub_14587f680();
    sub_14587f700();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14875e8c8 + 12);
    if (a1->f0x20_32 >= v1) {
        v2 = v1;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 32)), v1);
        v2 = *(uint32_u *)(*(uint64_u *)&g_14875e8c8 + 12);
    }
    if (a1->f0x10_32 < (uint32_t)v2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 16)), v2);
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_14875e8d0 + 12);
    if (a1->f0x30_32 < v3) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 48)), v3);
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_14875e8d8 + 12);
    if (a1->f0x40_32 < v4) {
        sub_14587f780(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), v4);
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_14875e8e0 + 12);
    if (a1->f0x50_32 < v5) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 80)), v5);
    }
    return a1;
}

void sub_14587f580(void)
{
    struct s_14587f580_32 *v1;
    struct s_14587f580_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f580_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x43ae85c7, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 120);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e8c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587f600(void)
{
    struct s_14587f600_32 *v1;
    struct s_14587f600_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f600_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x435f8b4b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e8d0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587f680(void)
{
    struct s_14587f680_32 *v1;
    struct s_14587f680_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f680_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xc38f469, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e8d8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587f700(void)
{
    struct s_14587f700_32 *v1;
    struct s_14587f700_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f700_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb5e6bc9e, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e8e0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587f780(struct s_14587f780_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                *(uint8_t *)(((char *)(v6)) + 12) = *(uint8_t *)(((char *)(v7)) + 12);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14587f810(void)
{
    struct s_14587f810_32 *v1;
    uint32_t v2, v4, v5, v6, v9;
    void *v3, *v8;
    uint64_t v7, v12;
    bool v10;
    struct s_14587f810_33 *v11;

    v1 = ((struct s_14587f810_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0x118_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x120_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf)))) break;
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
    v7 = (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf) * 112;
    if (__builtin_expect(!!(v7 == (uint64_t)(v2 & 0xfffffff) * 1808), 1)) {
        return;
    }
    v8 = ((char *)(v3)) + (v7 + 16);
    for (;;) {
        sub_143b73ab0(((struct s_143b73ab0_0 *)(((char *)(v8)) + 8)));
        if (__builtin_expect(!!(v5 != v4), 0)) {
            v9 = v5 + 1;
            for (;;) {
                v10 = v9 == v4;
                if (v9 >= v4) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v9 >> 4) * 1808 + (v9 & 0xf)))) goto L_b9;
                v9 = v9 + 1;
            }
            v9 = v4;
        } else {
            v9 = v4;
        }
    L_b9:
        v11 = ((struct s_14587f810_32 *)(*(ptr_u *)&g_14927f7a8));
        v12 = (uint64_t)(v9 & 0xf) * 112 + ((uint64_t)(v9 >> 4) * 1808 + (uint64_t)v3);
        v8 = (void *)(v12 + 16);
        if (v12 == (uint64_t)(v11->f0x118_32 & 0xfffffff) * 1808 + v11->f0x120_64) break;
        v5 = v9;
    }
    return;
}

void sub_14587f930(struct s_14587f930_0 *a1)
{
    if (a1->f0x0_32 == 0) {
        sub_14587f960(a1); return;
    }
    return;
}

struct s_14587f940_0 *sub_14587f940(struct s_14587f940_0 *a1)
{
    a1->f0x18_64 = (uint64_t)&g_146622cc0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    return a1;
}

void sub_14587f960(struct s_14587f960_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, 640);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4));
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 32;
    return;
}

void sub_14587f9d0(void)
{
    struct s_14587f9d0_32 *v1;
    struct s_14587f9d0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587f9d0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x9f562cac, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e4c0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587fa50(void)
{
    struct s_14587fa50_32 *v1;
    struct s_14587fa50_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587fa50_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x7d8655d0, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e4c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587fad0(void)
{
    struct s_14587fad0_32 *v1;
    struct s_14587fad0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587fad0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xcc7890e3, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 112);
    }
    v4 = local_10;
    *(ptr_u *)&g_149ab1460 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587fb50(void)
{
    struct s_14587fb50_32 *v1;
    struct s_14587fb50_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_14587fb50_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x7590a15b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 56);
    }
    v4 = local_10;
    *(ptr_u *)&g_149ab1468 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14587fbd0(void)
{
    struct s_14587fbd0_32 *v1;
    uint64_t v2, v4;
    struct s_14587fbd0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x30a617de, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 222), 222);
    v3 = (struct s_14587fbd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_14ab7f648 = v3;
    sub_144fd9d80(v4);
    return;
}

void *sub_14587fc50(uint32_t a1)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5, v9, v10, v11, v15, v18, v19, v21, v23, v24;
    uint128_t v8, v13;
    v256_t v12, v14, v16, v17, v20, v22, v25, v26;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14875c064;
    v3 = *(ptr_u *)&g_14875c068;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint8_t *)(((char *)(v6)) + 4) = *(uint8_t *)(((char *)(v7)) + 4);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v9 = (uint64_t)v2 + 0x1fffffffffffffff;
        v10 = v9 & 0x1fffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 7) + 8;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = trunc128_256(v12) | u128(0x8000000000000000, 0x8000000000000000);
        v14 = or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        do {
            v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v8);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v19 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 8) = 0x1ffff;
            }
            v20 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v8);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 24) = 0x1ffff;
            }
            v22 = or256(v16, v256(0x7, 0x6, 0x5, 0x4));
            v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v8);
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 32) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 40) = 0x1ffff;
            }
            v25 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v26 = concat256_128(v_truncsats32to16x8(v25), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + (v15 << 3) + 56) = 0x1ffff;
            }
            v15 = v15 + 8;
        } while (v11 != v15);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_14875c068 = v1;
    *(uint32_u *)&g_14875c060 = a1;
    return v1;
}
