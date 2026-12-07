#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180cca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"

int32_t sub_14180cca0(uint32_t a1)
{
    struct s_14180cca0_32 *v1;

    v1 = (struct s_14180cca0_32 *)sub_140177fa0(a1);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return 0;
    }
    return sub_144fe3840(v1, 0);
}
