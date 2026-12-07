#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fca380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_14011b820.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"

void sub_144fca380(struct s_14131de70_0 *a1, uint32_t a2)
{
    struct s_14131de70_1 *v1;

    v1 = (struct s_14131de70_1 *)sub_144fca3b0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14131de70(a1, v1); return;
    }
    return;
}

uint64_t sub_144fca3b0(uint32_t a1)
{
    return sub_14011b820(a1);
}
