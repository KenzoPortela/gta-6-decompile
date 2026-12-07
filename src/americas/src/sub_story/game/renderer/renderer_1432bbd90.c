#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1432af070.h"

int32_t sub_1432bbd90(uint8_t a1)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_1485283d0;
    v2 = v1 != 0 ? v1 : 4;
    return v2 < 4 ? v2 : (a1 != 0 ? v2 : 3);
}
