#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"

int8_t sub_1435f1ee0(void *a1, uint64_t a2)
{
    void *v1, *v9, *v10, *v11;
    uint32_t v2, v4, v7, v8, v15;
    uint64_t v3, v5, v14;
    struct s_1435f1ee0_32 *v6;
    struct s_144f4a270_0 *v12;
    struct s_1435f1ee0_33 *v13;
    struct s_1435f1ee0_34 *v16;
    uint128_t v17, v18, v19;
    uint64_t local_80;
    uint128_t local_78;

    v1 = a1 + 2844;
    v2 = *(uint32_u *)v1;
    local_80 = a2;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + (v3 << 2) + 2848);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v11 = v10 + 156;
        v12 = (struct s_144f4a270_0 *)sub_144eb35a0(*(uint8_t *)(v10 + 48), *(uint32_u *)v11);
        if (v12 == NULL) goto continue_b10;
        v13 = (struct s_1435f1ee0_33 *)sub_14032d0d0(v12, *(uint32_u *)(a1 + 3040));
        if (v13 == NULL) goto continue_b10;
        v14 = sub_1451c25c0(v13);
        if (v14 != local_80 || v13->f0x9c_32 == -1 || v13->f0x94_32 < 2) goto continue_b10;
        v15 = *(uint32_u *)v11;
        v16 = (struct s_1435f1ee0_34 *)sub_144eb3640(v15);
        if (v16 == NULL || v16->f0x3eb5_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v15), &local_78,   &v16);
            v17 = local_78;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) goto continue_b10;
        }
        return 1;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v1);
    return 0;
}
