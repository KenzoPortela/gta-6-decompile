#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1427d24a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_1411cf120.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/network/network_1423c26d0.h"
#include "americas/src/sub_story/game/peds/peds_1427d2410.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

int8_t class_1462f2450__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d26e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f2450__vf2(uint64_t a1, void *a2)
{
    sub_1427d26e0(a2);
    return a2;
}

int32_t class_1462f2450::vf8()
{
    int32_t v1, v6;
    uint32_t v2, v4;
    void *v3, *v5;
    uint8_t local_868[48];
    uint8_t local_838[1024];
    uint8_t local_438[1032];

    v1 = this->f0x30_32;
    v2 = this->f0x34_32;
    if (v2 == 0) {
        v3 = (void *)&g_14678d1bb;
    } else {
        v3 = (void *)sub_1410fbf80(v2, 1);
    }
    v4 = this->f0x38_32;
    if (v4 == 0) {
        v5 = (void *)&g_14678d1bb;
    } else {
        v5 = (void *)sub_1410fbf80(v4, 1);
    }
    v6 = v1 < 512 ? v1 : 512;
    sub_1418af1f0(local_438, v3, 512);
    sub_1418af1f0(local_838, v5, 512);
    *(uint32_u *)&local_868[4] = 0xffffffff;
    *(uint64_u *)&local_868[16] = 0;
    *(uint64_u *)&local_868[40] = 0x2ffffffff;
    *(uint32_u *)local_868 = this->f0x3c_32;
    *(uint32_u *)&local_868[32] = v6;
    *(ptr_u *)&local_868[8] = local_438;
    *(uint32_u *)&local_868[36] = (uint32_t)sub_145268610();
    *(ptr_u *)&local_868[24] = local_838;
    return sub_142234a40(local_868);
}

__regs_t class_1462f2450::vf14()
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1422364a0)(  &v2);
    v3 = (uint32_t)v1 + 1;
    if (v3 > 3 || (uint32_t)v1 == 0) {
        return __regs(  v3,   v2);
    }
    this->f0x40_64 = (uint64_t)&g_147452810;
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
}

void class_1462f2450::vf19()
{
    sub_1427d2640(this); return;
}

struct class_14659e650 *class_1462f2450__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691afd0));
}

void sub_1427d2640(struct class_1462f2450 *a1)
{
    uint64_t v1;
    struct s_141b96760_0 *v2;
    uint128_t v3;
    uint32_t v4;
    struct s_14224cd60_0 *v5;
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (a1->f0x28_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1->f0x40_64,   &v1);
        v2 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1478aef38));
        sub_141b96570(((struct s_141b96570_0 *)(local_38)), 0x73446e9b);
        sub_1411cf120(((struct s_140014c20_0 *)(local_38)), (uint32_t)v1);
        v3 = *(uint128_u *)local_38;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint128_t *)local_58 = v3;
        sub_141b96760(v2, a1->f0x2c_32, ((uint64_t)(local_58)));
    }
    if (a1->f0x20_8 == 1) {
        v4 = a1->f0x24_32;
        if (v4 != -1) {
            v5 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
            ((struct class_1461ca7e0 *)((struct class_1461ca7e0 *)local_58))->ctor(v4, a1->f0x40_64);
            sub_14224cd60(v5, ((struct s_140004ce0_1 *)(local_58)));
        }
    }
    return;
}

void sub_1427d26e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691afe0;
    return;
}
