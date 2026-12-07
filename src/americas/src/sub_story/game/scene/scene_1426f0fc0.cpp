#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1426f0fc0(struct s_1426f0fc0_0 *a1, struct s_141743130_3 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v9;
    void *v2;
    struct s_141743130_1 *v4;
    uint128_t v5, v6, v7;
    struct class_14621d5c0 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 16);
    v3 = sub_1450e52e0(v2, 276);
    if ((uint32_t)v3 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 20)   < 2001) {
            return;
        }
    }
    sub_145478af0(v2, 276, *(uint32_u *)&g_14abbef40);
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v5 = v_fsub32x4(local_58, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v8 = (struct class_14621d5c0 *)sub_140871a00();
    if (v8 == NULL) {
        v9 = a1->f0x9c_32;
        v8 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v8))->ctor(v4, a3, a2, 0, a4);
        v9 = a1->f0x9c_32;
    }
    sub_140871790(v9, v8); return;
}
