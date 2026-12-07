#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_14302d370(struct s_14302d370_0 *a1)
{
    struct s_14302d370_32 *v1;
    bool v2;

    v1 = (struct s_14302d370_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0xaec_32 = 0;
    v2 = sub_140b49020(*(uint64_u *)&g_1499a9f98, 0, 1, 1) != 0;
    sub_14194ede0(a1, 21, v2, 0); return;
}
