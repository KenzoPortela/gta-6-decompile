#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422e1aa0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

uint64_t class_146546fd0__vf3(uint64_t a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422e1aa0_32 *v1;
    uint128_t v2, v7;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6;
    struct s_1422e1aa0_33 *v8;
    uint8_t local_a8[16];
    uint32_t local_84;
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[6];
    uint8_t local_68[6];

    v1 = (struct s_1422e1aa0_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = v1->f0x4_16;
    v4 = a8;
    v5 = v1->f0x0_32;
    *(uint32_u *)local_70 = 0;
    *(uint16_u *)&local_70[4] = 0xff00;
    local_84 = 0;
    *(uint32_u *)local_68 = v5;
    *(uint16_u *)&local_68[4] = v3;
    *(uint128_u *)local_a8 = v2;
    v6 = sub_140592930(&local_84, 4, ((uint64_t)v3 & 0xffffffffffffff00) | 7, local_70, *(uint64_u *)local_a8, *(uint64_u *)&local_a8[8], v4, local_68);
    if ((uint32_t)v6 == 2) {
        v7 = local_84;
        v8 = (struct s_1422e1aa0_33 *)a5;
        *(uint8_t *)local_68 = 0;
        sub_14375cf50(local_68, v7);
        *(uint32_u *)local_78 = 0;
        *(uint16_u *)&local_78[4] = 0xff01;
        *(uint32_u *)local_80 = v8->f0x0_32;
        *(uint8_t *)&local_80[4] = v8->f0x4_8;
        *(uint8_t *)&local_80[5] = v8->f0x5_8;
        v6 = sub_14100c3a0(a2, a3, a4, local_80, local_68, 64, 11, local_78);
    }
    return v6;
}
