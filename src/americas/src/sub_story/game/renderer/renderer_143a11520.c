#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"

void sub_143a11520(void *a1, float a2)
{
    uint64_t v1, v4, v6;
    void *v2, *v5, *v7, *v12, *v13;
    float v3;
    uint32_t v8, v9, v10, v11, v14, v18, v19;
    uint128_t v15, v16, v17;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83ed0;
    v3 = a2 * a2;
    v5 = *(ptr_u *)&g_14ab83ed8;
    v4 = (v1 >> 5) & 0xffffffff;
    v6 = 0;
    do {
        v7 = v5 + (v6 << 2);
        v8 = ctz32(*(uint32_u *)v7);
        if (v8 > 31) goto continue_143a115d9;
        v9 = (uint32_t)v6 << 5;
        v10 = v8;
        v11 = 0xffffffff;
        do {
            v12 = v2 + (uint64_t)(v10 | v9) * 592;
            v13 = v12 + 292;
            v14 = *(uint32_u *)v13;
            if (!((v14 >> 10) & 1) && (v15 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 32)), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                *(uint32_u *)v13 = v14 | 8;
            }
            v18 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
            v19 = ctz32(*(uint32_u *)v7 & v18);
            v10 = v19;
            v11 = v18;
        } while (v10 < 32);
    continue_143a115d9:
        v6 = v6 + 1;
    } while (v6 != v4);
    return;
}
