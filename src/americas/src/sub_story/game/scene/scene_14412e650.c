#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

int8_t sub_14412e650(uint64_t a1, uint32_t a2)
{
    return sub_14412e660(a1, a2);
}

int8_t sub_14412e660(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1414c1fd0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1 == a2;
    }
    return v2;
}
