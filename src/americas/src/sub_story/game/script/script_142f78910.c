#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f78910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"

int32_t sub_142f78910(uint64_t a1, struct s_142f78910_1 *a2)
{
    uint32_t v1;
    struct s_140c7b450_0 *v2;
    struct s_142f78910_32 *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140c7b450_0 *)a2->f0x10_64;
        v3 = (struct s_142f78910_32 *)sub_140c7b450(v2, sub_141927050(a2, 0));
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = (v3->f0xc_8 & 2) >> 1;
        }
    }
    return v1;
}
