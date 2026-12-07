#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/script/script_1454a67a0.h"

void class_14633cc60::sub_1401412a0(struct s_1400095e0_32 *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v5, v6, v8, v9, v11, v57;
    uint64_t v3, v7, v14, v16, v19, v36, v65;
    void *v4, *v10, *v39;
    int64_t v12;
    uint128_t v13, v20, v21, v26, v28, v29, v33, v34, v37, v50, v52, v53;
    v256_t v15, v17, v18, v22, v23, v24, v25, v27, v30, v31, v32;
    float v35, v40, v41, v45, v46, v48, v49, v51, v54, v61, v62;
    int32_t v38, v42, v43, v44, v47, v55, v56, v58, v59, v60, v63, v64;

    v1 = *(uint32_u *)&g_14a943774;
    v2 = this->f0x14c_32;
    if (v2 != this->f0x148_32) {
        v3 = v2;
        v4 = (void *)this->f0x150_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = this->f0x14c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(this->f0x150_64)), (uint64_t)v6 << 2);
        }
        v7 = this->f0x150_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x150_64 = (uint64_t)v4;
        this->f0x148_32 = v5;
        v3 = this->f0x14c_32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    this->f0x14c_32 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = v1;
    v8 = this->f0x14c_32;
    if (v8 <= this->f0x34_32) {
        v9 = v8;
    } else {
        v10 = (void *)this->f0x150_64;
        memmove(v10, ((char *)(v10)) + 4, ((uint64_t)v8 << 2) - 4);
        v11 = this->f0x14c_32 - 1;
        this->f0x14c_32 = v11;
        v9 = v11;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v12 = v9;
    if (v9 == 0) {
        v13 = 0;
    } else {
        v14 = this->f0x150_64;
        v15 = concat256_128(ymm5h, xmm5);
        v16 = (uint64_t)(v12 + 7) & 0xfffffffffffffff8;
        v17 = zext256_64((uint64_t)(v12 - 1));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
            v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
            v25 = xor256(v24, v_eq32x8(v15, v15));
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
            v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v14,   v19,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
            v19 = v19 + 8;
            v30 = concat256_128(v21, v20);
            v31 = v_fadd32x8(concat256_128(v28, v29), v30);
            v20 = trunc128_256(v31);
            v21 = extract128_256(v31, 128);
        } while (v16 != v19);
        v32 = v_select32x8(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v30, v31);
        v33 = v_fadd32x4(v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    }
    v35 = this->f0x158_f32;
    v36 = 37;
    v37 = insert128(v13, as_u32(as_f32((uint32_t)v13) / (float)v12), 0, 32);
    v38 = 0;
    do {
        v39 = ((char *)((void *)this)) + (v36 << 2);
        v40 = *(float_u *)v39;
        v41 = 1.0f / v40;
        v42 = f32_to_i32_trunc(f32_round_floor(1.0f / (v40 * as_f32((uint32_t)v37))));
        v43 = v42 > 254 ? 255 : v42;
        v44 = v43 < 2 ? 1 : v43;
        v45 = as_f32((uint32_t)as_u128(fmodf(v41, v37)));
        v46 = as_f32((uint32_t)v37) - v45;
        if (!(v45 > v46)) {
            v47 = v44;
        } else {
            v48 = -1e-6f + v46;
            v47 = v44 + (uint32_t)!(1e-6f >= f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48));
        }
        v49 = v41 / (float)v47;
        v50 = insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < v49), 0, 32);
        v51 = v49 * v49;
        v52 = insert128(0x3f800000, as_u32(v51), 0, 32);
        if (v51 > as_f32((uint32_t)v_select32x4(v50, insert128(0x3f800000, as_u32(v49 - as_f32((uint32_t)v37)), 0, 32), insert128(v37, as_u32(as_f32((uint32_t)v37) - v49), 0, 32)))) {
            v50 = insert128(0x3f800000, (uint32_t)-(int32_t)(v49 < v35), 0, 32);
            v53 = v_select32x4(v50, v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
            v54 = as_f32((uint32_t)v53) + v49;
            this->f0x158_f32 = v54;
            v37 = insert128(v53, as_u32(v54), 0, 32);
        }
        if (this->f0xf8_8 != 0) {
            v37 = insert128(0x3f800000, as_u32(1.0f / this->f0x6c_f32), 0, 32);
        }
        v55 = f32_to_i32_trunc(f32_round_floor(1.0f / (v40 * as_f32((uint32_t)v37))));
        v56 = v55 > 254 ? 255 : v55;
        if (this->f0xf9_8 != 1) {
            v57 = v56 < 2 ? 1 : v56;
        } else {
            v58 = f32_to_i32_trunc(f32_round_floor(1.0f / (v40 * this->f0x2c_f32)));
            v59 = v58 > 254 ? 255 : v58;
            v60 = v59 < 2 ? 1 : v59;
            v61 = 1.0f / (as_f32((uint32_t)v37) * (float)v60);
            v62 = f32_max_x86(this->f0x64_f32, 0.5f * v61);
            if (v61 >= v62) {
                v57 = v60;
            } else {
                v63 = f32_to_i32_trunc(f32_round_floor(1.0f / (v62 * as_f32((uint32_t)v37))));
                v64 = v63 > 254 ? 255 : v63;
                v57 = v64 < 2 ? 1 : v64;
            }
        }
        v65 = v38;
        if (v38 == 0 || v57 != *(uint8_t *)(((char *)((void *)this)) + v65 + 319)) {
            *(uint8_t *)(((char *)((void *)this)) + v65 + 320) = v57;
            *(uint32_u *)(((char *)((void *)this)) + (v65 << 2) + 272) = *(uint32_u *)(((char *)(v39)) + 108);
            v38 = v38 + 1;
        }
        v36 = v36 + 1;
    } while (v36 != 41);
    this->f0x158_32 = v37;
    this->f0xf4_32 = v38;
    this->sub_1454a67a0(a2, __noarg, v50); return;
}
