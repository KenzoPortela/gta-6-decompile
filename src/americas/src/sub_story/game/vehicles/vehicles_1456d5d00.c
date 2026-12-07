#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d00.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

uint64_t sub_1456d5d00(struct s_144f21d00_0 *a1)
{
    struct s_1456d5d00_32 *v1;

    v1 = (struct s_1456d5d00_32 *)sub_144f21d00(a1);
    if ((void *)v1 != a1) {
        return VCALL(v1, 54)(v1);
    }
    return 0;
}
