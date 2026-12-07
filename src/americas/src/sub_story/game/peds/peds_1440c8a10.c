#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440c8a10.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1440c8a10(struct s_1440c8a10_0 *a1)
{
    struct s_1440c8a10_32 *v1;

    v1 = (struct s_1440c8a10_32 *)sub_140adfb80(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x2b_8 & 2) != 0) {
            sub_145353900(v1, 25);
        } else {
            sub_140d0edd0(v1, 58);
        }
    }
    a1->f0xee_8 = a1->f0xee_8 & 0xfe;
    return;
}
