#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142defd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

void sub_142defd00(struct s_142defd00_0 *a1, struct s_1419ceba0_1 *a2)
{
    struct s_142defd00_32 *v1;
    uint32_t v2;

    v1 = (struct s_142defd00_32 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_32;
    v1->f0x28_32 = v2 + 1;
    if (v2 == 0) {
        ((void (*)(FD_ANYARGS))sub_143331980)(a2, a1, 4, 0);
    }
    sub_1419ceba0(a1, a2, 23, 1); return;
}
