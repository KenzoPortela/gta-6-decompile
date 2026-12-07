#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a218c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13a50.h"

int8_t sub_143a218c0(void *a1, struct s_143a218c0_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a2 + 32;
    local_38 = *(uint128_t *)v1;
    v2 = *(ptr_u *)(*(uint64_u *)a1 + 24);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2, &local_38, &local_28)   != 0) {
            v3 = *(uint128_t *)v1;
            v4 = v_fsub32x4(local_38, local_28);
            v5 = v_fmul32x4(v3, v3);
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_143a13a50(a2, *(uint64_u *)a1, a3);
            }
        }
    }
    return a2->f0x60_32 == 0;
}
