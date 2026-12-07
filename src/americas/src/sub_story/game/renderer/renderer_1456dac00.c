#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_14081b150.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_1456dac00(struct s_1456dac00_0 *a1, struct s_1456dac00_1 *a2, void *a3)
{
    void *v1, *v2;
    int64_t v3, v4, v9, v15;
    struct s_1456dac00_32 *v5;
    v256_t v6;
    uint32_t v7, v8, v11, v12;
    struct s_1456dac00_33 *v10;
    bool v13;
    struct s_14081b050_1 *v14;
    uint128_t local_48;
    uint128_t local_38;

    sub_14081b150(a2);
    v2 = (void *)a2 + 80;
    v1 = (void *)a1 + 1696;
    if (v1 != v2) {
        v3 = a2->f0xb0_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            ((fn_t)v3)(v2, v1);
        }
        v4 = a1->f0x6f8_64;
        if (v4 != 0) {
            ((fn_t)v4)(v2, v1);
        }
        a2->f0xa0_64 = a1->f0x6f0_64;
        a2->f0xa8_64 = v4;
        a2->f0xb0_64 = a1->f0x700_64;
    }
    v5 = (struct s_1456dac00_32 *)VCALL(a1, 22)(a1);
    v6 = *(v256_u *)((void *)v5 + 16);
    *(v256_u *)a2 = *(v256_u *)v5;
    *(v256_u *)((void *)a2 + 16) = v6;
    sub_144fdafd0((void *)a2 + 48, (void *)v5 + 48);
    v7 = v5->f0x48_32;
    a2->f0x4b_32 = v5->f0x4b_32;
    a2->f0x48_32 = v7;
    v8 = a1->f0x18_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0;
            a2->f0xd0_64 = v13 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64;
            a2->f0xd8_64 = (uint64_t)a3;
            v14 = (struct s_14081b050_1 *)(v13 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64);
            goto L_b8;
        }
    }
    a2->f0xd8_64 = (uint64_t)a3;
    a2->f0xd0_64 = 0;
    v14 = NULL;
L_b8:
    sub_14081aff0((void *)a1 + 320, &local_38, v14, a1->f0x7cc_32, a1->f0x7d0_32, 0);
    *(uint128_t *)((void *)a2 + 192) = local_38;
    a2->f0xe0_32 = a1->f0x7d8_32;
    v15 = a1->f0x7cc_64;
    local_48 = v15;
    a2->f0xe4_8 = (uint8_t)sub_1456dae30(&local_48);
    a2->f0xf4_8 = ((uint8_t)(v15 >> 32) & 0x40) == 0;
    a2->f0xf5_8 = (uint8_t)(v15 >> 21) & 1;
    a2->f0xf8_8 = (uint8_t)(v15 >> 62) & 1;
    a2->f0xf9_8 = (uint8_t)(a1->f0x7d4_32 >> 9) & 1;
    a2->f0xf0_32 = a1->f0x7f4_32;
    return;
}

int8_t sub_1456dae30(void *a1)
{
    return (v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_u *)a1 & u128(0x400000080, 0x400000080), u128(0x400000080, 0x400000080))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}
