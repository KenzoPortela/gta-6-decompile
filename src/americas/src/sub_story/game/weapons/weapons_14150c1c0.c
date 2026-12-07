#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/system/system_142475570.h"

int32_t sub_14150c1c0(struct s_14150c1c0_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    int32_t v2, v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_48[16];

    v1 = a1->f0x14_32;
    if (((v1 < 4) & (a1->f0x18_32 == 0) & (uint8_t)(v_fcmp_oeq32x4((uint128_t)a1->f0x1c_32, a2) & v_fcmp_oeq32x4((uint128_t)a1->f0x20_32, a3))) != 1) {
        v2 = v1 + 1;
        v3 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 4) & 0xfffffffc) + 1;
        a1->f0x14_32 = v3;
        v4 = *(uint8_t *)((void *)a1 + v3 + 16);
        if (v4 != 255) {
            sub_142475570(v4);
        }
        *(uint128_t *)local_48 = *(uint128_u *)a1;
        *(uint8_t *)&local_48[3] = 0;
        *(uint32_u *)&local_48[8] = a2;
        *(uint32_u *)&local_48[4] = a3;
        *(uint8_t *)&local_48[12] = 0;
        v5 = sub_1411bc650(local_48);
        *(uint8_t *)((void *)a1 + (int32_t)a1->f0x14_32 + 16) = v5;
        a1->f0x18_32 = 0;
        a1->f0x1c_32 = a2;
        a1->f0x20_32 = a3;
        *(uint8_t *)a4 = 1;
    } else {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)((void *)a1 + v1 + 16);
    }
    return v5;
}
