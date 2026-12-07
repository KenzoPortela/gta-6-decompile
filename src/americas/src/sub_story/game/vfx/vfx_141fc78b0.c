#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc78b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int8_t sub_141fc78b0(uint32_t a1)
{
    struct s_141fc78b0_32 *v1;
    struct s_141fc78b0_33 *v2;

    v1 = (struct s_141fc78b0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141fc78b0_33 *)sub_1411b4210(v1->f0x650_64);
        if (v2 != NULL) {
            return v2->f0x131_8 & 1;
        }
    }
    return 0;
}
