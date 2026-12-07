#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cc1f90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

int8_t sub_144cc1f90(void *a1, void *a2, uint32_t a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t local_1c;

    local_1c = 0xffffffff;
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1400746e0(v1, a3, &local_1c) != 0) {
            sub_145026220(v1, local_1c, a2);
            return 1;
        }
    }
    return 0;
}
