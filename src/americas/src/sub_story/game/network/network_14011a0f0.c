#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011a0f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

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
    uint32_t v1, v3, v4, v5, v7, v9, v12, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v44, v45;
    void *v2, *v10, *v14, *v22, *v25;
    uint64_t v6, v8, v11, v13, v29, v30, v31;
    uint128_t v19, v23;
    float v32, v33, v35, v36, v38, v39, v41, v42, v43;
    bool v34, v37, v40;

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
    v11 = v6 + 16;
    v12 = v9 - 1;
    v13 = v8 + 16;
    do {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            return 0;
        }
        v14 = v2 + v13;
        v15 = *(uint32_u *)v14;
        v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
        v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
        v18 = (v17 >> 16) ^ v17;
        v19 = (uint8_t)v18 & 0x7f;
        v20 = v18 >> 7;
        for (;;) {
            v21 = v20 & v12;
            v22 = v10 + (uint64_t)v21 * 464;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v25 + ((uint64_t)v27 * 9 + (uint64_t)v27 * 18 + v27)) != v15) goto continue_14011a4da;
                    v28 = (v21 << 4) | v27;
                    v29 = v27 & 0xf;
                    v30 = (uint64_t)(v28 >> 4) * 464 + (uint64_t)v10 + (v29 * 9 + v29 * 18 + v29);
                    v31 = v28 != -1 ? v30 + 16 : 0;
                    if (v28 == -1 || *(uint32_u *)(v14 + 20) != *(uint32_u *)(v30 + 36)) {
                        return 0;
                    }
                    v32 = *(float_u *)(v14 + 4);
                    v33 = *(float_u *)(v31 + 4);
                    v34 = f32_unordered(v32, v33);
                    if (f32_lessgreater(v32, v33) || v34) {
                        return 0;
                    }
                    v35 = *(float_u *)(v14 + 8);
                    v36 = *(float_u *)(v30 + 24);
                    v37 = f32_unordered(v35, v36);
                    if (f32_lessgreater(v35, v36) || v37) {
                        return 0;
                    }
                    v38 = *(float_u *)(v14 + 12);
                    v39 = *(float_u *)(v30 + 28);
                    v40 = f32_unordered(v38, v39);
                    if (f32_lessgreater(v38, v39) || v40 || (v41 = *(float_u *)(v30 + 32), v42 = *(float_u *)(v14 + 16), v43 = v42 - v41, !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42)), f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43)))) {
                        return 0;
                    }
                    if (v4 == v3) {
                        v44 = v3;
                        goto break_b27;
                    }
                    v44 = v4 + 1;
                    for (;;) {
                        if (v44 >= v3) {
                            if (__builtin_expect(!!(v44 == v3), 1)) {
                                v44 = v3;
                                goto break_b27;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v44 >> 4) * 464 + (v44 & 0xf)))) goto break_b27;
                        v44 = v44 + 1;
                    }
                continue_14011a4da:
                    v45 = (v26 - 1) & v26;
                    v26 = v45;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                return 0;
            }
            v20 = v21 + 1;
        }
    break_b27:
        v13 = (uint64_t)(v44 >> 4) * 464 + (v44 & 0xf) * 28 + 16;
        v4 = v44;
    } while (v13 != v11);
    return 1;
}
