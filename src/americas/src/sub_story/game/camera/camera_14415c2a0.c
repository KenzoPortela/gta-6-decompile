#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c2a0.h"

uint128_t sub_14415c2a0(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v9, v10, v13;
    uint128_t v4, v5, v6, v8, v11, v12;
    void *v7, *v14, *v15;

    v1 = ((uint32_t)a4 + 7) >> 3;
    if (a3 == NULL) {
        if (a4 != 0) {
            v2 = v1 << 4;
            v3 = 0;
            v4 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   a1,   v3,   &v5,   &v6);
                v7 = a2 + (v3 << 1);
                v3 = v3 + 16;
                v4 = v_fadd32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)v7, v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v4), v_fsub32x4(*(uint128_t *)(v7 + 16), v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            } while (v2 != v3);
            v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        }
    } else if (a4 != 0) {
        v9 = v1 << 4;
        v10 = 0;
        v4 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v10,   &v11,   &v12);
            v13 = v10 << 1;
            v14 = a2 + v13;
            v15 = a3 + v13;
            v10 = v10 + 16;
            v4 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v14, v12), *(uint128_u *)v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v4), v_fmul32x4(v_fsub32x4(*(uint128_t *)(v14 + 16), v11), *(uint128_u *)(v15 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        } while (v9 != v10);
        v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    v4 = 0;
    v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
}
