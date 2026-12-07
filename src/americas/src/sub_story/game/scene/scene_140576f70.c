#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140576f70.h"

uint64_t sub_140576f70(float a1)
{
    uint32_t v1;

    v1 = f32_to_i64_trunc(a1 * 0.01f);
    return (uint64_t)(v1 < 19 ? v1 : 19) * 144;
}
