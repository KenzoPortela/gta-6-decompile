#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d246d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_145d246d0(struct s_145d246d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145d246d0_32 *v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_140dcf180(v1);
    if ((uint8_t)v2 == 0) {
        v3 = (struct s_145d246d0_32 *)sub_144dd7540(v1);
        if (v3 == NULL) {
            return 0;
        }
        if ((v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
            return 0;
        }
        v2 = 0;
    }
    return 1;
}
