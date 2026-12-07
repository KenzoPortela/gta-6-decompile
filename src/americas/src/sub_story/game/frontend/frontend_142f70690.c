#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f70690.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"

struct s_142f70690_0 *sub_142f70690(struct s_142f70690_0 *a1, struct s_142f70690_1 *a2)
{
    uint8_t v1, v2;

    *(uint128_u *)a1 = 0;
    sub_1458f2590(a1, a2);
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_8 = a2->f0x20_8;
    v1 = (a1->f0x21_8 & 0xfe) | (a2->f0x21_8 & 1);
    a1->f0x21_8 = v1;
    v2 = (v1 & 0xfd) | (a2->f0x21_8 & 2);
    a1->f0x21_8 = v2;
    a1->f0x21_8 = (v2 & 0xfb) | (a2->f0x21_8 & 4);
    return a1;
}
