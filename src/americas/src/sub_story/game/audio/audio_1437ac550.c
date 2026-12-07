#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437ac550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"

int32_t sub_1437ac550(void)
{
    struct s_1437ac550_32 *v1;

    v1 = (struct s_1437ac550_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x80796d28);
    if (v1 != NULL) {
        if ((uint8_t)sub_145071430(v1, 1, 0, 1) != 0) {
            return sub_144dc06d0(v1->f0x23c_32, *(uint32_u *)&g_14a943768);
        }
    }
    return 0;
}
