#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

struct class_1465007b0 *sub_140abfe70(struct s_140abfeb0_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465007b0 *v1;

    v1 = (struct class_1465007b0 *)sub_144f97130(1008);
    if (v1 != NULL) {
        ((struct class_1465007b0 *)(v1))->ctor(a1, a4);
    }
    return v1;
}

struct class_1465007b0 *class_1465007b0::ctor(struct s_140abfeb0_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v38, *v41, *v44, *v46;
    struct s_140abfeb0_32 *v3, *v47;
    struct s_140abfeb0_33 *v4;
    struct s_140abfeb0_35 *v5;
    uint64_t v6, v14, v20, v26, v32, v36;
    uint128_t v7, v8, v10, v16, v22, v28, v35, v39, v42, v45;
    int32_t v11, v17, v23, v29, v34;
    uint16_t v13, v19, v25, v31;
    uint32_t v37, v40, v43, v48;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(16, a3, 0);
    this->vt = ((struct class_1465007b0_vtbl *)((void *)&g_1465007b0));
    this->f0xa0_64 = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    memset(((char *)((void *)this)) + 168, 0, 776);
    this->f0x3b8_64 = 0;
    this->f0x3c0_32 = 0;
    v1 = ((char *)((void *)this)) + 976;
    v2 = ((char *)((void *)this)) + 992;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    v3 = (struct s_140abfeb0_32 *)a2->f0x20_64;
    v4 = (struct s_140abfeb0_33 *)sub_145248630(v3->f0x5c_32);
    if (v4 != NULL) {
        this->f0x9c_32 = -((uint32_t)v4->f0xd0_8 & 1);
    }
    v5 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(sub_144e91330(v3))) + 16)));
    v6 = sub_1401d7580(((void *)(v5->f0x10_64)), v5->f0x18_16, 0xab0285f5);
    VCALL(a2, 71)(a2, local_a8);
    *(uint128_t *)v2 = *(uint128_t *)&local_a8[16];
    *(uint128_t *)v1 = *(uint128_t *)local_a8;
    v7 = *(uint128_t *)v1;
    local_b8 = v7;
    sub_140ac04e0(local_a8, &local_b8);
    v8 = *(uint128_t *)local_a8;
    v9 = ((char *)((void *)this)) + 172;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        local_1c8 = v8;
        v10 = *(uint128_t *)v2;
        local_158 = v10;
        local_148 = v7;
        if (__builtin_expect(!!((uint8_t)sub_140ac0500(&local_148, &local_158, &local_1c8) != 0), 0)) {
            v11 = this->f0xa8_32;
            this->f0xa8_32 = v11 + 1;
            v12 = ((char *)(v9)) + ((int64_t)v11 << 4);
            *(uint64_u *)v12 = v_ftosi_rtz32x4(v8);
            *(uint64_u *)(((char *)(v12)) + 8) = 0;
            v13 = this->f0x3c0_16;
            if (v13 != this->f0x3c2_16) {
                v14 = v13;
            } else {
                sub_143747c60(((struct s_143747c60_0 *)(((char *)((void *)this)) + 952)), (uint64_t)v13 + 16, v13);
                v14 = this->f0x3c0_16;
            }
            v15 = (void *)this->f0x3b8_64;
            this->f0x3c0_16 = v14 + 1;
            *(uint128_t *)(((char *)(v15)) + ((uint32_t)((uint64_t)(uint16_t)v14 * 3) << 4)) = v8;
            v10 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
        }
        v16 = v_fadd32x4(v8, 0x3f80000000000000);
        local_1c8 = v16;
        local_178 = v10;
        local_168 = v7;
        if (__builtin_expect(!!((uint8_t)sub_140ac0500(&local_168, &local_178, &local_1c8) != 0), 0)) {
            v17 = this->f0xa8_32;
            this->f0xa8_32 = v17 + 1;
            v18 = ((char *)(v9)) + ((int64_t)v17 << 4);
            *(uint64_u *)v18 = v_ftosi_rtz32x4(v16);
            *(uint64_u *)(((char *)(v18)) + 8) = 0;
            v19 = this->f0x3c0_16;
            if (v19 != this->f0x3c2_16) {
                v20 = v19;
            } else {
                sub_143747c60(((struct s_143747c60_0 *)(((char *)((void *)this)) + 952)), (uint64_t)v19 + 16, v19);
                v20 = this->f0x3c0_16;
            }
            v21 = (void *)this->f0x3b8_64;
            this->f0x3c0_16 = v20 + 1;
            *(uint128_t *)(((char *)(v21)) + ((uint32_t)((uint64_t)(uint16_t)v20 * 3) << 4)) = v16;
            v10 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
        }
        v22 = v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f800000));
        local_1c8 = v22;
        local_198 = v10;
        local_188 = v7;
        if (__builtin_expect(!!((uint8_t)sub_140ac0500(&local_188, &local_198, &local_1c8) != 0), 0)) {
            v23 = this->f0xa8_32;
            this->f0xa8_32 = v23 + 1;
            v24 = ((char *)(v9)) + ((int64_t)v23 << 4);
            *(uint64_u *)v24 = v_ftosi_rtz32x4(v22);
            *(uint64_u *)(((char *)(v24)) + 8) = 0;
            v25 = this->f0x3c0_16;
            if (v25 != this->f0x3c2_16) {
                v26 = v25;
            } else {
                sub_143747c60(((struct s_143747c60_0 *)(((char *)((void *)this)) + 952)), (uint64_t)v25 + 16, v25);
                v26 = this->f0x3c0_16;
            }
            v27 = (void *)this->f0x3b8_64;
            this->f0x3c0_16 = v26 + 1;
            *(uint128_t *)(((char *)(v27)) + ((uint32_t)((uint64_t)(uint16_t)v26 * 3) << 4)) = v22;
            v10 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
        }
        v28 = v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_1c8 = v28;
        local_1b8 = v10;
        local_1a8 = v7;
        if ((uint8_t)sub_140ac0500(&local_1a8, &local_1b8, &local_1c8) != 0) {
            v29 = this->f0xa8_32;
            this->f0xa8_32 = v29 + 1;
            v30 = ((char *)(v9)) + ((int64_t)v29 << 4);
            *(uint64_u *)v30 = v_ftosi_rtz32x4(v28);
            *(uint64_u *)(((char *)(v30)) + 8) = 0;
            v31 = this->f0x3c0_16;
            if (v31 != this->f0x3c2_16) {
                v32 = v31;
            } else {
                sub_143747c60(((struct s_143747c60_0 *)(((char *)((void *)this)) + 952)), (uint64_t)v31 + 16, v31);
                v32 = this->f0x3c0_16;
            }
            v33 = (void *)this->f0x3b8_64;
            this->f0x3c0_16 = v32 + 1;
            *(uint128_t *)(((char *)(v33)) + ((uint32_t)((uint64_t)(uint16_t)v32 * 3) << 4)) = v28;
        }
    } else {
        local_1c8 = v8;
        v34 = this->f0xa8_32;
        v35 = *(uint128_t *)v2;
        local_d8 = v35;
        local_c8 = v7;
        if ((uint8_t)sub_140ac0500(&local_c8, &local_d8, &local_1c8) == 0) {
            v36 = (uint32_t)v34;
        } else {
            v37 = v34 + 1;
            this->f0xa8_32 = v37;
            v38 = ((char *)(v9)) + ((int64_t)v34 << 4);
            *(uint64_u *)v38 = v_ftosi_rtz32x4(v8);
            *(uint64_u *)(((char *)(v38)) + 8) = 0;
            v35 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
            v36 = v37;
        }
        v39 = v_fadd32x4(v8, 0x3f80000000000000);
        local_1c8 = v39;
        local_f8 = v35;
        local_e8 = v7;
        if ((uint8_t)sub_140ac0500(&local_e8, &local_f8, &local_1c8) != 0) {
            v40 = v36 + 1;
            this->f0xa8_32 = v40;
            v41 = ((char *)(v9)) + ((int64_t)(int32_t)v36 << 4);
            *(uint64_u *)v41 = v_ftosi_rtz32x4(v39);
            *(uint64_u *)(((char *)(v41)) + 8) = 0;
            v35 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
            v36 = v40;
        }
        v42 = v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f800000));
        local_1c8 = v42;
        local_118 = v35;
        local_108 = v7;
        if ((uint8_t)sub_140ac0500(&local_108, &local_118, &local_1c8) != 0) {
            v43 = v36 + 1;
            this->f0xa8_32 = v43;
            v44 = ((char *)(v9)) + ((int64_t)(int32_t)v36 << 4);
            *(uint64_u *)v44 = v_ftosi_rtz32x4(v42);
            *(uint64_u *)(((char *)(v44)) + 8) = 0;
            v35 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
            v36 = v43;
        }
        v45 = v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_1c8 = v45;
        local_138 = v35;
        local_128 = v7;
        if ((uint8_t)sub_140ac0500(&local_128, &local_138, &local_1c8) != 0) {
            this->f0xa8_32 = v36 + 1;
            v46 = ((char *)(v9)) + ((int64_t)(int32_t)v36 << 4);
            *(uint64_u *)v46 = v_ftosi_rtz32x4(v45);
            *(uint64_u *)(((char *)(v46)) + 8) = 0;
        }
    }
    v47 = (struct s_140abfeb0_32 *)a2->f0x20_64;
    if (v47 != NULL) {
        v48 = v47->f0x48_32;
        this->f0xa0_32 = v47->f0x38_32;
        this->f0xa4_32 = v48;
    }
    return this;
}

void sub_140ac04e0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_fround_rdn32x4(v_fmul32x4(u128(0x3b0000003b000000, 0x3b0000003b000000), *(uint128_u *)a2));
    *(uint128_t *)a1 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return;
}

uint64_t sub_140ac0500(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_58;
    uint8_t local_48[32];

    local_58 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    sub_140ac0560(local_48, &local_58);
    v2 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&local_48[16]) & v_fcmp_ole32x4(*(uint128_t *)local_48, *(uint128_u *)a2));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 3) == 0);
}

void sub_140ac0560(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_fmul32x4(u128(0x4400000044000000, 0x4400000044000000), *(uint128_u *)a2);
    *(uint64_u *)a1 = v1;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = v_fadd32x4(v1, u128(0x4400000044000000, 0x4400000044000000));
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    return;
}
