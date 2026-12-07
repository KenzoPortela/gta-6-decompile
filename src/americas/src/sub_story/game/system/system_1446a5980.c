#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1446a5980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_142f523a0.h"

int8_t sub_1446a5980(struct s_1446a5980_0 *a1)
{
    struct s_1446a5980_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_1446a5980_32 *)a1->f0x2ab8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x110_8 & 8) >> 3;
    }
    v3 = (~(uint8_t)sub_142f523a0(a1) | v2) & 1;
    return v3;
}
