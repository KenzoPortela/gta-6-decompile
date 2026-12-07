#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a8bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/control/control_14112dc20.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1413a8ce0.h"
#include "americas/src/sub_story/game/camera/camera_141b72060.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int32_t sub_1413a8bf0(struct s_1413a8bf0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1413a8bf0_32 *v2;
    uint32_t v3, v5;
    struct s_1413a8db0_1 *v4;
    void *v6;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1413a8bf0_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1413a8db0_1 *)sub_14112dcd0(v1);
        local_2c = 0xe2a49ad6;
        if (v4 != NULL) {
            if ((uint8_t)sub_1413a8ce0(v2, v4, &local_2c) != 0) {
                v5 = local_2c;
                if (a1->f0x30_32 != v5) {
                    sub_14112dd40(a1, v2, 1, v5);
                }
                v6 = (void *)sub_1451cada0(v2->f0x9c_32);
                v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                if (v6 == NULL) {
                    return v3;
                }
                sub_1411b35b0(v6, a1->f0x30_32 == 0xbb0b3cb2, 0.1f, 0);
                return v3;
            }
        }
        sub_141b72060(a1, 1);
        local_20 = 0;
        local_28 = sub_140bdcb00(a1, sub_14112dc20, 0, &local_20);
        sub_140bdcb40(a1, &local_28);
        v3 = 0;
    }
    return v3;
}
