#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/camera/camera_141c9e4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465210e0::vf30()
{
    uint128_t xmm0;
    float v1, v3, v4, v9;
    void *v2, *v6, *v7, *v13, *v15, *v18, *v20, *v24;
    uint8_t v5, v14, v19;
    uint64_t v8, v16, v21, v23;
    uint32_t v10, v11, v12, v17, v22;

    v1 = this->f0x124_f32;
    v2 = ((char *)((void *)this)) + 136;
    v3 = (float)(int64_t)(uint64_t)this->f0xfc_32;
    v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(xmm0, as_u32(f32_min_x86(v3 * 1.5f, v1)), 0, 32)));
    this->f0x124_f32 = v4;
    v5 = this->f0xb8_8;
    v6 = ((char *)((void *)this)) + ((uint32_t)v5 << 4);
    v7 = ((char *)(v6)) + 136;
    v8 = *(uint64_u *)v7;
    v9 = f32_fma(v3, 0.5f, v4) / v3;
    v10 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v9) + f32_round_floor(v9)));
    v11 = v10 * v10;
    if (v8 != 0) {
        sub_144d9c130(v8);
        v12 = this->f0xb8_8;
    } else {
        v12 = v5;
    }
    *(uint64_u *)v7 = 0;
    *(uint32_u *)(((char *)(v6)) + 144) = 0;
    v13 = ((char *)(v2)) + (v12 << 4);
    if (v11 > *(uint16_u *)(((char *)(v13)) + 10)) {
        sub_141c9e4c0(((struct s_141c9e4c0_0 *)(v13)), v11, *(uint16_u *)(((char *)(v13)) + 8));
    }
    v14 = this->f0xb9_8;
    v15 = ((char *)(v2)) + ((uint32_t)v14 << 4);
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        sub_144d9c130(v16);
        v17 = this->f0xb9_8;
    } else {
        v17 = v14;
    }
    *(uint64_u *)v15 = 0;
    *(uint32_u *)(((char *)(v15)) + 8) = 0;
    v18 = ((char *)(v2)) + (v17 << 4);
    if (v11 > *(uint16_u *)(((char *)(v18)) + 10)) {
        sub_141c9e4c0(((struct s_141c9e4c0_0 *)(v18)), v11, *(uint16_u *)(((char *)(v18)) + 8));
    }
    v19 = this->f0xba_8;
    v20 = ((char *)(v2)) + ((uint32_t)v19 << 4);
    v21 = *(uint64_u *)v20;
    if (v21 != 0) {
        sub_144d9c130(v21);
        v22 = this->f0xba_8;
    } else {
        v22 = v19;
    }
    *(uint64_u *)v20 = 0;
    *(uint32_u *)(((char *)(v20)) + 8) = 0;
    v23 = v22 << 4;
    v24 = ((char *)(v2)) + v23;
    if (v11 <= *(uint16_u *)(((char *)(v24)) + 10)) {
        return v23;
    }
    return ((uint64_t)(sub_141c9e4c0(((struct s_141c9e4c0_0 *)(v24)), v11, *(uint16_u *)(((char *)(v24)) + 8))));
}
