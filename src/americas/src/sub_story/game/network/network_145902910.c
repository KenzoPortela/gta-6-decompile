#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_145902910(struct s_145902910_0 *a1)
{
    struct s_145902910_32 *v1;

    if ((uint32_t)sub_1407002f0(a1) == 1) {
        return 0;
    }
    v1 = (struct s_145902910_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x14_32 == 1 && v1->f0x18_32 == 0) {
        if (v1->f0x40_8 == 1 && *(uint32_u *)&g_14abbef44 - v1->f0x48_32 <= 299) {
            return 1;
        }
    }
    return 0;
}
