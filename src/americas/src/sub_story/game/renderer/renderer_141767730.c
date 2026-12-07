#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141767730.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"

int8_t sub_141767730(struct s_141767730_0 *a1, uint32_t a2)
{
    if (a2 > 10) {
        return 0;
    }
    if (((uint32_t)1990 >> (a2 & 0x1f)) & 1) {
        return 1;
    }
    if (__builtin_expect(!!(a2 == 5 && a1 != NULL), 0)) {
        return (a1->f0xa4_8 & 2) >> 1;
    }
    return 0;
}
