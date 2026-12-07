#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422eddd0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/text/text_1422eddc0.h"
#include "americas/src/sub_story/game/network/network_1440428b0.h"
#include "americas/src/sub_story/game/network/network_1440428e0.h"

int32_t class_1461ae380::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t r15;
    struct s_1422eddd0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4, v8, v10;
    uint64_t v5, v6, v9;
    struct s_1422eddd0_33 *v7;
    uint32_t local_d4;
    uint8_t local_d0[6];
    uint8_t local_c8[6];
    uint8_t local_c0[6];
    uint8_t local_b8[6];
    uint8_t local_b0[6];

    if (a4 != 11) {
        return 0;
    }
    v1 = (struct s_1422eddd0_32 *)a9;
    v2 = a8;
    *(uint32_u *)local_c0 = v1->f0x0_32;
    *(uint8_t *)&local_c0[4] = v1->f0x4_8;
    *(uint8_t *)&local_c0[5] = v1->f0x5_8;
    if ((uint8_t)sub_1410fbfb0(this, (uint32_t)((r15 & 0xffffffffffffff00) | v2), ((struct s_140063cc0_0 *)(local_c0))) == 0) {
        return 0;
    }
    v3 = v1->f0x4_16;
    v4 = v1->f0x0_32;
    v5 = a6;
    v6 = a7;
    local_d4 = 0;
    *(uint32_u *)local_b0 = v4;
    *(uint16_u *)&local_b0[4] = v3;
    *(uint32_u *)local_b8 = 0;
    *(uint16_u *)&local_b8[4] = 0xff00;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_d4)), 4, ((uint64_t)v4 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_b8)), v5, v6, v2, ((uint64_t)(local_b0))) == 0) {
        return 0;
    }
    *(uint8_t *)local_b0 = 0;
    v7 = (struct s_1422eddd0_33 *)a5;
    v8 = local_d4;
    if (this->f0x10_8 != 1) {
        sub_1440428b0(local_b0, 128, v8);
    } else {
        sub_1440428e0(local_b0, 128, v8);
    }
    v9 = (uint32_t)sub_14221f5b0(local_b0);
    *(uint32_u *)local_c8 = 0;
    *(uint16_u *)&local_c8[4] = 0xff01;
    *(uint32_u *)local_d0 = v7->f0x0_32;
    *(uint8_t *)&local_d0[4] = v7->f0x4_8;
    *(uint8_t *)&local_d0[5] = v7->f0x5_8;
    v10 = (uint32_t)sub_140593650(a2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_d0)), ((uint64_t)(local_b0)), v9, 11, ((uint64_t)(local_c8)));
    return v10;
}
