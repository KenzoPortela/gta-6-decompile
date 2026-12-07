#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da020.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"

__regs_t sub_1422da020(uint32_t a1)
{
    uint64_t rsi;
    uint128_t xmm0;
    uint32_t v1, v3, v5, v6, v9, v12, v13, v19;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v11, v14, v15, v16, v17, v18;
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(uint32_u *)&g_1474f75b0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return __regs(  0,   xmm0);
    }
    v2 = *(ptr_u *)&g_1474f75b8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    xmm0 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 3472;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, xmm0));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32((uint32_t)v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 216) != a1) goto continue_1422da08b;
                v13 = (v6 << 4) | v12;
                v14 = v12 & 0xf;
                v15 = v14 * 216;
                v16 = v15 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 3472);
                v17 = v13 != -1 ? v16 + 16 : 0;
                if (v13 == -1) {
                    return __regs(  0,   xmm0);
                }
                v18 = *(uint64_u *)(v16 + 104);
                if (v18 == 0) {
                    return __regs(  0,   xmm0);
                }
                __indirect_jump(v18,   v18,   (v17 + 23) & 0xfffffffffffffff0,   v13,   v15,   v10,   v14,   v11);
            continue_1422da08b:
                v19 = ((uint32_t)v11 - 1) & (uint32_t)v11;
                v11 = v19;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return __regs(  0,   xmm0);
}
