#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142913410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_142913410(struct s_142913410_0 *a1, uint8_t a2, uint16_t a3, uint16_t a4, uint8_t a5)
{
    struct s_142913410_33 *v1;
    uint64_t v2;
    struct s_142913410_35 *v3;

    sub_1429134e0(a1, a2, a3, a4, 0, a5, 0);
    if (a1->f0x10_64 != 0) {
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
        v3 = *(ptr_u *)(a1->f0x0_64 + 8);
        a1->f0x10_64 = sub_144fd2940(v3->f0x18_64, v3->f0x20_64);
    }
    return;
}

void sub_1429134b0(struct s_1429134e0_0 *a1, uint8_t a2, uint16_t a3, uint64_t a4, uint32_t a5)
{
    sub_1429134e0(a1, a2, a3, a3, a4, 1, a5);
    return;
}

void sub_1429134e0(struct s_1429134e0_0 *a1, uint8_t a2, uint16_t a3, uint16_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    struct s_1429134e0_33 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    uint8_t v4;
    struct s_140cc26b0_3 *v6;
    uint8_t local_76[14];
    uint8_t local_68[28];
    uint8_t local_48[37];

    sub_14501f4a0(local_76, a2, a3, a4, 1, 0, 0, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = a7;
    v4 = a6;
    v5 = a5;
    if (v2 != -1) {
        *(uint8_t *)&local_76[11] = *(uint8_t *)&local_76[11] & 0xfe;
    }
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 0x10;
    *(uint64_u *)&local_48[29] = 0;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint128_t *)local_68 = 0;
    v6 = (struct s_140cc26b0_3 *)sub_140cc24a0(v5, 0, a1->f0x0_64, local_76, local_68, local_48, (uint8_t)((uint64_t)((uint32_t)v5 == 0) * 3), v4, v3);
    a1->f0x0_64 = (uint64_t)v6;
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    *(uint8_t *)&local_68[26] = a2;
    a1->f0x8_64 = sub_141647200(v6, local_68, a1->f0x8_64);
    return;
}
