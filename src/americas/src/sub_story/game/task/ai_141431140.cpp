#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141431140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_1414310a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

int8_t class_1463544d0::vf4(struct s_140001440_32 *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v10;
    struct s_141431140_32 *v2;
    struct s_141431140_34 *v3;
    struct s_144f02e30_0 *v4;
    struct s_141431140_36 *v5;
    struct s_141431140_37 *v7;
    struct s_141431140_35 *v11;
    uint128_t v12, v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x34_32 == this->f0x30_32) {
        return 0;
    }
    if (sub_145238e40(a2->f0x9c_32) == 0) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this)   != a3) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141431140_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x34_32 != 0) {
        v3 = (struct s_141431140_34 *)sub_144fab120(*(uint32_u *)(this->f0x38_64 + 156));
        if (v2->f0x1a0_64 != v3->f0x1a0_64) {
            return 0;
        }
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v4 != NULL) {
        v5 = (struct s_141431140_36 *)sub_144f02e30(v4, 0);
        if (v5 != NULL) {
            v6 = this->f0x3d8_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) <= 0x1ffff) {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) == v10 && (uint64_t)v5 == v8 * v7->f0x8_32 + v7->f0x0_64) goto L_b10;
                }
            }
            if ((uint8_t)sub_144e23ca0(v5->f0xe80_32, a2) != 0) {
                return 0;
            }
        }
    } else {
        v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fd280));
        if (v11->f0xc_32 - v11->f0x10_32 < 5) {
            return 0;
        }
    }
L_b10:
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_1414310a0(((struct class_146354460 *)(this)), &local_48);
    v12 = v_fsub32x4(local_48, local_38);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
