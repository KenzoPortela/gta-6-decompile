#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422e3d60.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

int32_t class_146546fa0__vf3(uint64_t a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422e3d60_32 *v1;
    uint128_t v2, v7;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5, v6;
    struct s_1422e3d60_33 *v8;
    uint8_t local_b8[16];
    uint32_t local_8c;
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[6];

    v1 = (struct s_1422e3d60_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = v1->f0x4_16;
    v4 = a8;
    v5 = v1->f0x0_32;
    *(uint32_u *)local_78 = 0;
    *(uint16_u *)&local_78[4] = 0xff00;
    local_8c = 0;
    *(uint32_u *)local_70 = v5;
    *(uint16_u *)&local_70[4] = v3;
    *(uint128_u *)local_b8 = v2;
    if ((uint32_t)sub_140592930(&local_8c, 4, ((uint64_t)v3 & 0xffffffffffffff00) | 7, local_78, *(uint64_u *)local_b8, *(uint64_u *)&local_b8[8], v4, local_70) == 0) {
        v6 = 0;
    } else {
        v7 = local_8c;
        v8 = (struct s_1422e3d60_33 *)a5;
        *(uint8_t *)local_70 = 0;
        sub_14375cce0(local_70, v7);
        *(uint32_u *)local_80 = 0;
        *(uint16_u *)&local_80[4] = 0xff01;
        *(uint32_u *)local_88 = v8->f0x0_32;
        *(uint8_t *)&local_88[4] = v8->f0x4_8;
        *(uint8_t *)&local_88[5] = v8->f0x5_8;
        v6 = (uint32_t)sub_14100c3a0(a2, a3, a4, local_88, local_70, 64, 11, local_80);
    }
    return v6;
}
