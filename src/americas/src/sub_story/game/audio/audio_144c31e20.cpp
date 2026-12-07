#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c31e20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20e60.h"
#include "americas/src/sub_story/game/audio/audio_144c31d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"

void class_146718d60::vf41(uint64_t a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v11, v12, v13, v16, v34, v36;
    struct s_144c31e20_32 *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v14, v15, v20, v22, v35;
    float v17;
    uint64_t v18, v19, v23, v24, v25, v29, v37;
    struct s_144c31e20_33 *v21;
    void *v26, *v28, *v30;
    uint8_t v27, v31, v32, v33;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[81];

    if (a3 != 0) {
        return;
    }
    v1 = this->f0x40_32;
    *(uint128_t *)local_168 = 0;
    v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    v3 = v2->f0x44_32;
    if (v3 != 0) {
        sub_140ac2fb0(v3, ((struct s_140888a90_0 *)(v2->f0x48_64)), v1, ((uint64_t)(local_168)));
        v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    }
    if (a2 != 0 && v2->f0x50_8 == 1) {
        sub_1450fcbe0(((void *)(a2)), local_138);
        v4 = *(uint128_t *)&local_138[16];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_168 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), *(uint128_u *)local_168);
        v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    }
    *(uint32_u *)&local_168[12] = 0;
    local_16c = 0;
    v6 = v2->f0x64_32;
    if (v6 != 0) {
        sub_145467f40(v6, ((struct s_145467f50_1 *)(v2->f0x68_64)), v1, &local_16c);
        v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    }
    local_170 = 0;
    v7 = v2->f0x7c_32;
    if (v7 != 0) {
        sub_145467f40(v7, ((struct s_145467f50_1 *)(v2->f0x80_64)), v1, &local_170);
        v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    }
    local_174 = 0;
    v8 = v2->f0x94_32;
    if (v8 != 0) {
        sub_145467f40(v8, ((struct s_145467f50_1 *)(v2->f0x98_64)), v1, &local_174);
        v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    }
    local_158 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v9 = v2->f0xac_32;
    if (v9 != 0) {
        sub_140ac2fb0(v9, ((struct s_140888a90_0 *)(v2->f0xb0_64)), v1, ((uint64_t)(&local_158)));
        v2 = (struct s_144c31e20_32 *)this->f0x8_64;
    }
    local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v10 = v2->f0xc4_32;
    if (v10 == 0) {
        v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_140ac2fb0(v10, ((struct s_140888a90_0 *)(v2->f0xc8_64)), v1, ((uint64_t)(&local_148)));
        v11 = local_148;
    }
    sub_14552f250(((struct s_14552f250_0 *)(local_138)));
    v12 = *(uint128_t *)local_168;
    v13 = local_158;
    *(ptr_u *)&local_138[8] = this;
    v14 = local_16c;
    v15 = local_174;
    v16 = v_shuffle32x4(v12, v13, 0, 1, 2, 4);
    *(v256_u *)&local_138[32] = v_shuffle64x4(concat256_128(v_shuffle32x4(v13, v13, 1, 2, 6, 7), v16), concat256_128(v11, v16), 0, 5, 2, 6);
    *(uint32_u *)&local_138[64] = (uint32_t)(v11 >> 64);
    v17 = as_f32(local_170);
    *(uint32_u *)&local_138[72] = v14;
    *(uint32_u *)&local_138[76] = v14;
    *(float_u *)&local_138[100] = f32_max_x86(v17, 0.0f);
    *(uint32_u *)&local_138[108] = v15;
    *(uint32_u *)&local_138[124] = 70;
    v18 = sub_145232960(((struct s_140008d40_0 *)(local_138)), 128);
    v19 = ((uint64_t)(sub_141a9b770(((struct s_140337170_32 *)(local_b8)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1)));
    v20 = *(uint32_u *)&g_14ab54e80;
    if (v20 == 0) {
        v21 = NULL;
    } else {
        v22 = v20 - 1;
        v23 = (((uint64_t)this >> 33) ^ (uint64_t)this) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = *(uint64_u *)&g_14ab54e88;
        v19 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v22;
        v26 = *(ptr_u *)(v25 + (v19 << 4));
        if (((v26 == this) | (v26 == NULL)) != 0) {
            v27 = v26 != NULL;
        } else {
            v28 = (void *)(v25 + 16);
            do {
                v19 = (uint32_t)(((v19 << 4) + (uint64_t)v28 - v25) >> 4) & v22;
                v29 = v19 << 4;
                v30 = *(ptr_u *)(v25 + v29);
                v31 = v30 != NULL;
            } while ((v31 & (v30 != this)) != 0);
            v27 = v31;
        }
        if (v27 == 0) {
            v21 = NULL;
        } else {
            v19 = v19 << 4;
            v21 = ((struct s_14157a6d0_0 *)(*(ptr_u *)(v25 + v19 + 8)));
        }
    }
    if (*(uint8_t *)&local_b8[8] == 1) {
        v19 = sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_b8)));
    }
    if (v21 == NULL) {
        sub_1417637e0(((struct s_14157a6d0_1 *)(local_138)));
    } else {
        if (v18 != v21->f0x20_64) {
            sub_14157a6d0(v21, ((struct s_14157a6d0_1 *)(local_138)));
            v32 = v21->f0x58_8;
            v21->f0x20_64 = v18;
            v33 = v32 | 2;
        } else {
            v33 = v21->f0x58_8;
        }
        v21->f0x58_8 = v33 | 1;
        if ((v33 & 2) == 0) goto L_b32;
    }
    v34 = local_158;
    v35 = *(uint32_u *)&local_138[124];
    *(uint128_t *)&local_b8[64] = 0;
    *(uint8_t *)&local_b8[80] = 0;
    *(uint128_t *)local_b8 = v_shuffle32x4(v12, (uint128_t)v14, 0, 1, 2, 4);
    v36 = local_148;
    *(uint128_t *)&local_b8[16] = v34;
    *(uint128_t *)&local_b8[32] = v36;
    *(ptr_u *)&local_b8[48] = this;
    *(uint64_u *)&local_b8[56] = v18;
    *(float_u *)&local_b8[64] = v17;
    *(uint32_u *)&local_b8[72] = v15;
    *(uint32_u *)&local_b8[76] = v35;
    sub_143a211b0(((struct s_143a211b0_0 *)(local_b8)));
L_b32:
    v37 = *(uint64_u *)&local_138[16];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return;
}
