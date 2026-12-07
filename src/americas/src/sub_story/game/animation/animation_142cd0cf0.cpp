#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd0cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_141479bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ced0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286d040.h"
#include "americas/src/sub_story/game/task/ai_142cd0c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

uint64_t class_146360e70::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd0cf0_32 *v1;
    struct s_142cd0cf0_33 *v2;
    uint64_t v3, v5, v6, v7;
    struct s_142cd0cf0_34 *v4;
    uint8_t local_138[24];
    uint8_t local_120[60];
    uint8_t local_e0[138];
    uint128_t local_48;

    v1 = (struct s_142cd0cf0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142cd0cf0_33 *)sub_144e6ea20(a2, this->f0xc_32);
    if ((void *)v1 == v2) {
        return (uint64_t)v2;
    }
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (this->f0x16_8 == 1 && v2->f0x30_8 == 3) {
        v4 = (struct s_142cd0cf0_34 *)sub_144ef6280(v2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x34_8 = v4->f0x34_8 | 0x10;
        }
    }
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_120)), 0, 0);
    *(v256_u *)&local_120[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[16] = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, 0,   &v5);
    *(ptr_u *)local_e0 = (void *)&g_1466fe170;
    *(uint32_u *)&local_e0[8] = v5;
    *(uint64_u *)&local_e0[12] = 0;
    *(uint64_u *)&local_e0[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_e0[32] = 0;
    ((struct class_1466fe170 *)(local_e0))->sub_141479bf0();
    *(ptr_u *)local_e0 = (void *)&g_1466fe130;
    *(uint128_t *)&local_e0[40] = 0;
    *(uint64_u *)&local_e0[56] = 0x10001ffff;
    *(uint32_u *)&local_e0[72] = 0;
    *(uint16_u *)&local_e0[136] = 0;
    *(uint32_u *)&local_e0[64] = 0;
    *(uint8_t *)&local_e0[68] = 0;
    *(uint128_u *)&local_e0[80] = 0;
    *(uint128_u *)&local_e0[92] = 0;
    *(uint128_u *)&local_e0[112] = 0;
    *(uint16_u *)&local_e0[128] = 0;
    local_48 = 0;
    sub_14286ced0(((struct s_14286ced0_0 *)(local_138)), this->f0x1c_32, this->f0x24_32, this->f0x28_32, 0, ((uint64_t)(v2)), ((uint64_t)(&local_48)), 3, 0, 0);
    if (this->f0x14_8 == 1) {
        *(uint8_t *)&local_120[48] = *(uint8_t *)&local_120[48] | 8;
    }
    if (this->f0x11_8 == 1) {
        *(uint8_t *)&local_120[48] = *(uint8_t *)&local_120[48] | 2;
    }
    if (this->f0x12_8 == 1) {
        *(uint8_t *)&local_120[48] = *(uint8_t *)&local_120[48] | 4;
    }
    if (this->f0x13_8 == 1) {
        *(uint8_t *)&local_120[50] = *(uint8_t *)&local_120[50] | 0x20;
    }
    if (this->f0x15_8 == 1) {
        *(uint8_t *)&local_120[48] = *(uint8_t *)&local_120[48] | 0x10;
    }
    if (this->f0x10_8 == 1) {
        *(uint8_t *)&local_120[48] = *(uint8_t *)&local_120[48] | 1;
    }
    if (this->f0x17_8 == 1) {
        *(uint8_t *)&local_120[49] = *(uint8_t *)&local_120[49] | 1;
    }
    if (this->f0x18_8 == 1) {
        *(uint8_t *)&local_120[50] = *(uint8_t *)&local_120[50] | 0x10;
    }
    if (this->f0x19_8 == 1) {
        *(uint8_t *)&local_120[50] = *(uint8_t *)&local_120[50] | 4;
    }
    *(uint32_u *)&local_120[44] = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_138[12] = this->f0x20_32;
    sub_14286d040(((struct s_1401b20c0_0 *)(local_138)));
    *(uint32_u *)&local_e0[116] = 0;
    v6 = *(uint64_u *)&local_e0[120];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_e0[112] = 0;
    *(uint64_u *)&local_e0[120] = 0;
    *(uint32_u *)&local_e0[84] = 0;
    v7 = *(uint64_u *)&local_e0[88];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_e0[80] = 0;
    *(uint64_u *)&local_e0[88] = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_120,   &v2);
    return (uint64_t)v2;
}
