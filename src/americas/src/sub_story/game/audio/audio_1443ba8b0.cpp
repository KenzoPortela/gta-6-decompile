#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14139f3f0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

void class_1465f6450::vf1()
{
    int32_t v1;
    uint128_t v2, v3, v4, v9;
    float v5, v6;
    uint32_t v7, v8;
    void *v10;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x84_8 != 1) {
        return;
    }
    if (this->f0x85_8 != 0) {
        return;
    }
    if (this->f0x10_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14523d380(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)), &local_5c, &local_58) == 0) {
        return;
    }
    v1 = this->f0x80_32;
    if (local_5c != 1) {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 80), local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    } else {
        v7 = this->f0x88_32;
    }
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v1 << 2) + 96) = v7;
    if (v1 != 7) {
        v8 = v1 + 1;
        this->f0x80_32 = v8;
        sub_1443baa60(v8, &local_28);
        v9 = this->f0x88_32;
        v10 = ((char *)((void *)this)) + 80;
        local_38 = v_fmuladd32x4(local_28, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v10);
        local_48 = *(uint128_t *)v10;
        sub_1443baae0(this, &local_48, &local_38);
    } else {
        this->f0x84_16 = 256;
        sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)));
    }
    return;
}

void class_1465f6450::vf2()
{
    struct s_1452dfd90_0 *v1;

    this->f0x84_16 = 0;
    this->f0x80_32 = 0;
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(this->f0x40_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1443baa60(uint32_t a1, void *a2)
{
    uint128_t v1;

    *(uint128_t *)a2 = 0;
    if (a1 > 7) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = 0x3f800000;
        break;
    case 1:
        v1 = u128(0x3f34fdf400000000, 0xbf34fdf43f34fdf4);
        break;
    case 2:
        v1 = 0xbf80000000000000;
        break;
    case 3:
        v1 = u128(0xbf34fdf400000000, 0xbf34fdf4bf34fdf4);
        break;
    case 4:
        v1 = u128(0xbf80000000000000, 0xbf800000);
        break;
    case 5:
        v1 = u128(0xbf34fdf400000000, 0x3f34fdf4bf34fdf4);
        break;
    case 6:
        v1 = 0x3f80000000000000;
        break;
    case 7:
        v1 = u128(0x3f34fdf400000000, 0x3f34fdf43f34fdf4);
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_1443baae0(struct s_1443baae0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    struct s_1400d0320_1 *v12;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v9;
    local_dc8 = v10;
    sub_1451ae4b0(v11, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 0x20020c4;
    v12 = (struct s_1400d0320_1 *)a1->f0x40_64;
    if (v12 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v12, 0);
    }
    sub_14544d320(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 16)), ((struct s_140095710_0 *)(local_8c8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v13 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_1443bad40(void *a1, void *a2)
{
    bool v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint128_t v8;
    uint128_t local_38;

    v1 = *(float_u *)(((char *)(a1)) + 96) > *(float_u *)(((char *)(a1)) + 100);
    v2 = !(*(float_u *)(((char *)(a1)) + ((uint64_t)v1 << 2) + 96) > *(float_u *)(((char *)(a1)) + 104)) ? (uint32_t)v1 : 2;
    v3 = !(*(float_u *)(((char *)(a1)) + ((uint64_t)v2 << 2) + 96) > *(float_u *)(((char *)(a1)) + 108)) ? v2 : 3;
    v4 = !(*(float_u *)(((char *)(a1)) + ((uint64_t)v3 << 2) + 96) > *(float_u *)(((char *)(a1)) + 112)) ? v3 : 4;
    v5 = !(*(float_u *)(((char *)(a1)) + ((uint64_t)v4 << 2) + 96) > *(float_u *)(((char *)(a1)) + 116)) ? v4 : 5;
    v6 = !(*(float_u *)(((char *)(a1)) + ((uint64_t)v5 << 2) + 96) > *(float_u *)(((char *)(a1)) + 120)) ? v5 : 6;
    v7 = !(*(float_u *)(((char *)(a1)) + ((uint64_t)v6 << 2) + 96) > *(float_u *)(((char *)(a1)) + 124)) ? v6 : 7;
    sub_1443baa60(v7, &local_38);
    v8 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)v7 << 2) + 96);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_38);
    return;
}

struct class_1465f6470 *class_1465f6470::deleting_dtor(uint32_t a2)
{
    ((struct class_1465f6450 *)((struct class_1465f6450 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1465f6470::vf1(uint64_t x1)
{
    bool v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6;
    void *v8;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x84_8 != 1) {
        return;
    }
    if (this->f0x85_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0xa5_8 == 1 && (this->f0xa4_8 != 1 || this->f0xa6_8 == 1)), 1)) {
        ((struct class_1465f6450 *)((struct class_1465f6450 *)this))->vf1(); return;
    }
    if (this->f0x10_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14523d380(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)), &local_5c, &local_58) == 0) {
        return;
    }
    v1 = local_5c != 1;
    if (v1) {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 80), local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        this->f0xa0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        this->f0xa4_8 = 0;
    } else {
        this->f0xa0_32 = this->f0x88_32;
        this->f0xa4_8 = 1;
        if (this->f0xa6_8 == 0) {
            this->f0x84_16 = 256;
            sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)));
        }
    }
    if (this->f0xa7_8 != 1 || this->f0xa6_8 != 0) {
        if (__builtin_expect(!!(!v1 && this->f0xa6_8 != 1), 0)) {
            this->f0xa5_8 = 1;
            return;
        }
        this->f0x80_32 = 0;
        sub_1443baa60(0, &local_28);
        v7 = this->f0x88_32;
        v8 = ((char *)((void *)this)) + 80;
        local_38 = v_fmuladd32x4(local_28, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v8);
        local_48 = *(uint128_t *)v8;
        sub_1443baae0(((struct class_1465f6450 *)(this)), &local_48, &local_38);
    } else {
        this->f0x84_16 = 256;
        sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)));
    }
    this->f0xa5_8 = 1;
    return;
}

uint64_t class_1465f6470::vf2()
{
    ((struct class_1465f6450 *)((struct class_1465f6450 *)this))->vf2();
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0x100000000;
    return 0x100000000;
}
