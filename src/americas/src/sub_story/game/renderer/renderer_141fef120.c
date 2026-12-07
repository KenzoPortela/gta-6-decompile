#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fef120.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t sub_141fef120(uint32_t a1)
{
    struct s_141fef120_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fef120_32 *)sub_144fc0920(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (v1->f0xe0_8 & 8) >> 3;
    } else {
        v2 = 0;
    }
    return v2;
}
