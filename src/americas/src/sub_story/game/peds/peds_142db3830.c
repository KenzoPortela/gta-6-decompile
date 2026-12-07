#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/animation/animation_141828350.h"
#include "americas/src/sub_story/game/task/ai_145d0e400.h"

void sub_142db3830(struct s_142db3830_0 *a1)
{
    uint32_t v1, v3;
    struct s_14052a0c0_0 *v2;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)&g_14ab56e30;
    if (sub_1406e43d0(v1) != 0) {
        v3 = v1;
    } else {
        sub_14052a0c0(v2, a1, a1->f0xc0_16, 38, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
    }
    if (sub_1407ba8d0(v3) == 0) {
        sub_14052a0c0(v2, a1, a1->f0xc0_16, 0x2000e, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
    }
    if (sub_141828350(v3) == 0) {
        sub_14052a0c0(v2, a1, a1->f0xc0_16, 0x20010, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
    }
    if (sub_141680e70(v3) == 0) {
        sub_14052a0c0(v2, a1, a1->f0xc0_16, 0x2003a, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
    }
    if (sub_1403e6730(v3) == 0) {
        sub_14052a0c0(v2, a1, a1->f0xc0_16, 0x20023, 1, 1, 1, 1, 5);
    }
    sub_145d0e400(v2, a1); return;
}
