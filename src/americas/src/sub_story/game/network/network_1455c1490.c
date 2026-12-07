#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3ba0.h"

void sub_1455c1490(struct s_1455c1490_0 *a1, struct s_1455c1490_1 *a2, void *a3)
{
    uint64_t v1, v2, v6, v7, v8;
    struct s_1455c1490_33 *v3;
    float v4, v5, v10, v11, v12;
    struct s_1455c1490_35 *v9;

    if (a2 == NULL) {
        *(uint64_u *)&a1->f0xa4_32 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a1 + 172) = 0x3f8000003f800000;
        return;
    }
    v1 = *(uint64_u *)a3;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = *(ptr_u *)(a2->f0x40_64 + 16);
    v4 = v3->f0x30_f32;
    a1->f0xa4_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), (v3->f0x38_f32 - v4) * 1.1920929e-7f, v4) * 15.0f;
    v5 = v3->f0x34_f32;
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    a1->f0xa8_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v3->f0x3c_f32 - v5) * 1.1920929e-7f, v5) * 15.0f;
    v9 = *(ptr_u *)(a2->f0x48_64 + 16);
    v10 = v9->f0x30_f32;
    a1->f0xac_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), (v9->f0x38_f32 - v10) * 1.1920929e-7f, v10) * 15.0f;
    v11 = v9->f0x34_f32;
    v12 = v9->f0x3c_f32;
    *(uint64_u *)a3 = v8;
    a1->f0xb0_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (v12 - v11) * 1.1920929e-7f, v11) * 15.0f;
    return;
}
