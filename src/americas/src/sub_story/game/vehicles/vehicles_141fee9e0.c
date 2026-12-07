#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

int8_t sub_141fee9e0(void *a1, uint32_t a2)
{
    bool v1;

    v1 = (*(uint32_u *)sub_14073b020(a1) >> (a2 & 0x1f)) & 1;
    return v1;
}
