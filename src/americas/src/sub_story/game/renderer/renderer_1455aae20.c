#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aae20.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"

int8_t sub_1455aae20(struct s_1455aae20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    uint16_t v3;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = *(uint16_u *)(a1->f0xc8_64 + ((uint64_t)v2 << 1));
    v4 = (uint32_t)v3 & 0x1ff;
    if ((int8_t)v3 < 0) {
        v5 = 256;
    } else {
        v5 = 121;
    }
    return (v5 & v4) != 0;
}
