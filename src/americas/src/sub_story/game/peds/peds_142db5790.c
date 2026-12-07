#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db5790.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"

int8_t sub_142db5790(struct s_142db5790_0 *a1)
{
    struct s_142db5790_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142db5790_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            return (v1->f0x5c_8 & 0x10) >> 4;
        }
    }
    return 0;
}
