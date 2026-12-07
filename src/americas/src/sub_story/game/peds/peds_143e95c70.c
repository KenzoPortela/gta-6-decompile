#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/peds/peds_143e95cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"

void sub_143e95c70(struct s_143e95cd0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = sub_1451ccaf0(a1);
    if (v1 == 0) {
        sub_143e95cd0(a1, a2); return;
    }
    v2 = (void *)(v1 + 16);
    if (a2 == 0) {
        sub_141171240(v2, 6, 0x48391b87); return;
    }
    sub_141a33b30(v2, 6, 0x48391b87); return;
}
