#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_145a40f50(uint32_t a1, uint32_t a2, struct s_145a40f50_2 *a3, uint8_t a4)
{
    struct s_145a40f50_33 *v1;
    uint64_t v2, v3;
    uint128_t v4;
    struct class_1461e0498 *v5, *v6;
    struct class_1461e0498 *v7, *v8;
    struct class_1461e0498 *v9, *v10;
    uint64_t local_108;
    uint8_t local_fe[14];
    uint64_t local_f0;
    uint8_t local_e8[28];
    uint8_t local_c8[28];
    uint8_t local_a8[28];
    uint8_t local_82[14];
    uint8_t local_74[28];

    sub_141ce8bb0(&local_108, a1, a2, a4, 0);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = local_108;
    if (v2 != -1) {
        v4 = v_sitof32x4((uint128_t)v3);
        *(uint128_t *)(g_1484ddc10 + ((uint32_t)a4 << 4)) = insert128(v4, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), 64, 64);
    }
    sub_14501f4a0(local_fe, 35, (uint16_t)((int32_t)v3 >> 3), (uint16_t)((int32_t)(uint32_t)(v3 >> 32) >> 3), 8, 0, 255, 1, 1);
    *(uint8_t *)&local_fe[13] = *(uint8_t *)&local_fe[13] | 0x10;
    *(uint128_t *)local_e8 = 0;
    v5 = (struct class_1461e0498 *)a3->f0x0_64;
    *(uint64_u *)local_c8 = 0;
    v6 = (struct class_1461e0498 *)sub_141647940(0x7b0036, local_c8, v5, local_fe, local_e8, 0, 136, 0);
    if (v6 != NULL) {
        a3->f0x8_64 = sub_1416471a0(v6, a3->f0x8_64);
    }
    a3->f0x0_64 = (uint64_t)v6;
    *(uint128_t *)local_e8 = 0;
    v7 = (struct class_1461e0498 *)a3->f0x50_64;
    *(uint64_u *)local_c8 = 0;
    v8 = (struct class_1461e0498 *)sub_141647940(0x460036, local_c8, v7, local_fe, local_e8, 0, 136, 0);
    if (v8 != NULL) {
        a3->f0x58_64 = sub_1416471a0(v8, a3->f0x58_64);
    }
    a3->f0x50_64 = (uint64_t)v8;
    *(uint64_u *)local_e8 = 2;
    *(uint32_u *)&local_e8[16] = 4095;
    *(uint64_u *)&local_e8[20] = 0;
    *(uint64_u *)&local_e8[8] = 4;
    a3->f0x48_64 = sub_141ce8b90(a3->f0x0_64, local_e8, a3->f0x48_64);
    a3->f0xa0_64 = sub_141ce8b90(a3->f0x50_64, local_e8, a3->f0xa0_64);
    *(uint64_u *)local_c8 = 2;
    *(uint32_u *)&local_c8[16] = 4095;
    *(uint64_u *)&local_c8[20] = 0;
    *(uint64_u *)&local_c8[8] = 1;
    a3->f0x60_64 = sub_141ce8b90(a3->f0x50_64, local_c8, a3->f0x60_64);
    *(uint64_u *)local_74 = 0x100000002;
    *(uint32_u *)&local_74[16] = 4095;
    *(uint64_u *)&local_74[20] = 0;
    *(uint64_u *)&local_74[8] = 1;
    a3->f0x10_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x10_64);
    a3->f0x68_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x68_64);
    *(uint32_u *)&local_74[4] = 2;
    a3->f0x18_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x18_64);
    a3->f0x70_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x70_64);
    *(uint32_u *)&local_74[4] = 3;
    a3->f0x20_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x20_64);
    a3->f0x78_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x78_64);
    *(uint32_u *)&local_74[4] = 4;
    a3->f0x28_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x28_64);
    a3->f0x80_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x80_64);
    *(uint32_u *)&local_74[4] = 5;
    a3->f0x30_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x30_64);
    a3->f0x88_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x88_64);
    *(uint32_u *)&local_74[4] = 6;
    a3->f0x38_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x38_64);
    a3->f0x90_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x90_64);
    *(uint32_u *)&local_74[4] = 7;
    a3->f0x40_64 = sub_141647200(a3->f0x0_64, local_74, a3->f0x40_64);
    a3->f0x98_64 = sub_141647200(a3->f0x50_64, local_74, a3->f0x98_64);
    *(uint128_t *)local_a8 = 0;
    sub_14501f4a0(local_82, 56, (uint16_t)((int32_t)v3 >> 1), (uint16_t)((int32_t)(uint32_t)(v3 >> 32) >> 1), 3, 0, 255, 1, 1);
    v9 = (struct class_1461e0498 *)a3->f0xa8_64;
    local_f0 = 0;
    v10 = (struct class_1461e0498 *)sub_141647940(0x7b0036, &local_f0, v9, local_82, local_a8, 0, 136, 0);
    if (v10 != NULL) {
        a3->f0xb0_64 = sub_1416471a0(v10, a3->f0xb0_64);
    }
    a3->f0xa8_64 = (uint64_t)v10;
    *(uint64_u *)local_a8 = 0x100000002;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    *(uint64_u *)&local_a8[8] = 1;
    a3->f0xb8_64 = sub_141647200(v10, local_a8, a3->f0xb8_64);
    a3->f0xc8_64 = sub_141ce8b90(a3->f0xa8_64, local_a8, a3->f0xc8_64);
    *(uint32_u *)&local_a8[4] = 2;
    a3->f0xc0_64 = sub_141647200(a3->f0xa8_64, local_a8, a3->f0xc0_64);
    a3->f0xd0_64 = sub_141ce8b90(a3->f0xa8_64, local_a8, a3->f0xd0_64);
    return;
}
