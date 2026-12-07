#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14432f970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

struct s_1403b4e90_1 *sub_14432f970(struct s_14432f970_0 *a1, struct s_14432f970_1 *a2)
{
    struct s_1403b4e90_1 *v1;

    v1 = (struct s_1403b4e90_1 *)sub_144db7a60(a1->f0x10_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_1403b4e90(a2->f0x8_64, v1, 0);
}
