#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

int8_t sub_142d5ca90(struct s_142d5ca90_0 *a1)
{
    uint8_t v1;
    struct s_142d5ca90_32 *v2;
    uint32_t v3, v5, v7, v8, v24, v25, v27, v28;
    struct s_142d5ca90_33 *v4;
    struct s_142d5ca90_34 *v6;
    void *v9, *v10, *v21, *v23;
    uint128_t v11, v12, v14;
    float v13, v15, v16;
    uint64_t v17, v18, v20, v22, v26, v29;
    struct s_142d5ca90_35 *v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1452e9060(61) == 0) {
        v1 = 0;
    L_b15:
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142d5ca90_33 *)sub_145226dc0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x660_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9 + v7 * v6->f0x8_32;
    local_78 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    v11 = v_fsub32x4(local_58, local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = a1->f0x10_f32;
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v13 * v13 >= v15) {
        return 0;
    }
    v16 = a1->f0x14_f32;
    if (v15 >= v16 * v16) {
        return 0;
    }
    v17 = sub_144f3aef0(v3);
    v18 = sub_144f3aef0(*(uint32_u *)(v10 + 156));
    if (v17 == 0 || v18 == 0) {
        v1 = 0;
    } else {
        v19 = (struct s_142d5ca90_35 *)sub_1402eb370(v2, 0);
        if (v19 != NULL) {
            v20 = sub_140f4db90(v19->f0xaca0_32);
            if ((uint8_t)v20 != 0) {
                v1 = 1;
                goto L_b15;
            }
        }
        v21 = (void *)(v18 + 16);
        v22 = sub_1450e52e0(v21, 204);
        v23 = (void *)(v17 + 16);
        v24 = (uint32_t)sub_1450e52e0(v23, 204);
        v25 = v24 > (uint32_t)v22 ? v24 : (uint32_t)v22;
        v26 = sub_1450e52e0(v21, 45);
        v27 = (uint32_t)sub_1450e52e0(v23, 45);
        v28 = v27 > (uint32_t)v26 ? v27 : (uint32_t)v26;
        v29 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v25 > v28 ? v25 : v28, 45);
        v1 = ((uint32_t)v29 <= a1->f0xc_32) & ((uint32_t)v29 >= a1->f0x8_32);
    }
    return v1;
}
