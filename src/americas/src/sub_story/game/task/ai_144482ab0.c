#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144482ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14447f650.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"

int32_t sub_144482ab0(void *a1, void *a2, void *a3)
{
    struct s_14476b840_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_u *)a1;
    v1 = (struct s_14476b840_0 *)sub_14447f6b0(&local_68);
    if (v1 != NULL) {
        v2 = *(uint128_t *)a3;
        v3 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v1 + 256), u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f));
        v4 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)((void *)v1 + 240));
        v5 = *(uint128_t *)a2;
        v6 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v4, v3);
        v7 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = v_fmuladd32x4(v_fneg32x4(v5), u128(0x3f0000003f000000, 0x3f0000003f000000), v7);
        v9 = v_fadd32x4(v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), v7), v_fmuladd32x4(v_fneg32x4(v4), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3)));
        v10 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v10, v6), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (v_shuffle32x4(v11, v11, 0, 1, 6, 6) == 0) {
            local_88 = v2;
            local_78 = v5;
            v12 = sub_14476b840(v1, &local_78, &local_88);
            return v12;
        }
    }
    return 0;
}
