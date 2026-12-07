#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145452cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_145376d00.h"
#include "americas/src/sub_story/game/audio/audio_1454530e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146535930::vf116(int32_t a2, void *a3, struct class_14651ccc0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r12;
    float v1, v21;
    bool v2;
    void *v3, *v27;
    struct s_145452cb0_35 *v4;
    uint64_t v5, v7, v9, v11, v15, v28, v31;
    uint16_t v6, v10;
    uint32_t v8, v12;
    struct s_145452cb0_38 *v13;
    uint128_t v14, v16, v18, v19, v20, v22, v26, v30;
    uint8_t v17, v23, v24;
    struct s_145376d00_0 *v25;
    struct s_145452cb0_39 *v29;
    uint8_t local_1e8[104];
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[144];

    *(ptr_u *)&local_1e8[80] = a4;
    if (a4 == NULL) {
        return;
    }
    v1 = this->f0x1d0_f32;
    v2 = f32_unordered(v1, -1.0f);
    if (f32_lessgreater(v1, -1.0f) || v2) {
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_1e8[96] = this->f0x1a8_64;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_138[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    }
    v4 = ((struct s_145452cb0_35 *)(*(ptr_u *)a3));
    if (v4 == NULL) {
        return;
    }
    v5 = a2;
    *(uint32_u *)&local_1e8[76] = 1 - a2;
    *(uint64_u *)&local_1e8[88] = v5 << 4;
    do {
        if (v4->f0x8b_8 == 0) goto continue_b17;
        v6 = *(uint16_u *)(((char *)((void *)v4)) + (v5 << 1) + 80);
        if (v6 >= (uint16_t)((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf126()) goto continue_b17;
        v7 = sub_1401c0010(this, v6);
        v8 = this->f0x10_32;
        v9 = (v8 + (v8 == 0)) | ((uint64_t)(uint16_t)v7 << 32) | 0xffff000000000000;
        v10 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), v9, 1);
        if (v10 == 0xffff) {
            r12 = (r12 & 0xffffffffffff0000) | 0xffff;
        } else {
            r12 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v10 * 5) << 4) + 72);
        }
        v11 = (uint64_t)local_1e8 + ((uint64_t)((uint32_t)(int16_t)r12 >> 5) << 2) + 192;
        v12 = *(uint32_u *)v11;
        if ((v12 >> ((uint32_t)r12 & 0x1f)) & 1) goto continue_b17;
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1e8[96] + 32) + (int64_t)(int16_t)r12 * 112) & 2) != 0) goto continue_b17;
        v13 = (struct s_145452cb0_38 *)sub_145165400();
        v14 = *(uint128_t *)(v13->f0x8_64 + v4->f0x70_16 * v13->f0x14_32 + 64);
        if (a2 != 0) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v15 = *(uint64_u *)&local_1e8[80];
        *(uint128_t *)local_138 = v14;
        sub_1454530e0(((struct class_146208640 *)(this)), &local_178, (uint32_t)r12, local_138, v15);
        v16 = local_178;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v16)) & 7) == 0) goto continue_b17;
        v17 = a6;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        *(uint32_u *)v11 = ((uint32_t)1 << ((uint8_t)r12 & 0x1f)) | v12;
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32(rsqrtss((uint32_t)v20));
        v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32);
        if (v17 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf99)(this, v9, 0xffffffff00000000, v22)   == 0) goto continue_b17;
        }
        local_148 = 0;
        v23 = a8;
        v24 = a7;
        v25 = (struct s_145376d00_0 *)a5;
        v26 = v4->f0x64_32;
        v27 = (void *)(uint64_t)this->vt;
        *(ptr_u *)&local_1e8[48] = &local_148;
        *(uint64_u *)&local_1e8[40] = 0xffffffff00000000;
        *(uint64_u *)&local_1e8[32] = v9;
        *(uint8_t *)&local_1e8[64] = v23;
        *(uint8_t *)&local_1e8[56] = v24;
        ((struct class_146535930_vtbl *)v27)->vf42(this, v22, v26, v25);
        sub_144f20ec0(v4, ((struct s_14031bc70_0 *)(&local_180)), *(uint32_u *)&local_1e8[76], ((struct class_14651ccc0 *)(*(uint64_u *)&local_1e8[80])));
        v28 = local_180;
        v29 = (struct s_145452cb0_39 *)sub_145165400();
        v30 = *(uint128_t *)(*(uint64_u *)&local_1e8[88] + (v4->f0x70_16 * v29->f0x14_32 + v29->f0x8_64));
        local_168 = local_178;
        local_158 = v30;
        v31 = ((uint64_t)(sub_145376d00(v25, this->f0x10_32)));
        this->vt->vf39(this, v31, v9, &local_168, &local_158, v28, 0);
    continue_b17:
        v4 = (struct s_145452cb0_35 *)v4->f0x20_64;
    } while (v4 != NULL);
    return;
}
