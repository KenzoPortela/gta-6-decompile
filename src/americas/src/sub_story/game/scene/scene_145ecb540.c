#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecb540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"

void sub_145ecb540(struct s_145ecb540_0 *a1, struct s_145ecb540_1 *a2)
{
    uint8_t v1, v2, v3;

    v1 = (a1->f0x5e74_8 & 0xfe) | (a2->f0x84_8 & 1);
    a1->f0x5e74_8 = v1;
    v2 = (v1 & 0xfd) | (a2->f0x84_8 & 2);
    a1->f0x5e74_8 = v2;
    v3 = (v2 & 0xfb) | (a2->f0x84_8 & 4);
    a1->f0x5e74_8 = v3;
    a1->f0x5e74_8 = (v3 & 0xf7) | (a2->f0x84_8 & 8);
    return;
}
