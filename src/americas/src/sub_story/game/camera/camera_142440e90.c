#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142440e90.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_142440e90(uint32_t a1)
{
    struct s_142440e90_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_142440e90_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 148);
        if (v1 != NULL) {
            sub_141176720(v1->f0x8_8);
            if (*(uint32_u *)&g_14759a1bc == v1->f0x8_8) {
                *(uint32_u *)&g_14759a1bc = 0;
            }
        }
    }
    return;
}
