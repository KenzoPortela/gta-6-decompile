#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

int32_t sub_1451f9ae0(struct s_1451f9ae0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1451f9ae0_32 *v1;
    uint128_t v2, v3, v4, v6, v12, v14, v15, v16;
    uint64_t v5, v11, v17;
    void *v7, *v8, *v9, *v10;
    uint32_t v13, v18, v19;

    v1 = (struct s_1451f9ae0_32 *)a5;
    if (a2 != 0) {
        v2 = a1->f0x0_32;
        v3 = a1->f0x4_32;
        v4 = a1->f0x8_32;
        v5 = (uint64_t)a2 << 4;
        v6 = a3;
        v7 = (void *)v1->f0x8_64;
        v8 = (void *)v1->f0x18_64;
        v9 = (void *)v1->f0x28_64;
        v10 = (void *)v1->f0x38_64;
        v11 = 0;
        v12 = u128(0x300000002, 0x100000000);
        v13 = 0;
        for (;;) {
            v14 = v_fsub32x4(*(uint128_t *)(v7 + v11), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            v15 = v_fsub32x4(*(uint128_t *)(v8 + v11), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
            v16 = v_fsub32x4(*(uint128_t *)(v9 + v11), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            v17 = v11 + 16;
            v18 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v16, v16, v_fmuladd32x4(v15, v15, v_fmul32x4(v14, v14))), *(uint128_u *)(v10 + v11)) & v_sgt32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v12));
            v19 = popcnt32(v18) + v13;
            *(uint128_u *)(a4 + ((uint64_t)v13 << 2)) = pshufb(v12, *(uint128_u *)(g_1465f2250 + (v18 << 4)));
            if (v5 == v17) {
                return v19;
            }
            v11 = v17;
            v12 = v_add32x4(v12, u128(0x400000004, 0x400000004));
            v13 = v19;
        }
    }
    return 0;
}
