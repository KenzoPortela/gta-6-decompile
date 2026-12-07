#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489c930.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_14489c930(struct s_14489c930_0 *a1, uint64_t a2)
{
    struct s_14489c930_32 *v1, *v7;
    void *v2, *v3, *v11;
    uint128_t v4, v5, v6, v12, v13, v14, v15, v16;
    uint8_t v8, v17;
    int8_t v9;
    uint64_t v10;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = (struct s_14489c930_32 *)a1->f0x10_64;
    if ((v1->f0x26e_8 & 2) != 0) {
        v2 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x18_8);
        v3 = v2 + 16;
        a2 = (uint32_t)a2;
    } else {
        v3 = (void *)v1 + 224;
        v2 = (void *)v1 + 208;
    }
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)a1;
    sub_140178620((void *)a1 + 32, a2);
    v7 = (struct s_14489c930_32 *)a1->f0x10_64;
    v8 = v7->f0x26e_8;
    v9 = v8;
    if ((v8 & 2) != 0) {
        v10 = sub_145031fd0((void *)v7 + 768, a1->f0x18_8);
        v7 = (struct s_14489c930_32 *)a1->f0x10_64;
        v9 = v7->f0x26e_8;
        v11 = (void *)(v10 + 16);
    } else {
        v11 = (void *)v7 + 224;
    }
    if (v9 >= 0) {
        v12 = *(uint128_t *)a1;
        v13 = *(uint128_t *)v11;
        v14 = v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7));
        v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v16 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7))), v5), v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fneg32x4(v14)));
        if ((v9 & 2) != 0) {
            v17 = a1->f0x18_8;
            *(uint128_t *)local_78 = v16;
            *(uint128_t *)&local_78[16] = v13;
            sub_145032800((void *)v7 + 768, v17, local_78);
        } else {
            *(uint128_t *)local_78 = v16;
            VCALL(v7, 7)(v7, local_78, v14, v15);
            local_88 = v13;
            VCALL(v7, 8)(v7, &local_88);
        }
    }
    return;
}
