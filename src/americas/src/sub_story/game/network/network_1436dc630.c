#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dc630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03720.h"
#include "americas/src/sub_story/game/network/network_1436cdc60.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1452e3000.h"

int8_t sub_1436dc630(struct s_1436dc630_0 *a1, struct s_1436dc630_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1, v14, v15;
    bool v2, v16;
    uint128_t v3, v4, v7, v9, v13;
    float v5, v8, v10, v11;
    struct s_1436dc630_33 *v6;
    uint32_t v12;

    if (a4 != 0) {
        if ((uint8_t)sub_144f9fed0(a1) == 0) {
            rax = 0;
            return rax;
        }
        if (a1->f0x84_32 != 1) {
            rax = 0;
            return rax;
        }
        v1 = sub_144f9fed0(a2);
        rax = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0 || a2->f0x84_32 != 1) {
            return rax;
        }
    }
    if (a1->f0x70_32 != 7) {
        if ((a1->f0x8a_8 & 0x10) == 0) {
            if (a2->f0x70_32 != 7 && (a2->f0x8a_8 & 0x10) == 0) goto L_1436dc6d0;
            rax = 0;
            return rax;
        }
    }
    if (a2->f0x70_32 != 7) {
        if ((a2->f0x8a_8 & 0x10) == 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
L_1436dc6d0:
    v2 = a3 == 0;
    if (v2) {
        ((void (*)(FD_ANYARGS))sub_1452e3000)(a1,   &v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_1436cdc60)(a1, a3,   &v3);
    }
    if ((a1->f0x88_8 & 0x40) == 0) {
        v4 = v3;
    } else if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 0x10) != 0) {
        v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -0.002f), 0, 32);
    } else {
        v5 = as_f32((uint32_t)v3) - a1->f0x5f4_f32;
        v4 = insert128(v3, as_u32(v5), 0, 32);
        if ((uint8_t)sub_144fa6250(a1->f0x230_32) != 0) {
            v4 = insert128(v3, as_u32(v5 + -0.1f), 0, 32);
        }
    }
    if (v2) {
        ((void (*)(FD_ANYARGS))sub_1452e3000)(a2,   &v6,   &v7);
        v8 = as_f32((uint32_t)v7);
    } else {
        ((void (*)(FD_ANYARGS))sub_1436cdc60)(a2, a3,   &v6,   &v9);
        v8 = as_f32((uint32_t)v9);
    }
    if ((a2->f0x88_8 & 0x40) == 0) {
        v10 = v8;
    } else {
        v6 = *(ptr_u *)&g_14a9b3e18;
        if ((v6->f0x1ad8_8 & 0x10) != 0) {
            v10 = v8 + -0.002f;
        } else {
            v10 = v8 - a2->f0x5f4_f32;
            v6 = (struct s_1436dc630_33 *)sub_144fa6250(a2->f0x230_32);
            if ((uint8_t)(uint64_t)v6 != 0) {
                v10 = v10 + -0.1f;
            }
        }
    }
    v11 = as_f32((uint32_t)v4) - v10;
    v12 = a1->f0x24_32;
    v13 = insert128(v4, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (0.0001f >= f32_max_x86(as_f32((uint32_t)v13), v11)) {
        v14 = sub_1436d2e20(v12);
        v15 = sub_1436d2e20(a2->f0x24_32);
        rax = (v15 & 0xffffffffffffff00) | (uint8_t)((int32_t)v15 < (int32_t)v14);
        return rax;
    }
    if (v12 != a2->f0x24_32 || (a1->f0xdb_8 & 0x10) == 0) {
        v6 = (struct s_1436dc630_33 *)VCALL(a1, 13)(a1, v13, 0.0001f);
        if ((uint8_t)(uint64_t)v6 == 0) {
            v6 = (struct s_1436dc630_33 *)VCALL(a2, 13)(a2, a1);
            if ((uint8_t)(uint64_t)v6 == 0) {
                v16 = !(as_f32((uint32_t)v3) > v8);
                rax = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)!v16;
                return rax;
            }
        }
    }
    v16 = !(as_f32((uint32_t)v4) > v10);
    rax = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)!v16;
    return rax;
}
