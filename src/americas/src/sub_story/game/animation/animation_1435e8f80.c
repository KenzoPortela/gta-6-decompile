#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e8f80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

uint64_t sub_1435e8f80(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v13, v15, v19, v28, v29;
    void *v2, *v8, *v10, *v11, *v22, *v23;
    struct s_1435e8f80_32 *v3;
    uint16_t v4, v18;
    bool v6, v7;
    uint64_t v9, v14, v16, v24;
    uint8_t v12, v20, v21;
    struct s_1435e8f80_34 *v17;
    uint128_t v25, v26;
    struct s_1435e8f80_35 *v27;
    uint8_t local_88[12];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return v1;
    }
    if (v1 > 4799) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return (uint64_t)v3;
    }
    if ((v6 | v7) == 0) {
        return (uint64_t)v3;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v3;
    }
    v9 = (uint64_t)v5 * 52;
    v10 = v8 + v9;
    v11 = v10 + 44;
    v12 = *(uint8_t *)v11;
    v3 = (struct s_1435e8f80_32 *)((v9 & 0xffffffffffffff00) | v12);
    if (v12 == 0) {
        return (uint64_t)v3;
    }
    v13 = 0;
    do {
        v14 = *(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint16_u *)(v10 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v10 + 38) + v13) << 5);
        v15 = *(uint32_u *)(v14 + 4);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_b18;
        v17 = *(ptr_u *)(v2 + (v16 << 3) + 3120);
        if (v17 == NULL) goto continue_b18;
        v18 = v17->f0x8_16;
        v19 = v15 >> 16;
        v20 = v18 != 0;
        v21 = v17->f0x48_16 != 0;
        if (v19 >= v18 || (v20 | v21) == 0) goto continue_b18;
        v22 = (void *)v17->f0x0_64;
        if (v22 == NULL || *(uint8_t *)(v14 + 26) == 0) goto continue_b18;
        v23 = v22 + (uint64_t)v19 * 52;
        v24 = sub_1451b5e10(v2, local_88, v23, v10, 0);
        v2 = *(ptr_u *)&g_14a9e88c0;
        v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v23), v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_88[4], (uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_88[8], 0, 1, 4, 3)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f) {
            v27 = *(ptr_u *)a1;
            v24 = sub_14058b320(v10, v23);
            v28 = v27->f0x70_32;
            v27->f0x70_32 = v28 + 1;
            *(uint8_t *)((void *)v27 + v28 + 116) = v24;
        }
        v3 = (struct s_1435e8f80_32 *)((v24 & 0xffffffffffffff00) | *(uint8_t *)v11);
    continue_b18:
        v29 = v13 + 1;
        v13 = v29;
    } while (v13 < (uint8_t)(uint64_t)v3);
    return (uint64_t)v3;
}
