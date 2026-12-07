#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413496a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/script/script_140810270.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"

uint64_t class_1465ec1c0::vf11(void *a2)
{
    return sub_1413498c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t class_1465ec0c0::vf11()
{
    return sub_1413496f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t class_1465ec140::vf11(uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_141349a00(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), &local_18);
}

uint64_t sub_1413496f0(struct s_1413496f0_0 *a1)
{
    int32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v9;
    struct s_1413496f0_32 *v8;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    v8 = ((struct s_1400065c0_32 *)(((char *)(v2)) + (v7 + 16)));
    do {
        sub_141349820(((void *)(v8->f0x10_64)));
        if (v4 == v3) {
            v6 = v3;
            goto continue_b12;
        }
        v6 = v4 + 1;
        for (;;) {
            if ((uint32_t)v6 >= v3) {
                if (__builtin_expect(!!((uint32_t)v6 == v3), 1)) {
                    v6 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) break;
            v6 = (uint32_t)v6 + 1;
        }
    continue_b12:
        v9 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (struct s_1413496f0_32 *)(v9 + 16);
        v4 = v6;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    return v6;
}

void sub_141349820(void *a1)
{
    ((struct class_1465e86b0 *)((struct class_1465e86b0 *)((uint64_t)a1 + 592)))->vf1(); return;
}

uint64_t class_1465e86b0::vf1()
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = this->f0x54_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x60_64;
        v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            v2 = VCALL(v3, 0)(v3);
            v3 = ((char *)(v3)) + 96;
            v4 = v4 - 96;
        } while (v4 != 0);
    }
    return v2;
}

int8_t class_1465ec340::vf0(void *a2)
{
    void *v1;
    uint128_t v2, v4;
    uint8_t v3;

    v1 = ((char *)((void *)this)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    if ((v3 & 7) != 0) {
        v4 = (uint32_t)v2;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
    }
    return v3;
}

uint64_t sub_1413498c0(struct s_1413498c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v9;
    struct s_1413498c0_32 *v8;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (__builtin_expect(!!(v7 == v6), 1)) {
        return v6;
    }
    v8 = ((struct s_1400065c0_32 *)(((char *)(v2)) + (v7 + 16)));
    for (;;) {
        sub_1413499f0(((void *)(v8->f0x10_64)), a2);
        if (__builtin_expect(!!(v4 == v3), 0)) {
            v6 = v3;
        } else {
            v6 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v6 >= v3), 0)) {
                    if ((uint32_t)v6 == v3) {
                        v6 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) break;
                v6 = (uint32_t)v6 + 1;
            }
        }
        v9 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (struct s_1413498c0_32 *)(v9 + 16);
        if (v9 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v4 = v6;
    }
    return v6;
}

void sub_1413499f0(void *a1, void *a2)
{
    ((struct class_1465e86f0 *)((struct class_1465e86f0 *)((uint64_t)a1 + 592)))->vf1(a2); return;
}

uint64_t sub_141349a00(struct s_141349a00_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v9;
    uint64_t v6, v7, v10;
    struct s_141349a00_32 *v8;
    uint128_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    v8 = ((struct s_1400065c0_32 *)(((char *)(v2)) + (v7 + 16)));
    for (;;) {
        local_48 = *(uint128_t *)a2;
        v9 = (void *)v8->f0x10_64;
        sub_141349b40(v9, &local_48);
        if (v4 == v3) {
            v6 = v3;
        } else {
            v6 = v4 + 1;
            for (;;) {
                if ((uint32_t)v6 >= v3) {
                    if (__builtin_expect(!!((uint32_t)v6 == v3), 1)) {
                        v6 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) break;
                v6 = (uint32_t)v6 + 1;
            }
        }
        v10 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (struct s_141349a00_32 *)(v10 + 16);
        if (v10 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v4 = v6;
    }
    return v6;
}

void sub_141349b40(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    ((struct class_1465e86d0 *)((struct class_1465e86d0 *)((uint64_t)a1 + 592)))->vf1(__noarg, ((struct s_14007c4d0_32 *)(&local_18)));
    return;
}

uint64_t class_1465e86d0::vf1(uint64_t a2, struct s_14007c4d0_32 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = this->f0x54_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x60_64;
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    do {
        v5 = (uint64_t)v2 + v4 + 48;
        v6 = *(uint128_t *)v5;
        if ((v_fcmp_une32x4(v6, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v7 = a3->f0xc_32;
            v8 = a3->f0x0_32;
            v9 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = a3->f0x4_32;
            v11 = a3->f0x8_32;
            v12 = v_shuffle32x4(v9, v6, 0, 5, 2, 7);
            v13 = v_shuffle32x4(v9, v6, 4, 1, 2, 7);
            *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v6, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6))));
        }
        v4 = v4 + 64;
    } while (v3 != v4);
    return v3;
}

void class_1465e86f0::vf1(void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v4;
    uint128_t v7, v8, v10, v11;

    v1 = this->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x60_64;
    v3 = (uint64_t)v1 * 112;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((char *)(v5)) + 80;
        v7 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v8 = (uint32_t)v7;
            *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
        }
        v9 = ((char *)(v5)) + 96;
        v10 = *(uint128_t *)v9;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v11 = (uint32_t)v10;
            *(uint128_t *)v9 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
        }
        v4 = v4 + 112;
    } while (v3 != v4);
    return;
}
