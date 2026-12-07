#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"

void sub_141783f50(struct s_145b11e20_0 *a1, uint32_t a2)
{
    if (((uint32_t)55 >> (a2 & 0x1f)) & 1) {
        sub_145b11e20(a1, *(uint32_u *)(g_14654696c + ((uint64_t)a2 << 2)), 1, 0, 0);
    }
    return;
}
