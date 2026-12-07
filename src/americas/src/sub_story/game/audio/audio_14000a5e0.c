#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/system/system_144dc0560.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_14000a5e0(struct s_14000a5e0_0 *a1)
{
    struct s_144dc0560_0 *v1, *v2;
    struct s_14000a5e0_32 *v3;
    uint32_t v4;

    v1 = (struct s_144dc0560_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144dc0540(v1, 0) != 0) {
        v2 = (struct s_144dc0560_0 *)a1->f0x8_64;
        v3 = (struct s_14000a5e0_32 *)sub_145234a80(v2, 0, 0);
        if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 9) > 2) {
            v4 = 1;
        } else {
            v4 = sub_144eb3750(v3->f0x9c_32) != (uint64_t)v2;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
