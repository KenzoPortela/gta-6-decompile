#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421435d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1419788f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1421435d0(void *a1)
{
    uint32_t v1, v9, v10, v11;
    float v2, v7;
    uint128_t v3, v14, v15, v16;
    void *v4, *v12;
    struct s_1421435d0_32 *v5;
    uint64_t v6, v8, v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, &local_88);
    v1 = *(uint32_u *)&g_14a95e09c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(float_u *)&g_14a95e08c;
    v3 = local_88;
    v4 = *(ptr_u *)&g_14a95e0a0;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint64_t)v1 << 2;
    v7 = v2 * v2;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(v4 + v8);
        if (v9 == 0x1ffff) goto continue_b7;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v5->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b7;
        v12 = (void *)v5->f0x0_64;
        if (v12 == NULL) goto continue_b7;
        v13 = v10 * v5->f0x8_32;
        local_a8 = *(uint128_t *)(v12 + v13 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v14 = v_fsub32x4(v3, local_98);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return 1;
        }
    continue_b7:
        v8 = v8 + 4;
    } while (v6 != v8);
    return 0;
}
