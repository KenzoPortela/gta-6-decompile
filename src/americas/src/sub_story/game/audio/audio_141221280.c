#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141221280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

int32_t sub_141221280(struct s_141221280_0 *a1)
{
    struct s_141221280_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 2) {
        v1 = *(ptr_u *)&g_14ab56e38;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
        a1 = (struct s_141221280_0 *)sub_144e58940(v1->f0x9c_32);
        if (a1 == NULL || a1->f0x30_8 != 2) {
            return 0;
        }
    }
    return sub_1412212e0(v1, a1);
}
