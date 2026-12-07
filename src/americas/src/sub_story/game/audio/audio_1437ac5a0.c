#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437ac5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int32_t sub_1437ac5a0(uint32_t a1)
{
    struct s_145071430_0 *v1;

    if ((uint8_t)sub_1452cd3a0(a1) != 0) {
        v1 = (struct s_145071430_0 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x80796d28);
        if (v1 != NULL) {
            return sub_145071430(v1, 1, 0, 1);
        }
    }
    return 0;
}
