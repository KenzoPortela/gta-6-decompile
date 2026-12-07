#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141833ea0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca8a0.h"

int32_t sub_141833ea0(struct s_141833ea0_0 *a1)
{
    void *v1;
    uint64_t v2, v11;
    float v3, v4, v13, v14;
    uint128_t v5, v6, v7, v8;
    bool v9;
    uint32_t v10;
    struct s_141833ea0_33 *v12;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(ptr_u *)&g_147bc7e78;
    v2 = VCALL(v1, 1)(v1, &local_3c, &local_40, a1->f0x19a20_32);
    v3 = as_f32(local_3c);
    v4 = as_f32(local_40);
    v5 = a1->f0x19a34_64;
    v6 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v4), 0, 4, 2, 3);
    a1->f0x19a34_f32 = v3;
    a1->f0x19a38_f32 = v4;
    v7 = v_fsub32x4(v5, v6);
    v8 = v_fcmp_ugt32x4(v_fmax_x86_32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7), v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5)), v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6)), u128(0x358637bd358637bd, 0x358637bd358637bd)));
    v9 = (v_shuffle32x4(v8, v8, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
    v10 = (v2 & 0xffffffffffffff00) | (uint8_t)v9;
    if (v9) {
        v11 = sub_1457ca8a0((void *)a1 + 0x198f0);
        v10 = v10;
        if ((uint8_t)v11 != 0) {
            a1->f0x19a9b_8 = 1;
        }
    }
    v12 = *(ptr_u *)(a1->f0x199c0_64 + 32);
    v13 = v12->f0x50_f32;
    v14 = v4 / v13;
    a1->f0x19a44_f32 = v14;
    a1->f0x19a40_f32 = v13;
    a1->f0x19a3c_f32 = v3 / v14;
    a1->f0x19a80_32 = v12->f0x54_32;
    return v10;
}
