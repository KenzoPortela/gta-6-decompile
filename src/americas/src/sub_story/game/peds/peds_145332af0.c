#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145332af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145332af0(struct s_145332af0_0 *a1, struct s_145332af0_1 *a2, struct s_145332af0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v11, v13, v14, v16, v21, v26, v27, v28, v29, v31, v32, v33;
    int32_t v2;
    uint64_t v3, v4, v6, v15, v17, v18, v19, v20, v30;
    void *v5, *v9, *v10, *v12;
    uint8_t v8;
    float v22;
    uint128_t v23, v24, v25;
    uint8_t local_d8[8];
    uint8_t local_d0[12];
    uint8_t local_c0[12];
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];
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
    v1 = a1->f0x24_32;
    v2 = a3->f0x35a60_32;
    v3 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_d8 - v3;
    if (v1 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = 0;
        do {
            *(uint64_u *)(v4 + (v6 << 3)) = *(uint64_u *)v5;
            v6 = v6 + 1;
            v5 = v5 + 192;
        } while (v1 != v6);
    }
    v7 = a3->f0x306b4_32;
    v8 = a3->f0x30510_8;
    v9 = (void *)a3 + (int64_t)v2 * 24;
    v10 = v9 + 0x35a30;
    if ((v8 & 4) != 0 || ((v8 & 2) == 0 && (a3->f0x35c16_8 & 0x18) != 0)) {
        v11 = a3->f0x35a64_32;
        v12 = (void *)a1 + ((uint64_t)(3.4028235e38f != a1->f0xd0_f32) << 3);
        v13 = *(uint32_u *)(v12 + 212);
        v14 = *(uint32_u *)(v12 + 216);
        a3->f0x35a34_32 = v13;
        a3->f0x35a38_32 = v14;
        a3->f0x35a4c_32 = v13;
        a3->f0x35a50_32 = v14;
        v15 = a3->f0x303e8_64;
        v16 = a3->f0x303e4_32;
        *(uint64_u *)local_c0 = v4;
        *(uint32_u *)&local_c0[8] = v1;
        *(uint64_u *)local_d0 = v15;
        *(uint32_u *)&local_d0[8] = v16;
        v17 = v4 - 32;
        *(ptr_u *)v17 = a3;
        v18 = v4 - 24;
        *(uint32_u *)v18 = 0;
        v19 = v4 - 16;
        *(uint8_t *)v19 = v11 != 0;
        sub_1405f5ac0(local_50, local_c0, local_d0, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v20 = a3->f0x303e8_64;
        v21 = a3->f0x303e4_32;
        *(uint64_u *)local_a0 = v4;
        *(uint32_u *)&local_a0[8] = v1;
        *(uint64_u *)local_b0 = v20;
        *(uint32_u *)&local_b0[8] = v21;
        *(ptr_u *)v17 = a3;
        *(uint32_u *)v18 = 1;
        *(uint8_t *)v19 = v11 != 1;
        sub_1405f5ac0(local_60, local_a0, local_b0, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v22 = f32_max_x86(*(float_u *)&local_50[8], *(float_u *)&local_60[8]);
        a3->f0x35a5c_f32 = v22;
        a3->f0x35a44_f32 = v22;
        v23 = *(uint64_u *)local_50;
        v24 = *(uint64_u *)local_60;
        v25 = v_fmax_x86_32x4(v_shuffle32x4(v23, v23, 1, 0, 6, 7), v_shuffle32x4(v24, v24, 1, 0, 6, 7));
        v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
        a3->f0x35a48_32 = v26;
        a3->f0x35a30_32 = v26;
        a3->f0x35a54_64 = v25;
        a3->f0x35a3c_64 = v25;
    } else {
        v27 = a3->f0x35a64_32;
        *(uint64_u *)(v9 + 0x35a34) = *(uint64_u *)((void *)a1 + ((uint64_t)(3.4028235e38f != a1->f0xd0_f32) << 3) + 212);
        v28 = a3->f0x303e4_32;
        *(uint64_u *)local_90 = a3->f0x303e8_64;
        *(uint32_u *)&local_90[8] = v28;
        *(uint64_u *)local_80 = v4;
        *(uint32_u *)&local_80[8] = v1;
        *(uint32_u *)(v4 - 24) = v2;
        *(ptr_u *)(v4 - 32) = a3;
        *(uint8_t *)(v4 - 16) = v27 != (uint32_t)v2;
        sub_1405f5ac0(local_50, local_80, local_90, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        *(uint32_u *)v10 = *(uint32_u *)local_50;
        *(uint32_u *)(v9 + 0x35a44) = *(uint32_u *)&local_50[8];
        *(uint32_u *)(v9 + 0x35a3c) = *(uint32_u *)&local_50[4];
    }
    *(uint64_u *)local_70 = v4;
    *(uint32_u *)&local_70[8] = v1;
    sub_1405f3fe0(a2, a3, local_70, 0);
    if ((a3->f0x30510_8 & 6) == 0 && (a3->f0x305c0_8 & 8) != 0) {
        *(uint32_u *)(v9 + 0x35a40) = *(uint32_u *)v10;
    }
    v29 = a2->f0x9c_32;
    v30 = sub_1405f3e50(v29, 1, 1);
    if ((uint8_t)sub_140611ba0(v29, 0) == 0 && (uint8_t)v30 != 0 && (a3->f0x35c16_8 & 0x58) == 64) {
        sub_143ac9ac0(a2);
    }
    v31 = a3->f0x35a60_32;
    v32 = v31 + 1;
    v33 = (uint32_t)(v31 + (uint64_t)(v32 >> 31) + 1) & 0xfffffffe;
    a3->f0x35a60_32 = v32 - v33;
    if (v32 == v33) {
        a3->f0x35a64_32 = (uint32_t)sub_1406ffd20(v7);
        *(uint128_t *)((void *)a3 + 0x35a70) = *(uint128_t *)((void *)a3 + 0x306a0);
    }
    return;
}
