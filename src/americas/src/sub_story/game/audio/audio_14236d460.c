#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14236d460.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_14236d460(uint32_t a1, struct s_140086070_2 *a2, uint32_t a3, uint8_t a4)
{
    struct s_14236d460_32 *v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_14236d460_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 1;
    }
    if (a3 != 0) {
        v2 = a3;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_24);
        v2 = local_24;
    }
    local_28 = 0;
    if (sub_140086070(v1, v2, a2, &local_28, a4, 1, 1) != 0) {
        if (as_f32(local_28) >= 0.5f) {
            return 3;
        }
    }
    return 1;
}
