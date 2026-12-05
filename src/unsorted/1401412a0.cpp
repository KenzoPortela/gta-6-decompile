#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401412a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140140f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145007760.h"
#include "unsorted/1454a67a0.h"

void class_14633cc60::sub_1401412a0(struct s_1400095e0_32 *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v5, v6, v8, v9, v11, v56;
    uint64_t v3, v7, v14, v18, v35, v64;
    void *v4, *v10, *v38;
    int64_t v12;
    uint128_t v13, v19, v20, v25, v27, v28, v32, v33, v36, v49, v51, v52;
    v256_t v15, v16, v17, v21, v22, v23, v24, v26, v29, v30, v31;
    float v34, v39, v40, v44, v45, v47, v48, v50, v53, v60, v61;
    int32_t v37, v41, v42, v43, v46, v54, v55, v57, v58, v59, v62, v63;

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
        v16 = zext256_64((uint64_t)(v12 - 1));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = 0;
        v19 = 0;
        v20 = 0;
        do {
            v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
            v23 = v_shuffle64x4(v22, v22, 0, 2, 1, 3);
            v24 = xor256(v23, v_eq32x8(v15, v15));
            v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
            v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v14,   v18,   trunc128_256(v26),   extract128_256(v26, 128),   &v27,   &v28);
            v18 = v18 + 8;
            v29 = concat256_128(v20, v19);
            v30 = v_fadd32x8(concat256_128(v27, v28), v29);
            v19 = trunc128_256(v30);
            v20 = extract128_256(v30, 128);
        } while (((uint64_t)(v12 + 7) & 0xfffffffffffffff8) != v18);
        v31 = v_select32x8(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v29, v30);
        v32 = v_fadd32x4(v_shuffle32x4(extract128_256(v31, 128), trunc128_256(v31), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v31, 128), trunc128_256(v31), 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    }
    v34 = this->f0x158_f32;
    v35 = 37;
    v36 = insert128(v13, as_u32(as_f32((uint32_t)v13) / (float)v12), 0, 32);
    v37 = 0;
    do {
        v38 = ((char *)((void *)this)) + (v35 << 2);
        v39 = *(float_u *)v38;
        v40 = 1.0f / v39;
        v41 = f32_to_i32_trunc(f32_round_floor(1.0f / (v39 * as_f32((uint32_t)v36))));
        v42 = v41 > 254 ? 255 : v41;
        v43 = v42 < 2 ? 1 : v42;
        v44 = as_f32((uint32_t)as_u128(fmodf(v40, v36)));
        v45 = as_f32((uint32_t)v36) - v44;
        if (!(v44 > v45)) {
            v46 = v43;
        } else {
            v47 = -1e-6f + v45;
            v46 = v43 + (uint32_t)!(1e-6f >= f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47));
        }
        v48 = v40 / (float)v46;
        v49 = insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < v48), 0, 32);
        v50 = v48 * v48;
        v51 = insert128(0x3f800000, as_u32(v50), 0, 32);
        if (v50 > as_f32((uint32_t)v_select32x4(v49, insert128(0x3f800000, as_u32(v48 - as_f32((uint32_t)v36)), 0, 32), insert128(v36, as_u32(as_f32((uint32_t)v36) - v48), 0, 32)))) {
            v49 = insert128(0x3f800000, (uint32_t)-(int32_t)(v48 < v34), 0, 32);
            v52 = v_select32x4(v49, v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
            v53 = as_f32((uint32_t)v52) + v48;
            this->f0x158_f32 = v53;
            v36 = insert128(v52, as_u32(v53), 0, 32);
        }
        if (this->f0xf8_8 != 0) {
            v36 = insert128(0x3f800000, as_u32(1.0f / this->f0x6c_f32), 0, 32);
        }
        v54 = f32_to_i32_trunc(f32_round_floor(1.0f / (v39 * as_f32((uint32_t)v36))));
        v55 = v54 > 254 ? 255 : v54;
        if (this->f0xf9_8 != 1) {
            v56 = v55 < 2 ? 1 : v55;
        } else {
            v57 = f32_to_i32_trunc(f32_round_floor(1.0f / (v39 * this->f0x2c_f32)));
            v58 = v57 > 254 ? 255 : v57;
            v59 = v58 < 2 ? 1 : v58;
            v60 = 1.0f / (as_f32((uint32_t)v36) * (float)v59);
            v61 = f32_max_x86(this->f0x64_f32, 0.5f * v60);
            if (v60 >= v61) {
                v56 = v59;
            } else {
                v62 = f32_to_i32_trunc(f32_round_floor(1.0f / (v61 * as_f32((uint32_t)v36))));
                v63 = v62 > 254 ? 255 : v62;
                v56 = v63 < 2 ? 1 : v63;
            }
        }
        v64 = v37;
        if (v37 == 0 || v56 != *(uint8_t *)(((char *)((void *)this)) + v64 + 319)) {
            *(uint8_t *)(((char *)((void *)this)) + v64 + 320) = v56;
            *(uint32_u *)(((char *)((void *)this)) + (v64 << 2) + 272) = *(uint32_u *)(((char *)(v38)) + 108);
            v37 = v37 + 1;
        }
        v35 = v35 + 1;
    } while (v35 != 41);
    this->f0x158_32 = v36;
    this->f0xf4_32 = v37;
    this->sub_1454a67a0(a2, __noarg, v49); return;
}
