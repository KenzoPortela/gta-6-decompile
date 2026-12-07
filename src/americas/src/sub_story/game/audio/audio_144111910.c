#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144111910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_143b109f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

int32_t sub_144111910(struct s_144111910_0 *a1)
{
    struct s_144111910_32 *v1;

    v1 = (struct s_144111910_32 *)sub_144eea0c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143b109f0(v1->f0xc70_8);
}
