#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14257fd50.h"

int8_t sub_14257fd50(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint128_t v1, v6, v7, v8;
    void *v2;
    float v3, v9;
    uint32_t v4;
    uint64_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = a1;
    v3 = 3.4028235e38f;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        if (*(uint8_t *)(v2 + 17) == 1) {
            v6 = v_fsub32x4(v1, *(uint128_u *)v2);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v4 = v3 > v9 ? (uint32_t)v5 : v4;
            v3 = f32_min_x86(v9, v3);
        }
        v5 = v5 + 1;
        v2 = v2 + 32;
    } while (a2 != v5);
    if (v4 != -1) {
        *(v256_u *)a4 = *(v256_u *)(a1 + ((uint64_t)v4 << 5));
        return 1;
    }
    return 0;
}
