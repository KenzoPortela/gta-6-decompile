#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359070.h"
#include "americas/src/sub_story/game/audio/audio_14065fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140660010.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"

void sub_145359070(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != -1) {
        sub_14065fef0(sub_145054f10(), v1);
        *(uint64_u *)a1 = 0xffffffffffffffff;
    }
    if (a2 != 0) {
        *(uint64_u *)a1 = sub_140660010(sub_145054f10(), a2);
    }
    return;
}
