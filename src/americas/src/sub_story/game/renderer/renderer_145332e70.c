#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145332e70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"

void sub_145332e70(uint64_t a1, void *a2, uint32_t a3, struct s_145332e70_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7, v17, v24;
    struct s_145332e70_32 *v3;
    uint64_t v4;
    struct s_145332e70_33 *v6;
    uint8_t v8, v10;
    uint16_t v9;
    float v11, v14, v16, v18, v21, v23;
    uint128_t v12, v15, v19, v22;
    void *v13, *v20;
    struct s_145332e70_34 *v25;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a4->f0x8_32;
    *(uint64_u *)&local_d8[8] = a1;
    if (v1 == 0) {
        v2 = 0;
    } else if (a3 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_145332e70_32 *)a5;
        v4 = 1;
        v5 = v1;
        v2 = 0;
        for (;;) {
            v6 = (struct s_145332e70_33 *)sub_1451f1f90(v3->f0x0_64, v3->f0x8_64, *(uint64_u *)(a4->f0x0_64 + (v4 << 3) - 8));
            if (v6 != NULL) {
                v7 = v6->f0x98_32;
                if ((v7 & 0x180) != 0) {
                    local_f0 = 0xffffffffffffffff;
                    *(uint64_u *)local_d8 = 0xffffffffffffffff;
                    local_e0 = 0xffffffffffffffff;
                    if ((int8_t)v7 < 0) {
                        v8 = (uint8_t)sub_1405f6f70(a6, 0, &local_b8, v6, &local_f0, local_d8);
                        v9 = v6->f0x98_32;
                    } else {
                        v9 = v7;
                        v8 = 0;
                    }
                    if ((v9 >> 8) & 1) {
                        v10 = (uint8_t)sub_1405f6f70(a6, 1, &local_c8, v6, &local_f0, &local_e0);
                    } else {
                        v10 = 0;
                    }
                    if (v8 != 0) {
                        sub_1405f71a0(local_e8, v3, local_f0, *(uint64_u *)local_d8, 0);
                        if (a2 != NULL) {
                            v11 = *(float_u *)&local_e8[4];
                            v12 = local_b8;
                            v13 = a2 + ((uint64_t)v2 << 4);
                            *(uint64_u *)v13 = v12;
                            *(uint32_u *)(v13 + 8) = (uint32_t)(v12 >> 64);
                            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v15 = fmodf(v14 + v11, 6.2831855f);
                            v16 = as_f32((uint32_t)v15) - v14;
                            *(uint32_u *)(v13 + 12) = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
                        }
                        v17 = v2 + 1;
                        if (v17 == a3) {
                            v2 = a3;
                            break;
                        }
                        v2 = v17;
                    }
                    if (v10 != 0) {
                        sub_1405f71a0(local_e8, v3, local_f0, local_e0, 1);
                        if (a2 != NULL) {
                            v18 = *(float_u *)&local_e8[4];
                            v19 = local_c8;
                            v20 = a2 + ((uint64_t)v2 << 4);
                            *(uint64_u *)v20 = v19;
                            *(uint32_u *)(v20 + 8) = (uint32_t)(v19 >> 64);
                            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v22 = fmodf(v21 + v18, 6.2831855f);
                            v23 = as_f32((uint32_t)v22) - v21;
                            *(uint32_u *)(v20 + 12) = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
                        }
                        v24 = v2 + 1;
                        if (v24 == a3) {
                            v2 = a3;
                            break;
                        }
                        v2 = v24;
                    }
                    v5 = a4->f0x8_32;
                }
            }
            if (v4 >= v5) break;
            if (v2 == a3) break;
            v4 = v4 + 1;
        }
    }
    v25 = *(ptr_u *)&local_d8[8];
    v25->f0x0_64 = (uint64_t)a2;
    v25->f0x8_32 = v2;
    return;
}
