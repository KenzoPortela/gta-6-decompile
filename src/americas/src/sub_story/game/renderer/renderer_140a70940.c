#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

int8_t sub_140a70940(void)
{
    sub_140a70960(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0);
    return 1;
}

void sub_140a70960(struct s_140a70960_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_140a70960_32 *v3;
    int32_t v4;

    sub_140004b40(&g_149e44478);
    if ((int32_t)a1->f0x1400_32 < 1) {
        sub_144d9dab0(&g_149e44478); return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1 + (uint64_t)v1 * 640;
        v3 = *(ptr_u *)(v2 + 632);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e23920(v3->f0x9c_32) == 0) {
                sub_140a709e0(v2);
                goto continue_b5;
            }
        }
        sub_142e82640(a1, v1);
        v1 = v1 - 1;
    continue_b5:
        v4 = v1 + 1;
        v1 = v4;
    } while ((int32_t)v1 < (int32_t)a1->f0x1400_32);
    sub_144d9dab0(&g_149e44478); return;
}

void sub_140a709e0(struct s_140a709f0_0 *a1)
{
    sub_140a709f0(a1); return;
}

void sub_140a709f0(struct s_140a709f0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if ((v1 | v2) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (((v3 > v1) & (v1 != 0)) != 1) {
        if (((v3 > v2) & (v2 != 0)) == 1) {
            a1->f0x4_32 = 0;
            sub_1450bc1b0((void *)a1 + 8, 0);
            sub_1450bc1b0((void *)a1 + 24, 0); return;
        }
    } else {
        a1->f0x0_32 = 0;
        a1->f0x4_32 = v3 + 2000;
    }
    return;
}
