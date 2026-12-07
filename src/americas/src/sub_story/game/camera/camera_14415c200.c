#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c200.h"

__regs_t sub_14415c200(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1, v3, v5, v6;
    uint128_t v2, v4;

    if (a3 == NULL) {
        if (a4 != 0) {
            rax = ((uint32_t)a4 + 3) >> 2 << 4;
            v1 = 0;
            v2 = 0;
            do {
                v3 = v1 + 16;
                v2 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(a2 + v1), *(uint128_u *)(a1 + v1)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v2);
                v1 = v3;
            } while (rax != v1);
            v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        }
    } else if (a4 != 0) {
        rax = ((uint32_t)a4 + 3) >> 2 << 4;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v5 + 16;
            v2 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2 + v5), *(uint128_u *)(a1 + v5)), *(uint128_u *)(a3 + v5)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v2);
            v5 = v6;
        } while (rax != v5);
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    }
    v2 = 0;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}
