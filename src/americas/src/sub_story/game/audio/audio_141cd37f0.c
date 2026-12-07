#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"

int8_t sub_141cd37f0(void *a1)
{
    uint64_t v1, v2, v4, v6, v29, v30, v32, v33;
    void *v3, *v5, *v8, *v15, *v31;
    uint8_t v7;
    uint32_t v9, v10, v12, v13, v14, v17, v23, v26, v27, v28, v34, v35, v36, v37, v38, v39;
    uint128_t v11, v16, v18, v20, v22, v24, v25;
    float v19, v21;
    uint8_t local_b5;
    uint8_t local_b4[20];
    uint8_t local_a0[24];

    v1 = *(uint64_u *)&g_14ab83ef0;
    *(uint32_u *)local_b4 = 0;
    local_b5 = 0;
    v2 = v1 + 31;
    if ((v2 & 0x1fffffffe0) != 0) {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = 0;
        v6 = (v2 >> 5) & 0xffffffff;
        v5 = *(ptr_u *)&g_14ab83ed0;
        v7 = 0;
        do {
            v8 = v3 + (v4 << 2);
            v9 = *(uint32_u *)v8;
            v10 = ctz32(v9);
            if (v10 >= 32) goto continue_b3;
            v11 = *(uint128_t *)a1;
            v12 = (uint32_t)v4 << 5;
            v13 = v10;
            v14 = 0xffffffff;
            for (;;) {
                v15 = v5 + (uint64_t)(v13 | v12) * 592;
                v16 = *(uint128_t *)(v15 + 32);
                v17 = *(uint32_u *)(v15 + 196);
                if (__builtin_expect(!!(v17 - 6 > 4), 1)) {
                    v18 = *(uint32_u *)(v15 + 212);
                    v19 = *(float_u *)(v15 + 208);
                    *(uint64_u *)&local_b4[12] = v6;
                    *(ptr_u *)&local_b4[4] = v5;
                    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v17, v18,   &v20);
                    v21 = v19 * as_f32((uint32_t)v20);
                    v5 = *(ptr_u *)&local_b4[4];
                    v6 = *(uint64_u *)&local_b4[12];
                } else {
                    v21 = *(float_u *)(v15 + 216);
                }
                v22 = v_fsub32x4(v16, v11);
                v23 = v7;
                v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v17 != 0 ? v23 : (!(v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) ? v23 : 1);
                v27 = v14 & ~((uint32_t)1 << (v13 & 0x1f));
                v28 = ctz32(*(uint32_u *)v8 & v27);
                if (__builtin_expect(!!(v28 < 32), 0)) {
                    v13 = v28;
                    v7 = v26;
                    v14 = v27;
                } else {
                    break;
                }
            }
            local_b5 = v26;
            v7 = v26;
        continue_b3:
            v4 = v4 + 1;
        } while (v4 != v6);
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            return 1 & 1;
        }
    }
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)&local_a0[8] = local_b4;
    v29 = *(uint64_u *)&g_14ab83f20 + 31;
    *(ptr_u *)&local_a0[16] = &local_b5;
    if (__builtin_expect(!!((v29 & 0x1fffffffe0) == 0), 1)) {
        return 0 & 1;
    }
    v30 = (v29 >> 5) & 0xffffffff;
    v31 = *(ptr_u *)&g_14ab83f08;
    v32 = 0;
    do {
        v33 = v32 << 2;
        v34 = ctz32(*(uint32_u *)(v31 + v33));
        if (v34 >= 32) goto continue_b14;
        v35 = (uint32_t)v32 << 5;
        v36 = v34;
        v37 = 0xffffffff;
        for (;;) {
            sub_141cd3a40(local_a0, (uint64_t)(v36 | v35) * 304 + *(uint64_u *)&g_14ab83f00);
            v31 = *(ptr_u *)&g_14ab83f08;
            v38 = v37 & ~((uint32_t)1 << (v36 & 0x1f));
            v39 = ctz32(*(uint32_u *)(v31 + v33) & v38);
            if (v39 > 31) break;
            v36 = v39;
            v37 = v38;
        }
    continue_b14:
        v32 = v32 + 1;
    } while (v32 != v30);
    return local_b5 & 1;
}

void sub_141cd3a40(struct s_141cd3a40_0 *a1, struct s_141cd3a40_1 *a2)
{
    uint128_t v1, v5, v6, v8;
    int32_t v2, v3;
    uint8_t v4;
    float v7, v9;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)a1->f0x0_64);
    v2 = *(uint32_u *)a1->f0x8_64;
    v3 = a2->f0xc4_32;
    v4 = (v2 != v3) & (v2 != -1);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v3 - 6 > 4) {
        v7 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v3, a2->f0xd4_32,   &v8);
        v9 = as_f32((uint32_t)v8) * v7;
    } else {
        v9 = as_f32(a2->f0xd8_32);
    }
    if ((v4 | !(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) == 0) {
        *(uint8_t *)a1->f0x10_64 = 1;
    }
    return;
}
