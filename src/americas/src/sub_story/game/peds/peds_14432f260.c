#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432f260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67490.h"
#include "americas/src/sub_story/game/audio/audio_1420c5860.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1465d2980__vf1(uint64_t a1, struct s_14432f260_1 *a2)
{
    struct s_14432f260_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14432f260_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_1420c5860(a2->f0x80_64);
            if (v3 != 0) {
                sub_141a67490(v2 + 8144, v3); return;
            }
        }
    }
    return;
}
