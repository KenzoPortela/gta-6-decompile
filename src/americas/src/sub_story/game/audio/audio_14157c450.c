#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157c450.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_14157c450(struct s_14157c450_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v8;
    void *v2, *v6, *v9, *v10, *v12, *v15, *v19, *v21, *v23, *v25, *v27;
    uint32_t v4, v5, v17, v22;
    uint64_t v7, v18, v20;
    v256_t v11, v13, v14, v24, v26, v28, v29, v30;
    uint32_t v16;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    v2 = (void *)a1 + 16;
    v3 = *(uint128_t *)v2;
    local_98 = v3;
    local_88 = v1;
    v4 = (uint32_t)sub_14157c7b0(&local_88, &local_98);
    v5 = v4;
    v6 = (void *)a1->f0x20_64;
    for (;;) {
        v7 = a1->f0x28_64;
        local_c8 = v3;
        local_b8 = v1;
        sub_14157c770(&local_b8, &local_c8, &local_a8, v5);
        if (__builtin_expect(!!((uint64_t)v6 < v7), 0)) {
            v8 = local_a8;
            do {
                v9 = v6 + 16;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)v6, *(uint128_u *)v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8)) & 7) == 0), 0)) {
                    v6 = v6 + 48;
                } else {
                    v10 = (void *)(v7 - 48);
                    v11 = *(v256_u *)v10;
                    v12 = (void *)(v7 - 32);
                    *(v256_u *)&local_f8[16] = *(v256_u *)v12;
                    *(v256_u *)local_f8 = v11;
                    *(v256_u *)v12 = *(v256_u *)v9;
                    v13 = *(v256_u *)v6;
                    *(v256_u *)v10 = v13;
                    v14 = *(v256_u *)local_f8;
                    *(v256_u *)v9 = *(v256_u *)&local_f8[16];
                    *(v256_u *)v6 = v14;
                    v7 = (uint64_t)v10;
                }
            } while ((uint64_t)v6 < v7);
            v15 = (void *)a1->f0x20_64;
            if (v7 != (uint64_t)v15 && v6 != v15) break;
            v6 = v15;
        }
        v16 = v5 + 1;
        v17 = v16 - (mulhi_s32((uint32_t)v16, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v16 * 1431655766) >> 63)) * 3;
        if (v17 != v4) goto continue_14157c634;
        v18 = a1->f0x28_64;
        v19 = v6;
        v20 = 0;
        while ((uint64_t)v19 != v18) {
            v21 = v19 + 48;
            v20 = v20 + *(uint32_u *)(v19 + 32);
            v19 = v21;
        }
        v22 = v20 / (int32_t)((uint32_t)((v18 - (uint64_t)v6) >> 4) * 0xaaaaaaab);
        if (__builtin_expect(!!(v18 <= (uint64_t)v6), 1)) {
            v15 = v6;
            break;
        }
        do {
            if (*(uint32_u *)(v6 + 32) >= v22) {
                v23 = (void *)(v18 - 48);
                v24 = *(v256_u *)v23;
                v25 = (void *)(v18 - 32);
                *(v256_u *)&local_f8[16] = *(v256_u *)v25;
                *(v256_u *)local_f8 = v24;
                v26 = *(v256_u *)v6;
                v27 = v6 + 16;
                *(v256_u *)v23 = v26;
                *(v256_u *)v25 = *(v256_u *)v27;
                v28 = *(v256_u *)local_f8;
                *(v256_u *)v27 = *(v256_u *)&local_f8[16];
                *(v256_u *)v6 = v28;
                v18 = (uint64_t)v23;
            } else {
                v6 = v6 + 48;
            }
        } while ((uint64_t)v6 < v18);
        v15 = (void *)a1->f0x20_64;
        break;
    continue_14157c634:
        v5 = v17;
        v3 = *(uint128_t *)v2;
        v1 = *(uint128_t *)a1;
    }
    sub_14157c700(local_f8, v15, v6);
    v29 = *(v256_u *)&local_f8[16];
    *(v256_u *)a2 = *(v256_u *)local_f8;
    *(v256_u *)(a2 + 16) = v29;
    sub_14157c700(local_f8, v6, a1->f0x28_64);
    v30 = *(v256_u *)&local_f8[16];
    *(v256_u *)a3 = *(v256_u *)local_f8;
    *(v256_u *)(a3 + 16) = v30;
    return;
}

struct s_14157c700_0 *sub_14157c700(struct s_14157c700_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    int32_t v3;
    uint64_t v4, v5, v6;
    void *v7;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205;
    if (v3 >= 2) {
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (v4 << 4) + (v4 << 5);
        v6 = 48;
        do {
            v7 = a2 + v6;
            v6 = v6 + 48;
            v1 = v_fmin_x86_32x4(*(uint128_t *)v7, v1);
            v2 = v_fmax_x86_32x4(*(uint128_t *)(v7 + 16), v2);
        } while (v5 != v6);
    }
    *(uint128_t *)a1 = v1;
    *(uint128_t *)((void *)a1 + 16) = v2;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_64 = (uint64_t)a3;
    return a1;
}

void sub_14157c770(void *a1, void *a2, void *a3, int32_t a4)
{
    *(uint128_t *)a3 = v_select32x4(*(uint128_t *)(g_1465adbc0 + ((int64_t)a4 << 4)), v_fmul32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    return;
}

int32_t sub_14157c7b0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = (uint32_t)v1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v5 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    return (uint32_t)v_select32x4(v_fcmp_olt32x4(v4, v3), v_fcmp_uge32x4(v5, v3) & 2, v_select32x4(v_fcmp_olt32x4(v5, v4), u128(0x100000001, 0x100000001), 2));
}
