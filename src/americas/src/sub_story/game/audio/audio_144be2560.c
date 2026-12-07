#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1403925a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65570.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_144be2560(struct s_144be2560_0 *a1, uint32_t a2)
{
    struct s_144be2560_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be2560_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_144be2560_32 *)sub_145049640(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v1->f0x25c_32 = a2;
        sub_140c65570(a1);
        sub_143389b10(a1, a2); return;
    }
    return;
}
