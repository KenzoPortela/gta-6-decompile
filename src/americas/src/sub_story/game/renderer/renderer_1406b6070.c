#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"

void sub_1406b6070(struct s_1414ddc10_0 *a1, void *a2, struct s_1414ddc10_2 *a3, struct s_1414ddc10_3 *a4)
{
    uint64_t v1;
    uint64_t local_18;

    sub_1414ddc10(a1, &local_18, a3, a4, 0);
    v1 = local_18;
    *(uint32_u *)a2 = 0x3fffff;
    if (v1 == 0) {
        return;
    }
    sub_1400bf810(v1, a2, 0); return;
}
