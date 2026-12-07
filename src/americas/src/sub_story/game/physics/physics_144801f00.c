#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144801f00.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"

void sub_144801f00(struct s_144801f00_0 *a1, struct s_144801f00_1 *a2)
{
    void *rax;
    int32_t v1;
    uint64_t v2, v3, v4, v8, v17, v33;
    void *v5, *v7, *v10, *v11, *v12, *v13, *v14, *v16, *v21, *v22, *v23, *v29;
    uint8_t v6, v27;
    struct s_144801f00_32 *v9;
    uint32_t v15;
    uint128_t v18, v19, v20, v24, v25, v26, v30, v31, v32;
    struct s_144801f00_34 *v28;
    uint64_t local_58;

    if (a1->f0x4b0_8 != 1 || a1->f0x360_32 == 5) {
        return;
    }
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        return;
    }
    local_58 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x38_64 + (v2 << 2);
        v5 = (void *)(v4 + 1);
        v6 = *(uint8_t *)v5;
        if ((~v6 & 3) != 0) {
            rax = (void *)(((uint64_t)rax & 0xffffffffffffff00) | v6);
        } else {
            v7 = (void *)a1->f0x48_64;
            v8 = (uint64_t)*(uint8_t *)v4 * 608;
            v9 = (struct s_144801f00_32 *)sub_140db71e0(a1, (uint32_t)v2);
            v10 = v7 + v8;
            v11 = v10 + 320;
            v12 = v10 + 12;
            sub_1401cf010(v9, *(uint32_u *)v12, ((int64_t)(int32_t)v3 << 4) + a1->f0x498_64, 0x7fffffff);
            v13 = v10 + 304;
            v14 = (void *)v9->f0x108_64;
            v15 = *(uint32_u *)v12;
            v16 = *(ptr_u *)(v9->f0x2f8_64 + 8);
            v3 = (uint32_t)v3 + *(uint16_u *)(v10 + 8);
            local_58 = v3;
            ((void (*)(FD_ANYARGS))sub_1413acea0)(v14, v16, v15, v13, v11, 0,   &v17);
            v18 = *(uint32_u *)v13;
            v19 = *(uint32_u *)(v10 + 308);
            v20 = *(uint32_u *)(v10 + 312);
            v21 = (void *)v9 + 112;
            v22 = (void *)v9 + 128;
            v23 = (void *)v9 + 144;
            *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v23, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v22, v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v21)));
            v24 = *(uint32_u *)v11;
            v25 = *(uint32_u *)(v10 + 324);
            v26 = *(uint32_u *)(v10 + 328);
            *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v23, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)v22, v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v21)));
            rax = (void *)((v17 & 0xffffffffffffff00) | *(uint8_t *)v5);
        }
        if (((uint8_t)(uint64_t)rax & 1) == 0) goto continue_b12;
        v27 = *(uint8_t *)(v4 + 2);
        if (v27 == 255) goto continue_b12;
        v28 = (struct s_144801f00_34 *)a2->f0x20_64;
        if ((v28->f0x26e_8 & 2) != 0) {
            v29 = *(ptr_u *)((void *)v28 + ((uint64_t)v27 << 3) + 784);
            v30 = *(uint128_t *)(v29 + 48);
            rax = v29 + 224;
            v31 = *(uint128_t *)rax;
            v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7), *(uint128_u *)(v29 + 208)));
        } else {
            v32 = *(uint128_t *)((void *)v28 + 208);
            rax = (void *)v28 + 224;
        }
        v33 = (uint64_t)*(uint8_t *)v4 * 608 + a1->f0x48_64;
        *(uint128_t *)(v33 + 144) = v32;
        *(uint128_t *)(v33 + 160) = *(uint128_t *)rax;
    continue_b12:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}
