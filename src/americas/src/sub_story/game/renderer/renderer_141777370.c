#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_141777370(void *a1, struct s_141777370_1 *a2)
{
    struct s_141777370_32 *v1;

    v1 = (struct s_141777370_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_140d5d5f0(a1, a2); return;
    }
    *(uint32_u *)a1 = v1->f0x10c88_32;
    return;
}
