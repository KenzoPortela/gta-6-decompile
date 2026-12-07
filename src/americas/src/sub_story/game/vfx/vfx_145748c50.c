#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145748c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_145748c50(struct class_1466beb80 *a1, struct s_145748c50_1 *a2)
{
    struct s_14126cd90_0 *v1;

    sub_144ecf9d0(a1);
    a1->f0x365_8 = 0;
    if ((uint8_t)sub_144ee7290(a2->f0x9c_32) != 0) {
        v1 = (struct s_14126cd90_0 *)a1->f0x3b0_64;
        if (v1 != NULL) {
            sub_14126cd90(v1);
            sub_14179ef30(a1->f0x3b0_64);
        }
    }
    sub_144ecf9b0(); return;
}
