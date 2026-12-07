#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591ae20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b189f0.h"

void sub_141d4f270(void)
{
    struct s_141d4f270_32 *v1;
    struct s_140715f40_0 *v2;
    uint64_t v3, v4, v5, v10;
    uint16_t v6;
    void *v7;
    uint8_t v8, v9;
    struct s_141d4f270_33 *v11;
    uint8_t local_88[40];
    uint8_t local_60[5];
    uint8_t local_58[22];
    uint8_t local_42[10];

    sub_145b18510();
    sub_141d4f4c0();
    *(uint32_u *)&g_1476b4e30 = 4;
    sub_145b18490();
    v1 = *(ptr_u *)&g_147b9a818;
    if (v1 == NULL) {
        v2 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_58 = 0x736f737d6e787467;
        *(uint64_u *)&local_58[8] = 0x544040424a520f25;
        *(uint64_u *)&local_58[13] = 0x2b185f0754544040;
        *(uint8_t *)&local_58[21] = 1;
        v3 = 0;
        do {
            v4 = (uint64_t)local_88 + v3;
            *(uint8_t *)(v4 + 70) = (uint8_t)(v3 + 23) ^ *(uint8_t *)(v4 + 48);
            v3 = v3 + 1;
        } while (v3 != 21);
        sub_140715f40(v2, local_42);
        if (*(uint8_t *)&local_58[21] == 1) {
            v5 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_88 + v5 + 91) = 0;
                v5 = v5 + 1;
            } while (v5 != 0);
        }
        *(uint64_u *)&g_147b9a818 = sub_141adcc20("water_vehicle_related", 0);
        sub_140704900(sub_140643cd0());
        v1 = *(ptr_u *)&g_147b9a818;
    }
    v6 = v1->f0xcf8_16;
    v7 = (void *)v1->f0xc80_64;
    v8 = (uint8_t)sub_144f28cd0(v7, v6, 0xcce9533f);
    *(uint8_t *)&g_1469483c0 = v8;
    *(uint8_t *)&g_1469483c1 = (uint8_t)sub_144f28cd0(v7, v6, 0x5ffbc0a4);
    *(uint16_u *)&g_147b9a820 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x644721dd, 0, 164);
    sub_145b18620(local_60, 1);
    ((struct s_14140f340_0 * (*)(FD_ANYARGS))sub_14140f340)(local_58, 1);
    v9 = *(uint8_t *)&local_60[4];
    *(uint32_u *)&local_58[16] = *(uint32_u *)local_60;
    *(uint8_t *)&local_58[20] = v9;
    *(uint64_u *)&local_42[1] = 0;
    *(uint8_t *)&local_42[9] = 55;
    *(uint8_t *)local_42 = 4;
    *(uint64_u *)local_58 = *(uint64_u *)(v1->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v8 << 2)) >> 15) & 0x1ff) << 3));
    v10 = sub_141ae32a0(local_58);
    v11 = *(ptr_u *)&g_147b9a818;
    *(uint64_u *)&g_147b9a830 = v10;
    *(uint64_u *)local_58 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c0 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_147b9a838 = sub_141ae32a0(local_58);
    sub_145b189f0();
    return;
}

void sub_141d4f440(struct s_1425eed50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    struct s_141d4f440_33 *v1;
    uint64_t v2;

    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(a1, a2, a3, a4, a5, a6 | 1)   != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        __trap("bp");
    }
    return;
}

void sub_141d4f4c0(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_68[68];
    uint8_t local_24[36];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_68[32] = *(v256_u *)&g_146202ec8;
    *(uint32_u *)&local_68[63] = 0x8cf7f701;
    *(uint8_t *)&local_68[67] = 1;
    v2 = 0;
    v3 = 150;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 68) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 35);
    sub_14591ae20(v1, local_24);
    if (*(uint8_t *)&local_68[67] == 1) {
        v5 = 0xffffffffffffffdd;
        do {
            *(uint8_t *)(local_68 + v5 + 103) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
