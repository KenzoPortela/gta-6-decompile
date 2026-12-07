#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142add730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"

struct s_142adda50_1 *sub_142add730(void *a1, struct s_142adda50_1 *a2)
{
    sub_142adda50(a1, a2);
    return a2;
}

uint64_t class_146324a90::vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1, v4, v11, v17, v19, v20, v22;
    struct s_142add750_32 *v2;
    uint64_t v3, v6, v7, v9, v10, v12, v16;
    uint16_t v5, v14, v15;
    void *v8, *v13, *v18, *v21, *v23;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_142add750_32 *)this->f0x20_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    do {
        v4 = a2->f0x4_32;
        v5 = v2->f0x8_16;
        if (v5 == 0) {
            v6 = 0;
            v7 = 0xfffe;
        } else {
            v8 = (void *)v2->f0x0_64;
            v9 = (uint32_t)v5 << 4;
            v10 = 0;
            do {
                v11 = a2->f0x4_32;
                v12 = *(uint64_u *)(((char *)(v8)) + v10);
                v13 = (void *)a2->f0x8_64;
                v10 = v10 + 16;
                a2->f0x4_32 = v11 + 1;
                *(uint64_u *)(((char *)(v13)) + ((uint64_t)v11 << 3)) = v12;
            } while (v9 != v10);
            v14 = v2->f0x8_16;
            if (v14 == 2) goto continue_142add80c;
            v6 = v14;
            v7 = (uint16_t)(v14 - 2);
        }
        v15 = v4 + v6 - 1;
        v16 = v4 + (uint32_t)v7;
        for (;;) {
            v17 = a3->f0x4_32;
            v18 = (void *)a3->f0x8_64;
            v19 = v16 - 1;
            a3->f0x4_32 = v17 + 1;
            *(uint16_u *)(((char *)(v18)) + ((uint64_t)v17 << 1)) = v19;
            v20 = a3->f0x4_32;
            v21 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v20 + 1;
            *(uint16_u *)(((char *)(v21)) + ((uint64_t)v20 << 1)) = v16;
            v22 = a3->f0x4_32;
            v23 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v22 + 1;
            *(uint16_u *)(((char *)(v23)) + ((uint64_t)v22 << 1)) = v15;
            if ((uint16_t)v7 != 1) {
                v16 = v19;
                v7 = (v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 - 1);
            } else {
                break;
            }
        }
    continue_142add80c:
        v2 = ((struct s_140040120_33 *)(((char *)((void *)v2)) + 16));
    } while ((uint64_t)v2 != v3);
    return v3;
}

int32_t class_146324a90::vf25()
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return sub_142adda30(this->f0x10_16);
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v5 + (uint32_t)sub_142adda30(*(uint16_u *)(((char *)(v2)) + v4 + 8));
        v4 = v4 + 16;
        v5 = v6;
    } while (v3 != v4);
    return v6;
}

int8_t class_146324a90::vf26(struct s_14033a450_0 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142add880_32 *v3;
    uint32_t local_2c;

    local_2c = a3;
    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = sub_142add920(this->f0x28_32, this->f0x2c_32, a2, &local_2c, this->f0x8_64, this->f0x10_16);
    } else {
        v3 = (struct s_142add880_32 *)this->f0x20_64;
        v4 = ((uint64_t)v1 << 4) + (uint64_t)v3;
        do {
            v2 = sub_142add920(this->f0x28_32, this->f0x2c_32, a2, &local_2c, v3->f0x0_64, v3->f0x8_16);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v3 = ((struct s_140038110_0 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != v4);
    }
    return v2;
}

int8_t sub_142add920(float a1, uint128_t a2, struct s_1406816d0_0 *a3, void *a4, uint64_t a5, uint16_t a6)
{
    uint16_t v1;
    uint64_t v2, v5, v12, v14;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v13;
    int64_t v15;
    uint128_t v16;
    uint128_t local_148;
    uint8_t local_138[240];

    v1 = a6;
    v2 = sub_142adda30(v1);
    v3 = *(uint32_u *)a4;
    v4 = v3 - (uint32_t)v2;
    if (v3 >= (uint32_t)v2) {
        *(uint32_u *)a4 = v4;
    } else {
        v5 = a5;
        if ((uint32_t)v2 != 1) {
            v6 = (uint32_t)v1 - 1;
            v7 = v3 * 14;
            v8 = v7 + 15;
            v9 = v7 | 1;
            v10 = (v8 >= v6 ? v6 : v8) - v9;
            v11 = v10 + 1;
            local_148 = *(uint128_t *)v5;
            if (v10 != -1) {
                v12 = (uint64_t)v11 << 4;
                v13 = v9;
                v14 = 0;
                do {
                    *(uint128_t *)(local_138 + v14) = *(uint128_t *)(v5 + ((uint64_t)v13 << 4));
                    v14 = v14 + 16;
                    v13 = v13 + 1;
                } while (v12 != v14);
            }
            v5 = (uint64_t)&local_148;
            v15 = v10 + 2;
            v16 = insert128(a2, as_u32(as_f32((uint32_t)a2) + a1), 0, 32);
        } else {
            v15 = v1;
            v16 = insert128(a2, as_u32(as_f32((uint32_t)a2) + a1), 0, 32);
        }
        sub_1406816d0(a3, ((void *)(v5)), v15, v16, a1);
    }
    return v3 < (uint32_t)v2;
}

int32_t sub_142adda30(uint32_t a1)
{
    return (uint32_t)(((uint64_t)((a1 - 2) >> 1) * 0x92492493) >> 34) + 1;
}

void sub_142adda50(void *a1, struct s_142adda50_1 *a2)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    VCALL(a1, 9)(a1, &local_48, &local_58);
    v2 = v_fsub32x4(local_58, local_48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    VCALL(a1, 4)(a1, ((char *)((void *)a2)) + 48);
    *(uint128_t *)a2 = v_fmul32x4(v2, *(uint128_u *)a2);
    v3 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v3 = v_fmul32x4(v2, *(uint128_u *)v3);
    *(uint128_t *)v1 = v_fmul32x4(v2, *(uint128_u *)v1);
    return;
}
