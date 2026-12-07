#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1443ece50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/control/control_1443ecdc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_14661da10::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_1443ece50_32 *v1;
    void *v2;
    uint128_t v3, v5;
    uint32_t v4;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1443ece50_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
                local_48 = *(uint128_t *)(((char *)(v2)) + 112);
                sub_144dc3790(&local_48, &local_38);
                v4 = v1->f0x38_32;
                v5 = this->f0x10_64;
                local_68 = local_38;
                local_58 = v5;
                local_78 = v3;
                v6 = sub_14373f690(&local_58, &local_68, &local_78, v4);
                return v6;
            }
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
