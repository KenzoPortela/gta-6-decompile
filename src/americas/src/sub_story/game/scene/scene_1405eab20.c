#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405eab20.h"

int8_t sub_1405eab20(void *a1)
{
    return sub_1405eab30(a1);
}

int8_t sub_1405eab30(void *a1)
{
    if (*(uint8_t *)(a1 + 48) == 2) {
        if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(a1 + 250) - 12) < 3), 0)) {
            return 3;
        }
    }
    return 2;
}
