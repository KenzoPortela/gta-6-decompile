#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2db60.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"

int32_t sub_143c2db60(uint32_t a1)
{
    struct s_142a792c0_0 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140936f40(&local_18);
    v1 = (struct s_142a792c0_0 *)sub_142a79190(local_18);
    if (a1 == 1) {
        v2 = sub_142a792c0(v1);
    } else {
        if (a1 != 0) {
            return 0;
        }
        v2 = sub_142a79280(v1);
    }
    return v2;
}
