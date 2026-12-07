#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086500.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_140086500(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140086500_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140086500_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a5;
    if (a2 != 0) {
        v3 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_2c);
        v3 = local_2c;
    }
    local_30 = 0;
    if (sub_1410aa230(v1, v3, &local_30, a3, a4, v2) != 0) {
        if (as_f32(local_30) >= 0.5f) {
            return 3;
        }
    }
    return 1;
}
