#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142093920.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

int8_t sub_142093920(void)
{
    struct s_142093920_32 *v1;
    uint8_t v2;

    v1 = (struct s_142093920_32 *)sub_14511b740();
    if (v1 == NULL || v1->f0x5_8 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
