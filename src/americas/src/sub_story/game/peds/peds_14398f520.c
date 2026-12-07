#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398f520.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/vfx/vfx_142bc3520.h"

int8_t sub_14398f520(uint64_t a1, uint32_t a2)
{
    struct s_142bc3520_0 *v1;
    uint8_t v2;
    uint8_t local_20[8];
    uint64_t local_18;

    v1 = (struct s_142bc3520_0 *)sub_1404deae0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 296));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = 0;
        sub_142bc3650(v1, a2, &local_18, local_20);
        v2 = local_18 != 0;
    }
    return v2;
}
