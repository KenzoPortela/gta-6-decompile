#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141558fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"

void class_146319e90::vf7(struct s_140450eb0_36 *a2)
{
    sub_141558fc0(a2, ((struct s_1401d6340_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_141558fc0(struct s_141558fc0_0 *a1, struct s_1401d6340_0 *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v5;

    if (a2 == NULL) {
        a1->f0xa9_8 = 255;
    } else {
        v1 = sub_1401d6340(a2, 0xb8f9baf0);
        v2 = (a1->f0xa9_8 & 0xfe) | (uint8_t)v1;
        a1->f0xa9_8 = v2;
        v3 = ((uint8_t)sub_1401d6340(a2, 0xd90a8d1) << 1) | (v2 & 0xfd);
        a1->f0xa9_8 = v3;
        v4 = ((uint8_t)sub_1401d6340(a2, 0xc06e0b70) << 2) | (v3 & 0xfb);
        a1->f0xa9_8 = v4;
        v5 = ((uint8_t)sub_1401d6340(a2, 0xdecffe48) << 3) | (v4 & 0xf7);
        a1->f0xa9_8 = v5;
        a1->f0xa9_8 = ((uint8_t)sub_1401d6340(a2, 0xa69555d4) << 4) | (v5 & 0xef);
    }
    return;
}
