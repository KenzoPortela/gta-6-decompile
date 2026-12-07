#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cde960(uint32_t a1, float a2)
{
    struct s_143cde960_32 *v1;

    v1 = (struct s_143cde960_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            v1->f0x78_32 = as_u32(a2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x913fbc61)   != 0) {
                v1->f0x4a2_8 = 1;
            }
        }
    }
    return;
}
