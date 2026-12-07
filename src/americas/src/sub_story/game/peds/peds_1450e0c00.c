#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

uint64_t sub_1450e0c00(struct s_1450e0c00_0 *a1)
{
    struct s_143c7f120_0 *v1;
    int32_t v2, v15, v25;
    void *v3, *v6, *v8, *v14, *v23;
    struct s_1450e0c00_34 *v4;
    uint32_t v5, v11, v12, v22, v24;
    uint64_t v7, v9, v10, v16, v18;
    v256_t v13, v17, v19;
    uint128_t v20, v21;

    sub_1450e0ca0(a1);
    v1 = *(ptr_u *)(a1->f0x0_64 + 352);
    if (__builtin_expect(!!((void *)v1 != sub_14503f490), 0)) {
        v1 = (struct s_143c7f120_0 *)((fn_t)v1)(a1);
        if (v1 != NULL) {
            v1 = (struct s_143c7f120_0 *)sub_143c7f120(v1, -8.0f);
        }
    }
    if ((a1->f0xc2_8 & 1) == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0xd0_32;
    if ((v2 >> 13) & 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c7f120_0 *)sub_1451ba520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)((void *)v1 + 80);
    v4 = *(ptr_u *)(v3 + ((uint64_t)((v2 >> 11) & 3) << 3) + 16);
    v5 = v4->f0xa8_32;
    if (v5 < 1) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
        return (uint64_t)v3;
    }
    v6 = (void *)v4 + 88;
    v7 = (int64_t)v5 << 3;
    v8 = (void *)v4 + v7 + 88;
    v3 = v6;
    v9 = v7;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v9 == 8) {
            v3 = v8;
            break;
        }
        v3 = v3 + 8;
        v9 = v9 - 8;
    }
    if (__builtin_expect(!!((uint64_t)v3 == (uint64_t)v6 + v7), 1)) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
        return (uint64_t)v3;
    }
    v10 = (uint64_t)v3 - (uint64_t)v6;
    v3 = (void *)(v10 >> 3);
    if ((int32_t)(uint32_t)(v10 >> 3) < 0) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
        return (uint64_t)v3;
    }
    v11 = v5 - 1;
    if (v11 > (int32_t)(uint32_t)(v10 >> 3)) {
        v12 = (uint64_t)v3 + 1;
        v13 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v14 = (void *)v4 + ((uint64_t)((uint32_t)(v10 >> 3) & 0x7fffffff) << 3) + 96;
        v15 = ~(uint32_t)(v10 >> 3) + (v11 > v12 ? v11 : v12);
        v16 = ((uint64_t)v15 + 4) & 0xfffffffffffffffc;
        v17 = or256(v_shuffle64x4(zext256_32(v15), zext256_32(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = 0;
        do {
            v19 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17), v_eq32x8(v13, v13));
            __unknown("unlifted vpmaskmovq mem=read",   v14,   v18,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
            __unknown("unlifted vpmaskmovq mem=rw",   v14,   v18,   trunc128_256(v19),   v21,   extract128_256(v19, 128),   v20);
            v18 = v18 + 4;
        } while (v16 != v18);
    }
    v4->f0xa8_32 = v11;
    v22 = v4->f0xbc_32 - 1;
    if (v22 > (int32_t)(uint32_t)(v10 >> 3)) {
        v3 = (void *)(uint64_t)((uint32_t)(v10 >> 3) & 0x7fffffff);
        for (;;) {
            v23 = (void *)v4 + (uint64_t)v3;
            v3 = v3 + 1;
            *(uint8_t *)(v23 + 176) = *(uint8_t *)(v23 + 177);
            v24 = v4->f0xbc_32 - 1;
            if (v24 <= (int32_t)(uint64_t)v3) {
                v25 = v24;
                break;
            }
        }
    } else {
        v25 = v22;
    }
    v4->f0xbc_32 = v25;
    a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
    return (uint64_t)v3;
}

void sub_1450e0ca0(struct s_1450e0ca0_0 *a1)
{
    struct s_1450e0ca0_32 *v1;
    struct s_1404823f0_0 *v2;
    uint32_t v3;

    if (__builtin_expect(!!((a1->f0xc5_8 & 0x10) != 0), 0)) {
        v1 = (struct s_1450e0ca0_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = (struct s_1404823f0_0 *)sub_144da10f0(v1->f0x9c_32);
            v3 = a1->f0xd0_32;
            sub_1404823f0(v2, (uint32_t)((int32_t)(v3 << 21) >> 21), (uint32_t)((int32_t)(v3 << 18) >> 29), (uint32_t)((int32_t)(v3 << 14) >> 28));
            a1->f0xc5_8 = a1->f0xc5_8 & 0xef;
        }
    }
    return;
}
