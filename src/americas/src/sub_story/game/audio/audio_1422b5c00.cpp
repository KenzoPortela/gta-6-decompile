#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5c00.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t class_1461a3e80::vf44(void *a2)
{
    uint32_t v1;
    uint32_t v2;
    float v3, v5, v6, v9, v11, v13, v14, v15, v16, v17, v18;
    uint128_t v4, v12;
    uint64_t v7, v19;
    uint8_t v8, v10;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 > 429655459) {
        if (v1 < 1225117962) {
            if (__builtin_expect(!!(v1 == 429655460), 0)) {
                if (this->f0x229_8 == 1) {
                    v2 = this->f0x20c_32;
                    if (v2 == 2) {
                        v3 = f32_fma(this->f0x1bc_f32, this->f0x1c4_f32, -540.0f);
                        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < -540.0f), u128(0xc4070000c4070000, 0xc4070000c4070000), (uint128_t)as_u32(f32_min_x86(this->f0x1c8_f32, v3)));
                        v5 = this->f0x1e0_f32;
                        v6 = as_f32((uint32_t)v4) - v5;
                        if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))), f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
                            return v2;
                        }
                        this->f0x1e0_32 = v4;
                        v7 = 8192;
                        return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
                    }
                    if (v2 != 1) {
                        return v2;
                    }
                    v7 = 4096;
                    return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
                }
            } else if (v1 == 575131775) {
                if (this->f0x235_8 != 1) {
                    v7 = 0x4000;
                    return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
                }
                v7 = 0x8000;
                return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
            }
        } else {
            if (v1 == 1225117962) {
                sub_1422b6060(this, this->f0x230_8);
                if (this->f0x233_8 == 1) {
                    this->f0x234_8 = 1;
                }
                v7 = 2048;
                return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
            }
            if (v1 == 1341653022) {
                v8 = this->f0x236_8;
                if (this->f0x231_8 != 1) {
                    if (v8 == 0) {
                        this->f0x226_8 = 1;
                    } else {
                        this->f0x228_8 = 1;
                    }
                } else if (v8 == 0) {
                    this->f0x225_8 = 1;
                } else {
                    this->f0x227_8 = 1;
                }
                v7 = 0x80000;
                return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
            }
            if (v1 == 1448769092 && this->f0x21d_8 == 0) {
                v7 = 0x400000;
                return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
            }
        }
    } else if (v1 < -1679056079) {
        if (v1 == -2102382160) {
            if (this->f0x21f_8 != 1) {
                return (uint32_t)v1;
            }
            v9 = f32_fma(this->f0x1b8_f32 * 432.0f, this->f0x1b4_f32, -4.0f);
            this->f0x1dc_32 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0xc0800000, as_u32(f32_min_x86(-4.0f + this->f0x1c4_f32, v9)), 0, 32);
            v7 = 1024;
            return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
        }
        if (v1 == -2079981220) {
            sub_1422b6060(this, this->f0x230_8);
            v10 = this->f0x236_8;
            if (this->f0x230_8 != 1) {
                if (v10 == 0) {
                    this->f0x222_8 = 1;
                } else {
                    this->f0x224_8 = 1;
                }
            } else if (v10 == 0) {
                this->f0x221_8 = 1;
            } else {
                this->f0x223_8 = 1;
            }
            v7 = 0x40000;
            return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
        }
    } else {
        if (v1 == -1679056079) {
            v11 = f32_fma(this->f0x1b0_f32, this->f0x1c4_f32, -540.0f);
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < -540.0f), u128(0xc4070000c4070000, 0xc4070000c4070000), (uint128_t)as_u32(f32_min_x86(this->f0x1cc_f32, v11)));
            v13 = this->f0x1d4_f32;
            v14 = as_f32((uint32_t)v12) - v13;
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12))), f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
                return (uint32_t)v1;
            }
            this->f0x1d4_32 = v12;
            v7 = 512;
            return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
        }
        if (v1 == -885283924) {
            if (this->f0x21c_8 == 1) {
                v7 = 0x20000;
                return sub_14076c100(((struct s_14050c330_0 *)(this)), v7);
            }
        } else if (v1 == 102408080) {
            v15 = f32_fma(this->f0x1c0_f32, this->f0x1c4_f32, -540.0f);
            v16 = this->f0x5d4_f32;
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -540.0f), u128(0xc4070000c4070000, 0xc4070000c4070000), (uint128_t)as_u32(f32_min_x86(this->f0x1cc_f32, v15))));
            v18 = v17 - v16;
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)), f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
                return (uint32_t)v1;
            }
            this->f0x5d4_f32 = v17;
            return (uint32_t)v1;
        }
    }
    local_c = v1;
    v19 = sub_142a224f0(((struct class_14630f060 *)(this)), &local_c);
    return v19;
}

uint64_t class_1461a3e80::vf45(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x5aae9029) {
        return sub_14076c100(((struct s_14050c330_0 *)(this)), 0x800000);
    }
    if (v1 != 0xe8a46e18) {
        local_4 = v1;
        v2 = sub_142a22570(((struct class_14630f060 *)(this)), &local_4);
    } else {
        this->f0x229_8 = 0;
        v2 = v1;
    }
    return v2;
}

uint128_t class_1461a3e80::vf51()
{
    this->f0x158_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    return 0;
}

void sub_1422b6060(struct s_1422b6060_0 *a1, uint8_t a2)
{
    float v1, v3, v5, v6, v7, v8;
    uint128_t v2, v4;

    v1 = a1->f0x1b8_f32 * 432.0f;
    if (a2 != 0) {
        v2 = (uint128_t)as_u32(v1 + 108.0f);
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    a1->f0x1c4_32 = v2;
    v3 = as_f32((uint32_t)v2) + -540.0f;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < -540.0f), 0, 32), 0xc4070000, (uint128_t)as_u32(f32_min_x86(0.0f, v3)));
    a1->f0x1cc_32 = v4;
    v5 = f32_fma(as_f32((uint32_t)v2), a1->f0x1b0_f32, -540.0f);
    a1->f0x1d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < -540.0f), 0xc4070000, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v5)), 0, 32));
    if (a1->f0x21f_8 == 1) {
        v6 = f32_fma(v1, a1->f0x1b4_f32, -4.0f);
        a1->f0x1dc_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v2) + -4.0f, v6));
    }
    if (a1->f0x21c_8 == 1) {
        v7 = as_f32((uint32_t)v2) + -111.0f;
        a1->f0x1e8_32 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v2) + -3.0f, v7));
        v8 = f32_fma(as_f32((uint32_t)v2), a1->f0x1c0_f32, -540.0f);
        a1->f0x5d4_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v8 < -540.0f), 0, 32), u128(0xc4070000c4070000, 0xc4070000c4070000), insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v8)), 0, 32));
    }
    return;
}
