#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a8570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/network/network_1440c8d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14574cab0.h"

void class_1463b4280::vf4(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_14574cab0_0 *v1;

    if (a3 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this)   != 0) {
            v1 = (struct s_14574cab0_0 *)sub_1412a85c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
            if (v1 != NULL) {
                sub_14574cab0(v1, this); return;
            }
        }
    }
    return;
}
