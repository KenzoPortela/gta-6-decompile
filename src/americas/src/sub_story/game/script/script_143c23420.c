#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"

void sub_143c23420(uint32_t a1, uint32_t a2)
{
    struct s_142a792b0_0 *v1;
    uint64_t local_20;

    sub_140936f40(&local_20);
    v1 = (struct s_142a792b0_0 *)sub_142a79190(local_20);
    if (a1 == 1) {
        sub_142a792b0(v1, a2);
    } else if (a1 == 0) {
        sub_142a79250(v1, a2);
    }
    return;
}
