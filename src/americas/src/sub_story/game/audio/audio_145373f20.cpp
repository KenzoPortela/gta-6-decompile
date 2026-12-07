#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145373f20.h"
#include "americas/src/sub_story/game/network/network_1406b1a80.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void class_1465f7200::vf10(void *a2)
{
    void *v1, *v2, *v7, *v10, *v11, *v15, *v18, *v24, *v34, *v40, *v46;
    uint64_t v3, v8, v12, v13, v14, v16, v19, v20, v22, v25, v28, v35, v36, v37, v39, v44, v45;
    uint8_t v4, v6;
    uint32_t v5, v9;
    float v17, v21, v23, v26, v27, v30, v31, v32, v33, v38, v41, v42;
    uint128_t v29;
    v256_t v43, v47, v48;
    uint64_t local_90;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 32;
    v2 = ((char *)((void *)this)) + 1056;
    ((void * (*)(FD_ANYARGS))memset)(v1, 0, 2048,   &v3);
    v4 = this->f0x10_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)((void *)this)) + 2080;
        local_90 = (uint64_t)v7;
        v8 = 0;
        v9 = 0;
        v6 = v5;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v8 << 1) + 288) == 0xffff) goto continue_b13;
            if (!((*(uint64_u *)(((char *)((void *)this)) + (v8 >> 6 << 3) + 8) >> (v8 & 0x3f)) & 1)) goto continue_b13;
            memcpy(v1, ((void *)(*(uint64_u *)(((char *)(a2)) + (v8 << 3)))), 1024);
            v10 = ((char *)(v7)) + (int64_t)(int32_t)v9 * 24;
            v11 = ((char *)(v10)) + 4;
            if (*(uint32_u *)v11 != 0) {
                v12 = 0;
                do {
                    sub_1453742e0(((struct s_1453742e0_0 *)(*(uint64_u *)(((char *)(v10)) + (v12 << 3) + 8))), v1);
                    v12 = v12 + 1;
                } while (v12 < *(uint32_u *)v11);
                v6 = (uint8_t)(uint64_t)v10;
            }
            v13 = v9;
            if (this->f0xa0c_32 == 0) {
                v14 = 0;
                do {
                    v15 = ((char *)((void *)this)) + (v14 << 2);
                    v16 = (uint64_t)this + (v13 << 2) + 2464;
                    v17 = f32_max_x86(as_f32(*(uint32_u *)(((char *)(v15)) + 32) & 0x7fffffff), this->f0x9f4_f32 * *(float_u *)v16);
                    *(float_u *)v16 = v17;
                    v18 = ((char *)(v15)) + 1056;
                    *(float_u *)v18 = f32_max_x86(f32_max_x86(v17, 1e-14f), *(float_u *)v18);
                    v14 = v14 + 1;
                } while (v14 != 256);
            } else {
                v19 = 0;
                do {
                    v20 = v19 << 2;
                    v21 = *(float_u *)(((char *)((void *)this)) + v20 + 32);
                    v22 = (uint64_t)this + (v13 << 2) + 2464;
                    v23 = f32_fma(*(float_u *)v22, this->f0x9f8_f32, f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) * this->f0x9f4_f32;
                    *(float_u *)v22 = v23;
                    if (!(v23 > 1e-14f)) {
                        v23 = 1e-14f;
                    }
                    v24 = ((char *)(v2)) + v20;
                    *(float_u *)v24 = f32_max_x86(v23, *(float_u *)v24);
                    v19 = v19 + 1;
                } while (v19 != 256);
            }
            v6 = this->f0x10_8;
            v9 = v9 + 1;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v6);
    }
    v25 = 0;
    v26 = this->f0x9e0_f32;
    v27 = this->f0x9e4_f32;
    do {
        v28 = (uint64_t)this + (v25 << 2) + 1056;
        v29 = powf(*(uint32_u *)v28, this->f0x9f0_32);
        v30 = as_f32((uint32_t)v29) * this->f0xa04_f32;
        if (v30 > 1.0f) {
            v31 = v30;
        } else {
            v31 = 1.0f;
        }
        if (!(v31 - v26 >= 0.0f)) {
            v32 = this->f0x9ec_f32;
        } else {
            v32 = this->f0x9e8_f32;
        }
        v33 = f32_fma(v32, v31 - v27, v27);
        *(float_u *)v28 = v33;
        this->f0x9e0_f32 = v31;
        this->f0x9e4_f32 = v33;
        v25 = v25 + 1;
        v26 = v31;
        v27 = v33;
    } while (v25 != 256);
    if (v6 == 0) {
        return;
    }
    v34 = ((char *)((void *)this)) + 2572;
    v35 = 0;
    do {
        if (*(uint16_u *)(((char *)(a2)) + (v35 << 1) + 288) == 0xffff) goto continue_145374249;
        if (!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v35 >> 6) << 3) + 8) >> (v35 & 0x3f)) & 1)) goto continue_145374249;
        v36 = *(uint64_u *)(((char *)(a2)) + (v35 << 3));
        if ((((uint64_t)v2 >= v36 + 1024) | (v36 >= (uint64_t)v34)) == 0) {
            v37 = 0;
            do {
                v38 = this->f0xa08_f32;
                v39 = v37 << 2;
                v40 = (void *)(v36 + v39);
                v41 = *(float_u *)v40;
                *(float_u *)v40 = f32_fma(v41, 1.0f - v38, v41 * v38 * this->f0xa00_f32 / *(float_u *)(((char *)((void *)this)) + v39 + 1056));
                v37 = v37 + 1;
            } while (v37 != 256);
        } else {
            v42 = this->f0xa08_f32;
            v43 = zext256_32(as_u32(1.0f - v42));
            v44 = 0;
            do {
                v45 = v44 << 2;
                v46 = (void *)(v36 + v45);
                v47 = *(v256_u *)v46;
                v48 = zext256_32(as_u32(v42 * this->f0xa00_f32));
                *(v256_u *)v46 = v_fmuladd32x8(v_shuffle32x8(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0), v47, v_fdiv32x8(v_fmul32x8(v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0), v47), *(v256_u *)(((char *)((void *)this)) + v45 + 1056)));
                v44 = v44 + 8;
            } while (v44 != 256);
        }
    continue_145374249:
        v35 = v35 + 1;
    } while (v35 != v6);
    return;
}

void sub_1453742e0(struct s_1453742e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    if (a1->f0x49_8 != 1) {
        return;
    }
    if (a1->f0x4a_8 == 1) {
        sub_1406b1a80(((struct s_1406b1a80_0 *)(a1)));
    }
    v1 = a1->f0x30_32;
    v2 = a1->f0x2c_32;
    v3 = a1->f0x28_32;
    v4 = a1->f0x20_32;
    v5 = a1->f0x24_32;
    if (a1->f0x48_8 == 1) {
        sub_144dccdd0(a2, v4, v5, v3, v2, v1, ((uint64_t)(a1)));
    } else {
        sub_144dcd7d0(a2, v4, v5, v3, v2, v1, ((uint64_t)(a1)));
    }
    return;
}
