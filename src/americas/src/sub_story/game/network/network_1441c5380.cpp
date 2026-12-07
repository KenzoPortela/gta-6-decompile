#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/network/network_1441c52c0.h"

uint64_t class_1465b4d40::vf5(struct s_1402432d0_32 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6;
    struct s_1441c5380_32 *v3;
    float v4, v5, v7, v8;
    int32_t v9, v10, v11, v12, v13, v14;
    void *v15;
    uint64_t v16;
    uint8_t local_50[24];

    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        this->f0x20_32 = a3;
        v2 = a3;
    }
    v3 = (struct s_1441c5380_32 *)this->f0x8_64;
    v4 = v3->f0x14_f32;
    v5 = v3->f0x18_f32;
    v6 = v3->f0x10_32;
    v7 = as_f32((uint32_t)as_u128(sinf((float)(int64_t)(uint64_t)(a3 - v2) * 6.2831855f / (float)(int64_t)(uint64_t)this->f0x24_32)));
    v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < -1.0f) & as_u32(f32_min_x86(1.0f, v7) + 1.0f)), (v5 - v4) * 0.5f, v4);
    this->f0x28_f32 = v8;
    v9 = f32_to_i32_trunc(f32_fma(v8, (float)(int32_t)((v6 >> 16) & 0xff), 0.5f));
    v10 = v9 > 254 ? 255 : v9;
    v11 = f32_to_i32_trunc(f32_fma(v8, (float)(int32_t)((v6 >> 8) & 0xff), 0.5f));
    v12 = f32_to_i32_trunc(f32_fma(v8, (float)(int32_t)(v6 & 0xff), 0.5f));
    v13 = v11 > 254 ? 255 : v11;
    v14 = v12 < 255 ? v12 : 255;
    ((struct class_1465f0ab0 *)((struct class_1465f0ab0 *)local_50))->ctor((uint32_t)(((~(v10 >> 31) & v10) << 16) | (((~(v13 >> 31) & v13) << 8) | (~(v14 >> 31) & v14))) | 0xff000000, (uint64_t)(__noarg));
    v15 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    ((fn_t)a2->f0x50_64)(v15, local_50, 0.5f, (uint32_t)v12);
    v16 = a2->f0x60_64;
    if (v16 != 0) {
        v16 = ((fn_t)v16)(v15);
    }
    return v16;
}
