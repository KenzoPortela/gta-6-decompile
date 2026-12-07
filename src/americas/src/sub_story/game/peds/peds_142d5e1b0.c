#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14376fa10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t sub_142d5e1b0(struct s_142d5e1b0_0 *a1, void *a2, uint32_t a3)
{
    struct s_142d5e1b0_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_54;
    uint8_t local_50[40];

    v1 = (struct s_142d5e1b0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        if (a3 != 0) {
            v2 = a3;
        } else {
            v3 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 36);
            if (v3 == 0) {
                return 0;
            }
            v2 = v3;
        }
        sub_144ef63d0(local_50, v1);
        sub_14376fb70(&local_54, v2, local_50, a1);
        v4 = local_54;
        *(uint32_u *)a2 = v4;
        return v4 != 0;
    }
    return 0;
}
