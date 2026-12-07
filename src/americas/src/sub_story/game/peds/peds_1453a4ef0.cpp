#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a4ef0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cf50.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1452ad0e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453a4ef0(struct s_1453a4ef0_0 *a1, struct s_1453a4f80_3 *a2, uint128_t a3, uint128_t a4)
{
    bool v1;
    struct s_1453a4ef0_32 *v2;

    v1 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v1) {
        v2 = (struct s_1453a4ef0_32 *)a1->f0x0_64;
        sub_1453a4f80(((struct s_1453a4f80_0 *)(sub_14508c000(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), a1->f0x8_32))), v2, ((char *)((void *)a1)) + 8, a2, (uint32_t)a3, (uint32_t)a4);
    }
    return;
}

void sub_1453a4f80(struct s_1453a4f80_0 *a1, struct s_14508abd0_1 *a2, void *a3, struct s_1453a4f80_3 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    void *v2, *v3, *v18;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v20, v22;
    uint128_t v12, v15, v19, v21, v24;
    float v14, v17, v23;
    uint8_t local_c8[56];
    uint8_t local_90[24];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x24_32;
    ((struct class_14667c180 *)((struct class_14667c180 *)local_c8))->ctor_6(a2, *(uint32_u *)a3);
    *(uint32_u *)&local_c8[40] = *(uint32_u *)&local_c8[40] + 1;
    v2 = *(ptr_u *)&local_c8[48];
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_90))->ctor_10(a2, *(uint32_u *)a3);
    v3 = *(ptr_u *)&local_90[16];
    v4 = VCALL(a1, 0)(a1);
    v5 = (uint8_t)v4 ^ 1;
    v6 = (v5 << 4) + 16;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v4);
    v7 = (uint64_t)local_c8 - v6;
    if ((uint8_t)v4 != 0) {
        v8 = a4->f0x6d0_64;
        v9 = a4->f0x6e0_64;
    } else {
        v8 = a4->f0x148_64;
        v9 = a4->f0x158_64;
        *(uint64_u *)(v7 + 16) = a4->f0x168_64;
        *(uint64_u *)(v7 + 24) = a4->f0x178_64;
    }
    *(uint64_u *)v7 = v8;
    *(uint64_u *)(v7 + 8) = v9;
    v10 = (uint64_t)v1 << 4;
    __chkstk();
    v11 = v7 - v10;
    memcpy(((void *)(v11)), v2, v10);
    ((__regs_t (*)(FD_ANYARGS))sub_14072cf50)(a1->f0x18_64,   &v12);
    if (v1 == 0) {
        return;
    }
    v13 = (v5 << 1) + 2;
    v14 = as_f32(a5) * as_f32(a6) * (float)(int64_t)(uint64_t)v1;
    v15 = (uint128_t)as_u32(1.0f / (float)(int32_t)((uint32_t)(uint16_t)v13 | 1));
    v16 = 0;
    do {
        v17 = *(float_u *)(((char *)(v3)) + (v16 << 2));
        if (v17 == 0.0f) goto continue_1453a5106;
        v18 = ((char *)(v2)) + (v16 << 4);
        v19 = *(uint128_t *)v18;
        v20 = 0;
        v21 = v19;
        do {
            v22 = v20 + 1;
            v21 = v_fadd32x4(v21, *(uint128_u *)(v11 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v7 + (v20 << 3)) + (v16 << 1)) << 4)));
            v20 = v22;
        } while (v13 != v20);
        v23 = f32_max_x86(1.0f - v14 / (v17 * as_f32((uint32_t)v12)), 0.0f);
        if (!(1.0f > v23)) {
            v23 = 1.0f;
        }
        v24 = v_fmul32x4(v21, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        *(uint128_t *)v18 = v_fmuladd32x4(v_fsub32x4(v19, v24), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v24);
    continue_1453a5106:
        v16 = v16 + 1;
    } while (v16 != v1);
    return;
}
