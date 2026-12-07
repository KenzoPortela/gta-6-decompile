#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b5f00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void sub_1433b5f00(uint32_t a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    struct s_1437d2520_0 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1437d2520_0 *)sub_1451b7e20(a1);
    if (v1 != NULL) {
        v2 = a5;
        local_38 = *(uint128_t *)a2;
        sub_1437d2520(v1, &local_38, a3, a4, v2);
    }
    return;
}
