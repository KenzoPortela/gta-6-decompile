#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011a0f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"

int8_t sub_14011a0f0(struct s_14011a1a0_0 *a1, struct s_14011a1a0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14011a1a0(a1, a2) ^ 1;
    return v1;
}

int32_t sub_14011a100(void *a1)
{
    if ((uint8_t)sub_14011a130(a1) == 0) {
        return 0;
    }
    return sub_14011a170(a1);
}

int8_t sub_14011a130(void *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    if (__builtin_expect(!!((~*(uint32_u *)a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144f16940(a1 + 4, &local_c);
        v2 = ~local_c;
        v1 = (v2 & 0xfffffff) != 0;
    }
    return v1;
}

int32_t sub_14011a170(void *a1)
{
    if ((uint8_t)sub_14011a130(a1) == 0) {
        return 0;
    }
    return sub_144e7ac10(a1 + 4);
}

int8_t sub_14011a1a0(struct s_14011a1a0_0 *a1, struct s_14011a1a0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14011a220(a1, a2) == 0 || a1->f0x10_64 != a2->f0x10_64 || a1->f0x18_64 != a2->f0x18_64 || a1->f0x20_32 != a2->f0x20_32 || a1->f0x38_32 != a2->f0x38_32 || a1->f0x40_8 != a2->f0x40_8 || a1->f0x41_8 != a2->f0x41_8 || a1->f0x42_8 != a2->f0x42_8 || a1->f0x43_8 != a2->f0x43_8 || a1->f0x44_8 != a2->f0x44_8 || a1->f0x45_8 != a2->f0x45_8), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x48_32;
        v1 = v2 == a2->f0x48_32;
    }
    return v1;
}

int8_t sub_14011a220(struct s_14011a220_0 *a1, struct s_14011a220_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v11, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v38, v39;
    void *v2, *v10, *v13, *v21;
    uint64_t v6, v8, v12, v27, v28;
    uint128_t v18, v22;
    float v29, v30, v31, v32, v33, v34, v35, v36, v37;

    if (__builtin_expect(!!(a1->f0x4_32 != a2->f0x4_32), 0)) {
        return 0;
    }
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 464 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 464;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 464 + v7 * 28;
    if (__builtin_expect(!!(v8 == v6), 0)) {
        return 1;
    }
    v9 = a2->f0x0_32;
    v10 = (void *)a2->f0x8_64;
    v11 = v9 - 1;
    v12 = v8 + 16;
    do {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            return 0;
        }
        v13 = v2 + v12;
        v14 = *(uint32_u *)v13;
        v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
        v17 = (v16 >> 16) ^ v16;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & v11;
            v21 = v10 + (uint64_t)v20 * 464;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(v21 + 16 + ((uint64_t)v25 * 9 + (uint64_t)v25 * 18 + v25)) != v14) goto continue_14011a4da;
                    v26 = (v20 << 4) | v25;
                    v27 = v25 & 0xf;
                    v28 = (uint64_t)(v26 >> 4) * 464 + (uint64_t)v10 + (v27 * 9 + v27 * 18 + v27);
                    if (v26 == -1 || *(uint32_u *)(v13 + 20) != *(uint32_u *)(v28 + 36)) {
                        return 0;
                    }
                    v29 = *(float_u *)(v13 + 4);
                    v30 = *(float_u *)((v26 != -1 ? v28 + 16 : 0) + 4);
                    if (v29 != v30) {
                        return 0;
                    }
                    v31 = *(float_u *)(v13 + 8);
                    v32 = *(float_u *)(v28 + 24);
                    if (v31 != v32) {
                        return 0;
                    }
                    v33 = *(float_u *)(v13 + 12);
                    v34 = *(float_u *)(v28 + 28);
                    if (f32_lessgreater(v33, v34) || f32_unordered(v33, v34) || (v35 = *(float_u *)(v28 + 32), v36 = *(float_u *)(v13 + 16), v37 = v36 - v35, !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36)), f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)))) {
                        return 0;
                    }
                    if (v4 == v3) {
                        v38 = v3;
                        goto break_b27;
                    }
                    v38 = v4 + 1;
                    for (;;) {
                        if (v38 >= v3) {
                            if (__builtin_expect(!!(v38 == v3), 1)) {
                                v38 = v3;
                                goto break_b27;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v38 >> 4) * 464 + (v38 & 0xf)))) goto break_b27;
                        v38 = v38 + 1;
                    }
                continue_14011a4da:
                    v39 = (v24 - 1) & v24;
                    v24 = v39;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                return 0;
            }
            v19 = v20 + 1;
        }
    break_b27:
        v12 = (uint64_t)(v38 >> 4) * 464 + (v38 & 0xf) * 28 + 16;
        v4 = v38;
    } while (v12 != v6 + 16);
    return 1;
}
