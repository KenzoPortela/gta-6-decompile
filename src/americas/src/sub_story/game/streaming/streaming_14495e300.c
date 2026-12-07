#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e300.h"
#include "americas/src/sub_story/game/vfx/vfx_14172c990.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

int32_t sub_14495e300(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6a4;
    local_8 = a1;
    sub_141a682b0(&g_149fed5d8, 0x4fbad8c20adda816, 0x8f052221, &local_8, 1, 16, 8, 0x8000000000000081, v1);
    v2 = *(uint32_u *)&g_149fed5f4;
    *(uint8_t *)&g_149fed644 = *(uint8_t *)&g_149fed644 | 0x80;
    *(uint32_u *)&g_149fee6a4 = v2;
    return v2;
}
