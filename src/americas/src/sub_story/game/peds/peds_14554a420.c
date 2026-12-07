#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14554a420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"

int8_t sub_14554a420(struct s_14554a420_0 *a1, void *a2)
{
    int32_t v1;
    int64_t v2, v3, v7, v8, v11, v12, v14, v15;
    int32_t v4, v5, v6, v13;
    void *v9, *v10;
    uint128_t v16, v17, v18, v19;

    v1 = a1->f0x2ec0_32;
    if (__builtin_expect(!!(v1 == 16), 1)) {
        return 0;
    }
    v3 = *(uint64_u *)&g_14ab83ef0;
    v2 = *(uint64_u *)&g_14ab83ed0;
    v4 = ((int64_t)((uint64_t)a2 - v2) >> 4) * 1495681951922396077;
    if (__builtin_expect(!!(v4 >= v3 || v4 == -1), 0)) {
        v5 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
        if (((v5 == -1) | (v5 >= *(uint64_u *)&g_14ab83f20)) != 0) {
            v6 = 0x3fff;
        } else {
            v6 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v5 << 1)) << 16) + (uint64_t)(v5 & 0x3fff) + 0x4000;
        }
    } else {
        v6 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v4 << 1)) << 16) | (v4 & 0x3fff);
    }
    if (v1 == 0) {
        return 0;
    }
    v7 = (int64_t)v1 << 5;
    v8 = 0;
    do {
        if (*(uint32_u *)((void *)a1 + v8 + 0x2cc0) == v6) {
            return 0;
        }
        v8 = v8 + 32;
    } while (v7 != v8);
    if (v1 < 1) {
        return 0;
    }
    v9 = *(ptr_u *)&g_14ab83ee8;
    v10 = *(ptr_u *)&g_14ab83ed8;
    if (v2 == 0) {
        v11 = 0;
        for (;;) {
            v11 = v11 + 32;
            if (v7 == v11) {
                return 0;
            }
        }
    }
    v12 = 0;
    do {
        v13 = *(uint32_u *)((void *)a1 + v12 + 0x2cc0);
        v14 = (uint64_t)v13 & 0x3fff;
        if (v14 == 0x3fff || (v13 & 0xc000) != 0 || v3 <= v14) goto continue_14554a580;
        if (v13 >> 16 != *(uint16_u *)(v9 + (v14 << 1)) || !((*(uint32_u *)(v10 + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> (v13 & 0x1f)) & 1)) goto continue_14554a580;
        v15 = v14 * 592;
        v16 = v_fsub32x4(*(uint128_t *)(a2 + 32), *(uint128_u *)(v2 + v15 + 32));
        if (10.0f > as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2) & 0x7fffffff)) {
            v17 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    continue_14554a580:
        v12 = v12 + 32;
    } while (v7 != v12);
    return 0;
}
