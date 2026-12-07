#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140737b90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1411c6ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453af7f0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"

uint64_t class_1465b6020::vf13()
{
    void *v1, *v6, *v10, *v18;
    float v2, v3, v5, v28, v29;
    uint128_t v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_140737b90_32 *v19, *v30;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[166];
    uint8_t local_68[64];

    class_1465adee0__vf13((struct class_1465adee0 *)this);
    if (this->f0xb8b_8 == 1) {
        if (this->f0xb88_8 != 0 || this->f0xb89_8 != 0 || this->f0xb8a_8 != 0) {
            v1 = ((char *)((void *)this)) + 384;
            *(uint64_u *)local_118 = 0x3f800000;
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
            *(uint64_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[32] = 0;
            *(uint64_u *)&local_118[40] = 0x3f800000;
            *(uint128_t *)&local_118[48] = 0;
            *(uint16_u *)&local_118[164] = 0;
            sub_1453af8b0(((struct class_1465ad8c0 *)(local_118)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 2752)));
            sub_1453af8b0(((struct class_1465ad8c0 *)(v1)), ((struct class_1465ad8c0 *)(local_118)));
            this->f0x224_16 = this->f0xc4_16;
        }
    }
    v2 = f32_min_x86(this->f0xa94_f32 * this->f0x220_f32, this->f0xa98_f32);
    this->f0xa94_64 = 0x3f8000003f800000;
    if (*(uint8_t *)&g_149aa53b8 != 1) {
        v3 = 1.0f;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x168ab7f1, 0.0f,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    v5 = f32_min_x86(v2, v3);
    this->f0x220_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(100.0f, v5));
    v6 = ((char *)((void *)this)) + 432;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)((void *)this)) + 416);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = ((char *)((void *)this)) + 400;
    v11 = *(uint128_u *)v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)this)) + 384);
    *(uint128_t *)&local_68[16] = v8;
    *(uint128_t *)&local_68[32] = v11;
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
    v12 = sub_14073c0d0();
    v13 = tanf(this->f0x1d0_f32 * 0.008726646f);
    v14 = this->f0x1d4_32;
    v15 = this->f0x1d8_32;
    v16 = (uint32_t)v13;
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v12));
    local_148 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_138 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_128 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_158 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    sub_1411c6ca0(((struct s_140096f50_193 *)(local_118)), local_68, &local_128, &local_138, ((uint64_t)(&local_148)), ((uint64_t)(&local_158)));
    v18 = (void *)memcpy(((char *)((void *)this)) + 2080, local_118, 144);
    v19 = (struct s_140737b90_32 *)this->f0x9c0_64;
    if (v19 == NULL) {
        return (uint64_t)v18;
    }
    v18 = (void *)VCALL(v19, 67)(v19, local_118,   &v20);
    v21 = *(uint128_t *)v6;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v21)), *(uint128_u *)local_118);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)v10), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    if (as_f32((uint32_t)v20) * as_f32((uint32_t)v20) >= f32_fma(-v28, v28, v29)) {
        this->f0x1e8_f32 = f32_min_x86(this->f0x1e8_f32, f32_sqrt(v29) + as_f32((uint32_t)v20));
    }
    if (this->f0x9c0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v30 = (struct s_140737b90_32 *)this->f0x9c0_64;
        if (v30 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v30)), ((char *)((void *)this)) + 2496);
        }
        this->f0x9c0_64 = 0;
        v18 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return (uint64_t)v18;
}
