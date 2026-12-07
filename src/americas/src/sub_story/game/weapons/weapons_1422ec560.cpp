#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec560.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec550.h"

uint64_t class_1461ae4b0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422ec560_32 *v1;
    uint128_t v2;
    uint8_t v3;
    struct s_1422ec560_33 *v4;
    uint32_t v5;
    uint16_t v6;
    int32_t v7, v8, v9, v10;
    uint64_t v11, v12, v13;
    uint8_t local_98[16];
    uint8_t local_71;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422ec560_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    v4 = (struct s_1422ec560_33 *)a5;
    local_71 = a4;
    local_70 = a3;
    v5 = v1->f0x0_32;
    v6 = v1->f0x4_16;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff00;
    *(uint32_u *)local_48 = v5;
    *(uint16_u *)&local_48[4] = v6;
    *(uint128_u *)local_98 = v2;
    sub_140592930(((struct s_14127ac00_0 *)(&local_64)), 4, (a3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_50)), *(uint64_u *)local_98, *(uint64_u *)&local_98[8], v3, ((uint64_t)(local_48)));
    v7 = local_64;
    v8 = this->f0x2c_32;
    v9 = this->f0x28_32;
    v10 = v7 < v9 ? v9 : (v7 < v8 ? v7 : v8);
    v11 = sub_1414059e0(this->f0x30_32);
    v12 = local_70;
    v13 = (__clobbered_r8 & 0xffffffffffffff00) | local_71;
    *(uint32_u *)local_48 = v10 / (int32_t)v11;
    *(uint32_u *)local_58 = 0;
    *(uint16_u *)&local_58[4] = 0xff00;
    *(uint32_u *)local_60 = v4->f0x0_32;
    *(uint8_t *)&local_60[4] = v4->f0x4_8;
    *(uint8_t *)&local_60[5] = v4->f0x5_8;
    return sub_140592930(a2, v12, v13, ((struct s_140063cc0_0 *)(local_60)), ((uint64_t)(local_48)), 4, 5, ((uint64_t)(local_58)));
}
