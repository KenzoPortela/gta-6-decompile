#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94b00.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"

void sub_141f94b00(void *a1)
{
    struct s_14128acf0_0 *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1968);
    if (v1 != NULL) {
        if (a1 != NULL) {
            v2 = *(uint128_t *)a1;
            v3 = v_fsub32x4(v2, *(uint128_u *)((void *)v1 + 48));
            v4 = v_fmul32x4(v2, v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
        sub_14128acf0(v1, 1); return;
    }
    return;
}
