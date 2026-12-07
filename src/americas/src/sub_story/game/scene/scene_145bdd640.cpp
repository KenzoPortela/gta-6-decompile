#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdd640.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_140143bb0_42 *class_14654d200::vf8(struct s_140143bb0_42 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (void *)sub_1401761e0(this, a3);
    if (v1 == NULL) {
        a2->f0x2_8 = 0;
        v2 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = v3 < 20 ? (int64_t)(int32_t)v3 : 20;
        memcpy(((char *)((void *)a2)) + 2, v1, v2);
        *(uint8_t *)(((char *)((void *)a2)) + v2 + 2) = 0;
    }
    a2->f0x0_16 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return a2;
}
