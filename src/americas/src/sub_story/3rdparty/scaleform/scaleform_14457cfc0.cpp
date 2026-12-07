#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457cfc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ca40.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_146633680::vf11(void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v9, *v23;
    uint128_t v2, v5, v13, v14, v16, v17, v19, v20;
    v256_t v6, v12, v18, v21, v22;
    float v7, v8, v10, v11, v15;
    uint8_t local_e8[32];
    uint8_t local_c8[64];
    uint8_t local_88[32];

    sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12)(this)   == 0) {
        v1 = (void *)this->f0x8_64;
        v2 = v_sitof32x4(v_sub32x4((uint128_t)this->f0x20_64, (uint128_t)this->f0x18_64));
        VCALL(v1, 5)(v1, local_c8);
        v3 = (void *)this->f0x8_64;
        v4 = *(ptr_u *)v3;
        v5 = v_fdiv32x4(v2, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)local_c8) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v6 = zext256_128(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
        v7 = (float)(int32_t)this->f0x2c_32;
        v8 = (float)(int32_t)this->f0x28_32;
        *(v256_u *)&local_c8[32] = v_fmul32x8(v_shuffle64x4(v6, v6, 0, 0, 1, 1), *(v256_u *)local_e8);
        VTCALL(v4, 5)(v3, local_c8);
        v9 = (void *)this->f0x8_64;
        v10 = f32_fma(-0.5f, (float)(int64_t)(uint64_t)*(uint32_u *)&local_c8[4], v7);
        v11 = f32_fma(-0.5f, (float)(int64_t)(uint64_t)*(uint32_u *)local_c8, v8);
        VCALL(v9, 5)(v9, local_88);
        v12 = *(v256_u *)&local_c8[32];
        v13 = v_shuffle32x4(trunc128_256(v12), trunc128_256(v12), 3, 3, 3, 3);
        v14 = v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 3, 3, 3, 3);
        v15 = as_f32((uint32_t)v14) + v10 / (float)(int64_t)(uint64_t)*(uint32_u *)&local_88[4];
        v16 = extract64_256(v12, 32);
        v17 = extract64_256(v12, 160);
        v18 = v_fmul32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(trunc128_256(v12), v16, 0, 2), v16, 0, 2, 5, 7), insert128(v13, as_u32(as_f32((uint32_t)v13) + v11 / (float)(int64_t)(uint64_t)*(uint32_u *)local_88), 0, 32), 0, 1, 2, 4)), v12, 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(v17, v17, 0, 0, 1, 3), insert128(v14, as_u32(v15), 0, 32)), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)&g_14617df00);
        v19 = trunc128_256(v18);
        v20 = extract128_256(v18, 128);
    } else {
        v21 = *(v256_t *)&g_14617a100;
        *(uint32_u *)local_c8 = 0x40000000;
        *(v256_u *)local_88 = v21;
        *(uint128_u *)&local_c8[4] = 0;
        *(uint64_u *)&local_c8[20] = 0xc0000000;
        *(uint32_u *)&local_c8[28] = 0;
        sub_14511e990(((struct s_140185980_3 *)(local_c8)), ((struct s_14455fc50_35 *)(local_88)));
        v22 = *(v256_u *)local_c8;
        v19 = trunc128_256(v22);
        v20 = extract128_256(v22, 128);
    }
    *(v256_u *)local_e8 = concat256_128(v20, v19);
    v23 = *(ptr_u *)a2;
    return VCALL(v23, 68)(v23, a3, a4, local_e8, this->f0x38_32, this->f0x30_64);
}
