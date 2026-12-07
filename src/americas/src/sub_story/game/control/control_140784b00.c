#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_140784b00(struct s_140784b00_0 *a1)
{
    struct s_140784b00_32 *v1;
    uint64_t v2;

    if ((a1->f0x10_8 & 0x20) != 0) {
        v1 = (struct s_140784b00_32 *)a1->f0x898_64;
        if (v1 != NULL) {
            v2 = sub_144eb3750(v1->f0x9c_32);
            if (v2 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                return sub_144ee7100(v1);
            }
        }
    }
    return 0;
}
