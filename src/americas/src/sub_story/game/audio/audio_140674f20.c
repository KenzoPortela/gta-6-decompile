#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140675780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140674f20(struct s_140082c90_2 *a1, struct s_140674f20_1 *a2)
{
    struct s_14535ccd0_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint32_t local_3c;
    uint8_t local_38[14];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = (struct s_14535ccd0_0 *)sub_1450f21c0(a2->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3c = 392;
    if (v1 != NULL) {
        if ((uint8_t)sub_14535ccd0(v1, 1, 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140675780(a2, &local_3c) != 0) {
        return 0;
    }
    *(uint64_u *)&local_38[6] = 0;
    *(uint64_u *)local_38 = 0;
    v2 = sub_1451d1cf0(a2->f0x9c_32, local_38);
    v3 = *(uint8_t *)&local_38[13];
    v4 = sub_140082c90(a2, 117, a1);
    if ((uint32_t)v4 != 0) {
        v5 = sub_144dc06c0((uint32_t)v4);
        if ((uint32_t)v5 < *(uint32_u *)&g_14a4a0224 || ((uint8_t)v2 & v3) != 0) {
            return 1;
        }
    }
    return 0;
}
