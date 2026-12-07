#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/network/network_1457110b0.h"

void sub_140d47e00(struct s_140d47e00_0 *a1)
{
    uint32_t v1, v3;
    struct s_140d47e90_0 *v2;
    struct s_14015dfe0_0 *v4;
    struct s_1409a2760_0 *v5;
    struct s_1440d3ee0_0 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d47e90_0 *)sub_14034b9a0(v1);
    if (v2 != NULL) {
        sub_140d47e90(v2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_14015dfe0_0 *)sub_1454bc500(v3);
    if (v4 != NULL) {
        sub_140d47eb0(v4);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_1409a2760_0 *)sub_14528a7b0(v3);
    if (v5 != NULL) {
        sub_1457110b0(v5);
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_1440d3ee0_0 *)sub_140548400(v3);
    if (v6 != NULL) {
        sub_1440d4140(v6); return;
    }
    return;
}

void sub_140d47e90(struct s_140d47e90_0 *a1)
{
    class_146545980__vf4_off1(a1);
    a1->f0x4a9_8 = a1->f0x4a9_8 | 2;
    return;
}

void sub_140d47eb0(struct s_14015dfe0_0 *a1)
{
    ((void (*)(FD_ANYARGS))sub_14015dfe0)(a1, 0); return;
}
