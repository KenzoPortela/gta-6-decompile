#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140873120.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1408734d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145306040.h"
#include "unsorted/1455060a0.h"

uint64_t class_146401770::vf7(uint8_t a2)
{
    uint64_t r15;
    uint64_t v1, v4, v6, v13, v19, v25;
    int32_t v2;
    struct s_140873120_33 *v3;
    uint8_t v5, v7, v9, v10, v14, v15, v17, v20, v21;
    uint128_t v8, v11, v16, v23, v24;
    struct s_140873120_32 *v12;
    struct s_144e4df70_0 *v18;
    struct s_144e4df70_0 *v22;
    uint128_t local_78;

    v1 = this->f0x140_64;
    if (v1 != 0 && this->f0x148_8 == a2) {
        v2 = this->f0x14c_32;
        this->f0x14c_32 = v2 - 1;
        if (v2 <= 1) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf50));
            sub_1455060a0(v3, ((void *)(v1)));
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, ((void *)(v1)));
            }
            this->f0x140_64 = 0;
        }
    }
    v4 = sub_1408734d0(a2);
    v5 = this->f0x150_8;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    if ((uint8_t)v4 != 0) {
        v7 = (v5 & 0xfd) | ((uint8_t)(v6 << 1) & 2);
        this->f0x150_8 = v7;
        v6 = (r15 & 0xffffffffffffff00) | v7;
    }
    v8 = this->f0xe0_32;
    if (a2 != 0) {
        v9 = v6;
    } else {
        v9 = v6;
        if (((uint8_t)v6 & 4) != 0) {
            v10 = (uint8_t)v6 & 0xfb;
            this->f0x150_8 = v10;
            v9 = v10;
            v8 = 0;
        }
    }
    v11 = this->f0xe4_32;
    v12 = (struct s_140873120_32 *)this->f0x8_64;
    v13 = sub_144ee2e60(v12, 2);
    v14 = (uint8_t)v13 ^ 1;
    v15 = (uint8_t)v4 & ((uint8_t)v6 >> 1) & v14;
    if (v15 != (uint8_t)(((uint32_t)this->f0x11_8 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        if ((v9 & 4) != 0) {
            v16 = 0;
        } else {
            v16 = v11;
        }
        v17 = (uint32_t)1 << (a2 & 0x1f);
        if (a2 != 3) {
            v16 = v11;
        }
        v18 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v12->f0x8_64)), a2);
        sub_144ffb0b0(v18, 0xd0d20193, v15);
        sub_144e4df00(v18, 0x398a3fa7, v8);
        v19 = sub_144e4df00(v18, 0x8102a8ca, v16);
        v20 = this->f0x11_8;
        if (v15 == 0) {
            v21 = v20 & ~v17;
            this->f0x11_8 = v21;
            return (v19 & 0xffffffffffffff00) | v21;
        }
        this->f0x11_8 = v20 | v17;
        v12 = (struct s_140873120_32 *)this->f0x8_64;
    } else if (v15 == 0) {
        return (v13 & 0xffffffffffffff00) | v14;
    }
    v22 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v12->f0x8_64)), a2);
    if (((uint8_t)this->f0x40_16 & 1) == 0) {
        v23 = 0;
    } else {
        v23 = 0x3f800000;
    }
    sub_144e4df00(v22, 0x2e8cf4d4, v23);
    if (((uint8_t)this->f0x40_16 & 2) == 0) {
        v24 = 0;
    } else {
        v24 = 0x3f800000;
    }
    sub_144e4df00(v22, 0xe464bff5, v24);
    sub_144fe4690(v22, 0x404def49, ((char *)((void *)this)) + 48);
    local_78 = *(uint128_t *)(((char *)((void *)this)) + 112);
    sub_144fe4690(v22, 0xb5018858, &local_78);
    sub_144e4df00(v22, 0x2157d0cd, insert128(0x42652ee0, as_u32(57.295776f * this->f0xac_f32), 0, 32));
    sub_144e4df00(v22, 0x3b4f9cdd, insert128(0x42652ee0, as_u32(57.295776f * this->f0xb0_f32), 0, 32));
    sub_144e4df00(v22, 0x635870fb, insert128(0x42652ee0, as_u32(57.295776f * this->f0xb4_f32), 0, 32));
    sub_144e4df00(v22, 0x35d19198, insert128(0x42652ee0, as_u32(57.295776f * this->f0xb8_f32), 0, 32));
    sub_144e4df00(v22, 0xace5b52e, this->f0xbc_32);
    sub_144e4df00(v22, 0x84464615, this->f0xc0_32);
    sub_144e4df00(v22, 0x95a355e6, this->f0xc4_32);
    sub_144e4df00(v22, 0x8c88faba, this->f0xc8_32);
    sub_144e4df00(v22, 0xaefc55b2, this->f0xd4_32);
    sub_144e4df00(v22, 0x2bc77922, this->f0xd8_32);
    sub_144e4df00(v22, 0xb6a015f3, this->f0xdc_32);
    sub_144e4df00(v22, 0x1e5b0023, this->f0x10c_32);
    sub_144e4df00(v22, 0xff1e9e1d, this->f0x110_32);
    sub_144e4df00(v22, 0x90f7e7da, this->f0x114_32);
    sub_144e4e150(v22, 0x6e011763, (uint8_t)(((uint32_t)this->f0x40_16 & 4) >> 2));
    local_78 = this->f0x124_64;
    v25 = sub_144e4e490(v22, 0xb92d271f, &local_78);
    return v25;
}
