#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f6dd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"

uint64_t sub_141f6dd50(uint64_t a1, struct s_141f6dd50_1 *a2)
{
    uint64_t v1;

    v1 = sub_14017dc60(a2, 1);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return VCALL(a2, 0)(a2, 1);
    }
    return v1;
}
