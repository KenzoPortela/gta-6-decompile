#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b70a0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1424b70a0(uint32_t a1)
{
    struct s_1412a8910_0 *v1;

    v1 = (struct s_1412a8910_0 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1412a8910(v1, 1, 1);
}
