#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406f6b30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"

int32_t sub_1406f6b30(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint32_t)(a2 * 3) << 5;
    v2 = sub_145388840(a1) + (uint32_t)(v1 + ((uint64_t)a1 << 2)) + 48;
    return v2;
}
