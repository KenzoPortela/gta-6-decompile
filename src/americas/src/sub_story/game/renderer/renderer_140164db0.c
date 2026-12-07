#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"

void sub_140164db0(struct s_140164db0_0 *a1, struct s_140164db0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint16_t v1;
    uint8_t v2, v4;
    uint64_t v3, v5, v8;
    uint32_t v6, v7;
    struct s_140164db0_32 *v9;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = a6;
    v2 = a5;
    v3 = sub_1451fbd80(a2, a4, &local_40, local_3c);
    v4 = a2->f0x7_8;
    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v4) - 70) < 15) {
        v5 = (uint32_t)(sub_144d9f3c0(v4) << 1);
    } else {
        v6 = (uint32_t)v4 - 94;
        if (v6 > 30) {
            v5 = (uint32_t)sub_144d9f3c0(v4) >> 3;
        } else if (((uint32_t)0x7800003f >> (v6 & 0x1f)) & 1) {
            v5 = (uint32_t)(sub_144d9f3c0(v4) << 1);
        } else {
            v5 = (uint32_t)sub_144d9f3c0(v4) >> 3;
        }
    }
    v7 = local_40 / (uint32_t)v5;
    sub_140320090(a1, v7, v5, a3, a4, v2, 19, 0);
    a1->f0x4c_16 = v1;
    v8 = a2->f0x0_64;
    a1->f0x3e_64 = a2->f0x6_64;
    a1->f0x38_64 = v8;
    a1->f0x40_8 = v3;
    a1->f0x46_16 = 1;
    a1->f0x4f_8 = (a1->f0x4f_8 & 0xf0) | ((v2 >> 1) & 1);
    if (((uint8_t)a4 & 0x60) != 0) {
        v9 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1->f0x12_16 << 3) - 8);
        *(uint128_u *)((void *)v9 + ((uint32_t)((uint64_t)v9->f0x80_16 * 3) << 5) + 132) = *(uint128_u *)a7;
    }
    return;
}
