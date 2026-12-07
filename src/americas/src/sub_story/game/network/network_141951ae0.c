#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141951ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_141951b30.h"

int32_t sub_141951ae0(struct class_146663950 *a1)
{
    struct s_141951b30_0 *v1;
    struct s_141951b30_1 *v2;

    v1 = (struct s_141951b30_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141951b30_1 *)sub_1411d14d0(a1->f0x140_32);
        if (v2 != NULL) {
            return sub_141951b30(v1, v2, a1->f0x310_32, 1);
        }
    }
    return 0;
}
