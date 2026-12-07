#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a640e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/network_1441c2690.h"
#include "americas/src/sub_story/game/network/network_1441c32b0.h"
#include "americas/src/sub_story/game/task/ai_1441c3340.h"
#include "americas/src/sub_story/game/task/ai_1441c3360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145887ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"

void class_1465b4e30::vf4(struct s_1400262f0_0 *a2, uint32_t a3)
{
    struct class_1465b50a0 *v1;
    struct s_145a640e0_33 *v2;
    struct s_145a640e0_34 *v3, *v7;
    uint64_t v4, v8, v13;
    uint8_t v5, v9, v17;
    struct s_145a640e0_37 *v6;
    struct s_145a640e0_38 *v10;
    uint128_t v11, v12, v15, v18;
    void *v14;
    int32_t v16, v19, v20, v21;
    uint8_t local_f8[9];
    uint8_t local_e8[9];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct class_1465b50a0 *)this->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, 0xd6a30b0e)   == 0) {
        this->f0x1c_32 = 8;
        return;
    }
    v2 = (struct s_145a640e0_33 *)this->f0x10_64;
    if (v2->f0x4_32 != 2) {
        this->f0x1c_32 = 8;
        return;
    }
    v3 = (struct s_145a640e0_34 *)v2->f0x8_64;
    v4 = v3->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = v3->f0x8_8;
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)local_e8 = v4;
        if (v6->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = v3->f0x8_8;
        *(uint64_u *)local_e8 = v4;
    }
    *(uint8_t *)&local_e8[8] = v5;
    sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_c8)), ((struct s_1400601e0_33 *)(local_e8)));
    v7 = (struct s_145a640e0_34 *)v2->f0x8_64;
    v8 = v7->f0xc_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = v7->f0x14_8;
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)local_f8 = v8;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v9 = v7->f0x14_8;
        *(uint64_u *)local_f8 = v8;
    }
    *(uint8_t *)&local_f8[8] = v9;
    sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_d8)), ((struct s_1400601e0_33 *)(local_f8)));
    v11 = *(uint32_u *)&local_c8[12];
    v12 = v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)*(uint32_u *)&local_d8[12], 0, 4, 2, 3), v11, 0, 1, 4, 4);
    local_78 = v12;
    v13 = sub_145a64490(&local_78);
    v14 = ((char *)((void *)this)) + 96;
    v15 = *(uint128_t *)v14;
    v16 = this->f0x70_32;
    v17 = (uint8_t)v13 ^ 1;
    local_88 = v15;
    if (__builtin_expect(!!((uint8_t)sub_145a644d0(&local_88, v16, v17) != 0), 0)) {
        this->f0x70_32 = a3;
        *(uint128_t *)(((char *)((void *)this)) + 80) = v12;
        this->f0x1c_32 = 6;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145a64470(v16, v17) != 0), 1)) {
        if ((uint8_t)sub_1441c3340(v16, v1->f0x1c_32, a3) != 0) {
            this->f0x1c_32 = 8;
            sub_145887bb0(this, 0);
            return;
        }
        *(uint128_t *)v14 = v12;
        return;
    }
    if ((uint8_t)sub_145a64480(v16, v17) == 0) {
        if ((uint8_t)v13 == 0) {
            return;
        }
        local_98 = v15;
        if ((uint8_t)sub_145a64490(&local_98) == 0) {
            *(uint128_t *)v14 = 0;
        }
        return;
    }
    v18 = *(uint128_t *)(((char *)((void *)this)) + 80);
    local_b8 = v15;
    local_a8 = v18;
    if ((uint8_t)sub_1441c3360(&local_a8, &local_b8, v1) == 0) {
        v19 = 8;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v21 = *(uint32_u *)local_d8;
            v20 = *(uint32_u *)local_c8;
        } else {
            sub_1455db994();
            v20 = *(uint32_u *)local_c8;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v21 = *(uint32_u *)local_d8;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v21 = *(uint32_u *)local_d8;
                } else {
                    sub_1455db994();
                    v21 = *(uint32_u *)local_d8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
        }
        ((struct class_1465b4cb0 *)(this))->sub_1441c2690(0, v20, 1.0f);
        ((struct class_1465b4cb0 *)(this))->sub_1441c2690(1, v21, 1.0f);
        v19 = 7;
    }
    sub_145887bb0(this, 1);
    this->f0x1c_32 = v19;
    return;
}

int8_t sub_145a64470(uint32_t a1, uint8_t a2)
{
    return (a1 != 0) & a2;
}

int8_t sub_145a64480(uint32_t a1, uint8_t a2)
{
    return (a1 != 0) & (a2 ^ 1);
}

int8_t sub_145a64490(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1)))) {
        return 0;
    }
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    return 1e-6f > f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2));
}

int32_t sub_145a644d0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t local_18;

    if (__builtin_expect(!!(((a2 != 0) | (a3 ^ 1)) == 0), 0)) {
        local_18 = *(uint128_t *)a1;
        v1 = sub_145a64490(&local_18);
    } else {
        v1 = 0;
    }
    return v1;
}
