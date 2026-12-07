#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446903a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

int32_t sub_1446903a0(struct class_14665a4f0 *a1)
{
    struct s_1446903a0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6;
    struct s_1446903a0_35 *v5;
    struct s_144ebbed0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1446903a0_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 >= 5) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0;
        L_b13:
            return v3;
        }
        if ((*(uint8_t *)(v2 + 34) & 4) == 0 && (*(uint8_t *)(v2 + 174) & 4) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1400825f0(v1) == 0) {
        return 0;
    }
    if (*(int8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3650) < 0) {
        return 0;
    }
    v4 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v5 = (struct s_1446903a0_35 *)sub_144f200a0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144efb370(v6) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
        return 0;
    }
    v7 = (struct s_144ebbed0_0 *)a1->f0x350_64;
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v7, 1)   != 0) {
        return 0;
    }
    sub_144ff9ee0(sub_145311de0(a1), &local_58, 0);
    v8 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_98 = v8;
    sub_144dc3790(&local_98, &local_68);
    v9 = v_fsub32x4(local_68, local_58);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = 0;
        goto L_b13;
    }
    local_a8 = *(uint128_t *)(a1->f0x350_64 + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = v8;
    sub_144dc3790(&local_b8, &local_88);
    v12 = v_fsub32x4(local_88, local_78);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v3 = ((uint64_t)&local_88 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    goto L_b13;
}
