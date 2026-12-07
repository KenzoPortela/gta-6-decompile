#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296b8d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/scene/scene_142e7ea60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14296b8d0(struct s_14296b8d0_0 *a1)
{
    uint8_t v1;
    struct s_142e7ea60_0 *v2;

    v1 = a1->f0x6d_8;
    if ((v1 & 0x10) != 0) {
        a1->f0x6d_8 = v1 & 0xef;
        return;
    }
    sub_140004b40(&g_147bb96a8);
    v2 = (struct s_142e7ea60_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_142e7ea60(v2);
    }
    sub_144d9dab0(&g_147bb96a8); return;
}
