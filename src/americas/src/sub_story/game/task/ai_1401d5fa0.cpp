#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t class_146415e10::vf87()
{
    struct s_1401d5fa0_32 *v1;
    struct s_1401d5fa0_33 *v2;
    uint128_t v3, v4;
    uint32_t v5;
    uint128_t local_28;

    v1 = (struct s_1401d5fa0_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1401d5fa0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1401d5fa0_32 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1401d5fa0_33 *)((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf141();
    if ((uint8_t)(uint64_t)v2 == 0) {
        v3 = 0;
    } else {
        v2 = (struct s_1401d5fa0_33 *)this->f0x2c0_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            if ((v2->f0x968_8 & 1) != 0 || (this->f0x2b0_8 & 2) == 0) {
                v2 = (struct s_1401d5fa0_33 *)((struct class_146415300 *)((struct class_146415300 *)this))->vf142(((struct s_140005a50_0 *)(&local_28)));
                v4 = local_28;
            } else {
                v4 = *(uint128_t *)(((char *)((void *)this)) + 848);
            }
            v3 = v_shuffle32x4(v4, 1, 0, 1, 2, 4);
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        v1 = (struct s_1401d5fa0_32 *)v2;
    } else {
        v5 = this->f0xd0_32;
        local_28 = v3;
        v1 = (struct s_1401d5fa0_32 *)sub_1401d6230(((struct s_1401d6230_0 *)(((char *)((void *)v1)) + 848)), (uint32_t)((int32_t)(v5 << 21) >> 21), (uint32_t)((int32_t)(v5 << 18) >> 29), (uint32_t)((int32_t)(v5 << 14) >> 28), 0x7c6d11b6, ((uint64_t)(&local_28)));
    }
    return (uint64_t)v1;
}

void *sub_1401d6090(struct s_1401d6090_0 *a1)
{
    struct s_1401d6090_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1401d6090_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xac59a5c0)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

int32_t class_1465f5630::vf141()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1401d6140(((struct class_1466d7820 *)(this)));
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = VCALL(v1, 7)(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t class_1466e1680::vf7()
{
    return (this->f0x3d8_8 & 1) == 0;
}

void *sub_1401d6140(struct s_1401d6140_0 *a1)
{
    struct s_1401d6140_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1401d6140_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xc1c1ee50)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

struct s_140005a50_0 *class_146415300::vf142(struct s_140005a50_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)this->f0x2f0_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)(v1)) + 64);
        v3 = *(uint128_t *)(((char *)(v1)) + 112);
        v4 = *(uint128_t *)(((char *)(v1)) + 80);
        v5 = *(uint128_t *)(((char *)(v1)) + 96);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 592);
        v7 = a2->f0x0_32;
        v8 = a2->f0x4_32;
        v9 = a2->f0x8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3))));
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 576);
    return a2;
}

uint64_t sub_1401d6230(struct s_1401d6230_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v9, v12;
    void *v2, *v11, *v13;
    int32_t v3, v7;
    struct s_1401d6230_32 *v5;
    uint64_t v6, v10;
    struct s_1452e2b10_0 *v8;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a1->f0x16c_32;
    v4 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    if (v3 >= 1) {
        v5 = ((struct s_1401d6230_32 *)(((char *)((void *)a1)) + 368));
        v6 = (uint32_t)v3;
        do {
            if ((v5->f0x0_32 ^ v4) > 255) goto continue_1401d6286;
            v7 = v5->f0x4_32;
            if (((v7 ^ v1) & 0x7fffffff) != 0) goto continue_1401d6286;
            if (__builtin_expect(!!(v7 < 0), 0)) {
                v8 = (struct s_1452e2b10_0 *)v5->f0x10_64;
                if (v8 == NULL) {
                    v9 = v7;
                    v10 = v1;
                } else {
                    v10 = sub_1452e2b10(v8, v5->f0x8_16);
                    v9 = v5->f0x4_32;
                }
                v5->f0x10_64 = 0;
                v5->f0x4_32 = v9 & 0x7fffffff;
            } else {
                if (*(uint128_u *)&v5->f0x8_16 == *(uint128_u *)v2) {
                    return v1;
                }
                v10 = v1;
            }
            v11 = ((char *)((void *)v5)) + 8;
            *(uint128_u *)v11 = *(uint128_u *)v2;
            return v10;
        continue_1401d6286:
            v5 = ((struct s_1401d6230_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if ((uint32_t)v3 == a1->f0x168_32) {
        return v1;
    }
    v12 = v1 & 0x7fffffff;
    a1->f0x16c_32 = v3 + 1;
    v13 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v3 * 24;
    *(uint32_u *)(((char *)(v13)) + 368) = v4 | 0xff;
    *(uint32_u *)(((char *)(v13)) + 372) = v12;
    v11 = ((char *)(v13)) + 376;
    if (*(uint128_u *)v11 == *(uint128_u *)v2) {
        return v12;
    }
    *(uint128_u *)v11 = *(uint128_u *)v2;
    v10 = v12;
    return v10;
}
