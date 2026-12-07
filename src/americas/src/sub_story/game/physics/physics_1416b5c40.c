#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b5c40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

void sub_1416b5c40(struct s_1416b5c40_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = *(uint32_u *)&g_14abbef44;
    } else {
        v1 = VCALL(a2, 8)(a2);
    }
    if (a1->f0x10_32 != (uint32_t)v1) {
        a1->f0x10_32 = v1;
        sub_140203d60(a1, 1); return;
    }
    return;
}
