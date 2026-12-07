#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406082d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"

int8_t sub_1406082d0(void)
{
    return sub_1406082e0();
}

int8_t sub_1406082e0(void)
{
    uint128_t v1;
    uint8_t v2;

    if (*(uint8_t *)&g_147c178e8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1425e69a0)(  &v1);
        v2 = as_f32((uint32_t)v1) > 0.0001f;
    } else {
        v2 = 0;
    }
    return v2;
}
