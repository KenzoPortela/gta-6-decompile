#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f8e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"

void *sub_141f7f8e0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144e72cf0(a1);
    if (v1 != NULL) {
        return v1;
    }
    return sub_144e4f2a0(a1);
}
