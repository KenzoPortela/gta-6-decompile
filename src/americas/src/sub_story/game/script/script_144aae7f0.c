#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"

int32_t sub_144aae7f0(struct s_144a980c0_0 *a1)
{
    struct s_144aae7f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144aae7f0_32 *)sub_144a980c0(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x178_32;
    }
    return v2;
}
