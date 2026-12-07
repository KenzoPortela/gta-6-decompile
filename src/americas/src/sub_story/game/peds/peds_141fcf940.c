#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcf940.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/peds/peds_141fcf810.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

struct s_141fcf940_16 *sub_141fcf940(void *a1, uint64_t a2, struct s_141fcf940_2 *a3)
{
    uint128_t xmm0;
    uint16_t v1, v3, v6, v8;
    uint128_t v2, v4, v5, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v30;
    void *v12;
    struct s_141fcf940_32 *v26;
    float v27, v28;
    uint64_t v29;
    struct s_141fcf940_16 *v31;

    v1 = a3->f0x7c_16;
    v2 = insert128(xmm0, v1, 0, 16);
    v3 = a3->f0x78_16;
    __unknown("unlifted vcvtph2ps",   v3,   &v4);
    __unknown("unlifted vcvtph2ps",   v1,   &v5);
    v6 = a3->f0x7a_16;
    v7 = insert128(v4, v6, 0, 16);
    v8 = a3->f0x76_16;
    v9 = insert128(v4, v8, 0, 16);
    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v4))) {
        __unknown("unlifted vcvtph2ps",   v8,   &v10);
        __unknown("unlifted vcvtph2ps",   v6,   &v11);
        if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v10))) goto L_b2;
    }
    a3->f0x7a_16 = v8;
    a3->f0x7c_16 = v3;
    v12 = *(ptr_u *)a1;
    __unknown("unlifted vcvtph2ps",   v8,   &v13);
    __unknown("unlifted vcvtph2ps",   v6,   &v14);
    v15 = VTCALL(v12, 1)(a1, v9, v8);
    __unknown("unlifted vcvtph2ps",   v1,   &v16);
    __unknown("unlifted vcvtps2ph",   v14,   &v7);
    __unknown("unlifted vcvtps2ph",   v16,   &v17);
    a3->f0x7a_16 = v7;
    v2 = insert128(v7, (uint16_t)v17, 0, 16);
    a3->f0x7c_16 = v17;
    if (as_f32((uint32_t)v14) > as_f32((uint32_t)v13)) {
        if (0.0f > as_f32((uint32_t)v15)) {
            if (as_f32((uint32_t)v15) > as_f32((uint32_t)v14 ^ 0x80000000)) {
                v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                __unknown("unlifted vcvtph2ps",   a3->f0x76_16,   &v19);
                __unknown("unlifted vcvtps2ph",   insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v19))), 0, 32),   &v7);
                a3->f0x7a_16 = v7;
            }
        }
    }
    __unknown("unlifted vcvtph2ps",   v1,   &v20);
    __unknown("unlifted vcvtph2ps",   v3,   &v21);
    if (as_f32((uint32_t)v20) > as_f32((uint32_t)v21)) {
        if (as_f32((uint32_t)v15) > 0.0f && as_f32((uint32_t)v16) > as_f32((uint32_t)v15)) {
            __unknown("unlifted vcvtph2ps",   a3->f0x78_16,   &v22);
            __unknown("unlifted vcvtps2ph",   insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v22))), 0, 32),   &v23);
            a3->f0x7c_16 = v23;
            v2 = insert128(v7, (uint16_t)v23, 0, 16);
        }
    }
L_b2:
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v7,   &v24);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v2,   &v25);
    v26 = (struct s_141fcf940_32 *)a3->f0x40_64;
    if ((uint8_t)sub_144fbdf20(v26, a3->f0x50_64) != 0) {
        v27 = as_f32((uint32_t)v25 ^ 0x80000000);
        v28 = as_f32((uint32_t)v24);
    } else {
        v27 = as_f32((uint32_t)v24 ^ 0x80000000);
        v28 = as_f32((uint32_t)v25);
    }
    v29 = a3->f0x8_64;
    if (v26->f0x20_16 == 4) {
        v30 = sub_1411243c0(v29);
    } else {
        v30 = sub_140686df0(v29);
    }
    v31 = (struct s_141fcf940_16 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
    if (v31 != NULL) {
        v31->f0x80_f32 = v27 * as_f32((uint32_t)v30);
        v31->f0x84_f32 = as_f32((uint32_t)v30) * v28;
    }
    return v31;
}
