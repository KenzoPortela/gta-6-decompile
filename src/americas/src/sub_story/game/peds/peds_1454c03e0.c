#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c03e0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/network/network_142987e60.h"

int32_t sub_1454c03e0(void *a1, void *a2, uint64_t a3, struct s_1454c03e0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1454c03e0_32 *v1;
    uint32_t v2, v3, v21, v26;
    v256_t v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25;
    uint64_t v10, v13, v19, v27, v32;
    uint128_t v11, v12, v28, v29, v30, v31;

    v1 = (struct s_1454c03e0_32 *)a7;
    v2 = a5;
    v3 = a6;
    if (v2 < v3) {
        v4 = zext256_32(a4->f0x0_32);
        v5 = zext256_32(v1->f0x0_32);
        v6 = zext256_32(v1->f0x4_32);
        v7 = zext256_32(v1->f0x8_32);
        v8 = zext256_32(v2 << 3);
        v9 = or256(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v10 = (uint64_t)v2 << 5;
        v11 = trunc128_256(v9);
        v12 = extract128_256(v9, 128);
        v13 = v3 - (uint64_t)v2;
        for (;;) {
            v14 = v_fsub32x8(*(v256_t *)(a4->f0x8_64 + v10), v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0));
            v15 = v_fsub32x8(*(v256_t *)(a4->f0x10_64 + v10), v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0));
            v16 = v_fsub32x8(*(v256_t *)(a4->f0x18_64 + v10), v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0));
            v17 = v_fmuladd32x8(v16, v16, v_fmuladd32x8(v15, v15, v_fmul32x8(v14, v14)));
            v18 = concat256_128(v12, v11);
            v19 = v10 + 32;
            v20 = and256(v_sgt32x8(v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), v18), v_fcmp_ole32x8(v17, *(v256_u *)(a4->f0x20_64 + v10)));
            v21 = movemask32x8(v20);
            v22 = and256(v20, v18);
            v23 = and256(v20, v17);
            v24 = v_add32x8(v18, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v25 = *(v256_t *)(g_1465f23a0 + (v21 << 5));
            v26 = popcnt32(v21) + (uint32_t)a3;
            v27 = v13 - 1;
            __unknown("unlifted vpermps",   trunc128_256(v25),   trunc128_256(v22),   extract128_256(v25, 128),   extract128_256(v22, 128),   &v28,   &v29);
            __unknown("unlifted vpermps",   trunc128_256(v23),   trunc128_256(v25),   extract128_256(v23, 128),   extract128_256(v25, 128),   &v30,   &v31);
            v32 = (uint64_t)(uint32_t)a3 << 2;
            *(v256_u *)(a1 + v32) = concat256_128(v28, v29);
            *(v256_u *)(a2 + v32) = concat256_128(v30, v31);
            if (v13 == 1) {
                return v26;
            }
            v10 = v19;
            v11 = trunc128_256(v24);
            v12 = extract128_256(v24, 128);
            a3 = v26;
            v13 = v27;
        }
    }
    return a3;
}
