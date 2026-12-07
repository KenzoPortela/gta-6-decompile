#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432eba50.h"

int8_t sub_1432eba50(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1432eba70(a1) + 16);
    return v1;
}

void *sub_1432eba70(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x655ce94e)   != 0 ? a1 : NULL;
}
