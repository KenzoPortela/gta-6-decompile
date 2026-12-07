#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420c6660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

int8_t sub_1420c6660(struct s_1420c6660_0 *a1)
{
    uint64_t v1;
    struct s_1420c6660_32 *v2;

    if (a1 != NULL) {
        v1 = sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1420c6660_32 *)sub_144edcaf0(v1);
            return v2->f0xc_32 > 3;
        }
    }
    return 0;
}
