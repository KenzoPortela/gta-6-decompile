#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28a90.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/task/ai_1416725d0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"

void sub_143c28a90(uint32_t a1)
{
    struct s_1416725d0_0 *v1;
    uint64_t local_18;

    sub_140936f40(&local_18);
    v1 = (struct s_1416725d0_0 *)sub_142a79190(local_18);
    if (a1 == 1) {
        sub_1416725d0(v1);
    } else if (a1 == 0) {
        sub_1403db270(v1);
    }
    return;
}
