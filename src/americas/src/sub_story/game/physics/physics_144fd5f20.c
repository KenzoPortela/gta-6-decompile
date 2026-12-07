#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f50.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f60.h"

int8_t sub_144fd5f20(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144fd5f50(a1) != 0), 0)) {
        return 1;
    }
    return sub_144fd5f60(a1);
}
