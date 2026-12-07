#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542c550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1409582f0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_14542c550(struct s_14542c550_0 *a1)
{
    struct s_14542c550_32 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14542c550_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32;
    if (v2 >= 1) {
        v3 = ((int64_t)v2 << 6) + ((int64_t)v2 << 7);
        v4 = 0;
        do {
            sub_1409582f0(a1, v1->f0x30_64 + v4);
            v4 = v4 + 192;
        } while (v3 != v4);
    }
    return;
}
