#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404d7dd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_1404d7dd0(struct s_1407ccc00_0 *a1, struct s_1400bf7d0_0 *a2)
{
    uint64_t local_18;

    sub_1400bf7d0(a2, &local_18);
    return sub_1404d7e00(a1, local_18);
}

uint64_t sub_1404d7e00(struct s_1407ccc00_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140e2a370(&local_1c, a2);
    if ((~local_1c & 0x3fffff) != 0) {
        v1 = 0x3fffff;
    } else {
        local_20 = 0x3fffff;
        sub_1400bf810(a2, &local_20, 0);
        v2 = local_20;
        v3 = ~v2;
        if ((v3 & 0x3fffff) == 0) {
            return v3;
        }
        v1 = v2;
    }
    ((float (*)(FD_ANYARGS))sub_1407ccc00)(a1, v1,   &v4);
    return v4;
}
