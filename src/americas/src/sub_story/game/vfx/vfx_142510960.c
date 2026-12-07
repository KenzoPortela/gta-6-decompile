#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510960.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

void sub_142510960(struct s_142510960_0 *a1, void *a2)
{
    uint32_t v1, v2, v9, v22;
    void *v3, *v10, *v11, *v23, *v26;
    uint64_t v4, v6, v8, v21, v24, v25, v27, v28;
    uint8_t v5, v7;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    bool v20;
    uint8_t local_51;

    if ((a1->f0x2a2_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x48_64;
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    v5 = v2 - 1;
    v6 = 0;
    for (;;) {
        v7 = *(uint8_t *)(v3 + v6 + 252);
        if (((v7 == v5) | (v7 == 0)) == 0) break;
        v6 = v6 + 288;
        if (v4 == v6) {
            return;
        }
    }
    v8 = v1 - 1;
    if (v1 == 1) {
        v9 = v2;
        v10 = NULL;
    } else {
        v10 = (void *)sub_144d9c140(8, v8 << 3);
        v9 = a1->f0x14_32;
    }
    v11 = (void *)a1->f0x18_64;
    v12 = *(uint128_t *)(a2 + 112);
    v13 = *(uint128_t *)(a2 + 96);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
    v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v11, v15), v13), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v11 + ((uint32_t)((uint64_t)(uint8_t)(v9 - 1) * 5) << 4)), v15), v13), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    local_51 = v20;
    v21 = 0;
    v22 = 0;
    do {
        v23 = v3 + v21;
        if (*(uint8_t *)(v23 + 252) == (uint8_t)(v20 ? 0 : (uint32_t)(uint8_t)(a1->f0x14_8 - 1))) goto continue_b18;
        v24 = *(uint64_u *)(v23 + 240);
        v25 = v22;
        if (v22 != (uint32_t)v8) {
            v26 = v10;
        } else {
            v8 = (v22 < 2 ? 1 : v22 >> 1) + v22;
            v26 = (void *)sub_144d9c140(8, v8 << 3);
            if (v22 != 0) {
                memcpy(v26, v10, v25 << 3);
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
        }
        *(uint64_u *)(v26 + (v25 << 3)) = v24;
        v22 = v22 + 1;
        v10 = v26;
    continue_b18:
        v21 = v21 + 288;
    } while (v4 != v21);
    if (v22 != 0) {
        v27 = (uint64_t)v22 << 3;
        v28 = 0;
        do {
            sub_145e6dd30(a1, *(uint64_u *)(v10 + v28));
            v28 = v28 + 8;
        } while (v27 != v28);
    }
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}
