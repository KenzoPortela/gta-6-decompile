#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140576740.h"
#include "americas/src/sub_story/game/scene/scene_140576790.h"
#include "americas/src/sub_story/game/scene/scene_1405767a0.h"

int32_t sub_140576740(uint32_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_140576760((uint8_t)(a2 == 1 ? a1 : 0));
}

int8_t sub_140576760(uint8_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1405767a0(a1) != 0), 0)) {
        return 1;
    }
    return sub_140576790(a1);
}
