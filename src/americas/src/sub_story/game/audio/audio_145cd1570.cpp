#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cd1570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"

int8_t class_1462f97e0::sub_145cd1570(struct s_1400016d0_33 *a2)
{
    struct s_145cd1570_32 *v1;
    struct s_145cd1570_33 *v2;
    struct s_141248370_0 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x64_32 > 2) {
        return 0;
    }
    v1 = (struct s_145cd1570_32 *)sub_144ff0ce0(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x28_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413d0220(this, a2) == 0 || a2->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_145cd1570_33 *)sub_144e23920(a2->f0x9c_32);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 0;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 != NULL) {
        v2 = (struct s_145cd1570_33 *)sub_141d0d350(v3);
        if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    return 1;
}
