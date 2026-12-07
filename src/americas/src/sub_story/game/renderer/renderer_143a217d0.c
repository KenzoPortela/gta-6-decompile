#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a217d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13970.h"

int8_t sub_143a217d0(void *a1, struct s_143a217d0_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = *(ptr_u *)*(uint64_u *)a1;
    local_38 = v2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 27))(v3, &local_38, &local_48)   != 0) {
        v4 = v_fsub32x4(v2, local_48);
        v5 = *(uint128_t *)v1;
        v6 = v_fmul32x4(v5, v5);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_143a13970(a2, *(uint64_u *)*(uint64_u *)a1, a3);
        }
    }
    return a2->f0x60_32 == 0;
}
