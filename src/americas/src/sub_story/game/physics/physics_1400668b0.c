#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

void sub_1400668b0(struct s_1400668b0_0 *a1, uint128_t a2, void *a3)
{
    float v1, v4;
    struct s_1400668b0_32 *v2;
    struct s_1400668b0_33 *v3, *v6;
    uint32_t v5, v7, v8, v10, v12, v16, v17, v18, v19;
    uint64_t v9, v11;
    struct s_1400668b0_34 *v13, *v15;
    uint8_t v14, v20;

    if (1e-6f > f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2))) {
        return;
    }
    v1 = as_f32((uint32_t)a2) + -1.0f;
    v2 = (struct s_1400668b0_32 *)a1->f0x30_64;
    v3 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v4 = f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
    if (!(1e-6f >= v4)) {
        v5 = v2->f0x34_32;
        v6 = (struct s_1400668b0_33 *)sub_1400f2070(a1, 3);
        v7 = a1->f0x8_32;
        v8 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
        a1->f0x8_32 = v7 + 1;
        v6->f0x0_64 = (uint64_t)sub_1448adb00;
        v6->f0xc_16 = 1280;
        v6->f0x8_32 = 0;
        v9 = v3->f0xa_8;
        v3->f0xa_8 = v9 + 1;
        *(ptr_u *)((void *)v3 + (v9 << 3) + 16) = v6;
        v6->f0x8_16 = 1;
        v6->f0x28_32 = v7;
        v6->f0x30_32 = v8;
        v6->f0x38_64 = 0;
        v6->f0x40_8 = 1;
        v6->f0x48_8 = 0;
        v6->f0x50_32 = v5;
        v6->f0x58_64 = a1->f0x20_64 + 176;
        *(ptr_u *)((void *)a1 + ((uint64_t)v7 << 3) + 0x13dc8) = v6;
        v10 = a1->f0x14_32 + 1;
        a1->f0x14_32 = v10;
        *(uint32_u *)((void *)a1 + ((uint64_t)v10 << 2) + 0x156c8) = v7;
        v11 = v10;
        v3 = v6;
    } else {
        v11 = a1->f0x14_32;
    }
    v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 0x156c8);
    v13 = (struct s_1400668b0_34 *)sub_1400f2070(a1, 1);
    v13->f0x0_64 = (uint64_t)sub_1448b37c0;
    v13->f0x8_32 = 0;
    v13->f0xc_16 = 1280;
    v14 = v3->f0xa_8;
    v3->f0xa_8 = v14 + 1;
    *(ptr_u *)((void *)v3 + ((uint64_t)v14 << 3) + 16) = v13;
    v13->f0x8_16 = 1;
    v13->f0x28_32 = v12;
    v13->f0x30_64 = a1->f0x20_64;
    v13->f0x38_64 = (uint64_t)a3;
    v13->f0x40_64 = a1->f0x20_64 + 176;
    if (!(1e-6f >= v4)) {
        v15 = (struct s_1400668b0_34 *)sub_1400f2070(a1, 3);
        v16 = a1->f0x14_32;
        v17 = v16 - 1;
        a1->f0x14_32 = v17;
        v18 = *(uint32_u *)((void *)a1 + ((uint64_t)v16 << 2) + 0x156c8);
        v19 = *(uint32_u *)((void *)a1 + ((uint64_t)v17 << 2) + 0x156c8);
        v15->f0x0_64 = (uint64_t)sub_1448ab470;
        v15->f0x8_32 = 0;
        v15->f0xc_16 = 1280;
        v20 = v13->f0xa_8;
        v13->f0xa_8 = v20 + 1;
        *(ptr_u *)((void *)v13 + ((uint64_t)v20 << 3) + 16) = v15;
        v15->f0x8_16 = 1;
        v15->f0x28_32 = v19;
        v15->f0x30_32 = v18;
        v15->f0x48_64 = (uint64_t)v2 + 60;
        v15->f0x50_32 = a2;
        v15->f0x58_8 = 1;
        v15->f0x70_64 = a1->f0x20_64;
        *(ptr_u *)((void *)a1 + ((uint64_t)v18 << 3) + 0x14a48) = v15;
        v13 = v15;
    }
    *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v13;
    return;
}
