#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e9d0.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_141c33560.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void sub_14591e9d0(void)
{
    uint32_t v1;

    sub_14591eb50(&g_14aab85b0);
    sub_14591eb50(&g_14aab8bf0);
    sub_14591eb50(&g_14aab9230);
    sub_14591eb50(&g_14aab9870);
    sub_14591eb50(&g_14aab9eb0);
    sub_14591eb50(&g_14aaba4f0);
    sub_14591eb50(&g_14aabab30);
    sub_14591eb50(&g_14aabb170);
    sub_14591eb50(&g_14aabb7b0);
    sub_14591eb50(&g_14aabbdf0);
    v1 = *(uint32_u *)(g_149e52310 + ((uint64_t)*(uint8_t *)&g_149e5231c << 2));
    sub_1453758b0(&g_14aabc430, v1, 0);
    *(uint32_u *)&g_14aabc480 = 0;
    *(uint32_u *)&g_14aabc494 = 0;
    sub_1453758b0(&g_14aabc440, v1, 0);
    *(uint32_u *)&g_14aabc484 = 0;
    *(uint32_u *)&g_14aabc498 = 0;
    sub_1453758b0(&g_14aabc450, v1, 0);
    *(uint32_u *)&g_14aabc488 = 0;
    *(uint32_u *)&g_14aabc49c = 0;
    sub_1453758b0(&g_14aabc460, v1, 0);
    *(uint32_u *)&g_14aabc48c = 0;
    *(uint32_u *)&g_14aabc4a0 = 0;
    sub_1453758b0(&g_14aabc470, v1, 0);
    *(uint32_u *)&g_14aabc490 = 0;
    *(uint32_u *)&g_14aabc4a4 = 0;
    sub_145271bd0(&g_149e522c8, 0x2a69105f);
    sub_140e12db0(&g_149e52300, 0x6bafe894, 30.0f);
    sub_140e12db0(g_149e52310, 0xabeba89a, 0.05f); return;
}

void sub_14591eb50(struct s_141c33560_0 *a1)
{
    void *v1;

    sub_141c33560(a1);
    v1 = (void *)a1 + 896;
    sub_1453758b0((void *)a1 + 784, 0.001f, 1);
    sub_1453758b0((void *)a1 + 800, 0.001f, 1);
    sub_1453758b0((void *)a1 + 816, 0.001f, 1);
    sub_1453758b0((void *)a1 + 832, 0.001f, 1);
    sub_1453758b0((void *)a1 + 848, 0.001f, 1);
    sub_1453758b0((void *)a1 + 864, 0.001f, 1);
    sub_1453758b0((void *)a1 + 880, 0.001f, 1);
    sub_1453758b0(v1, 0.1f, 0); return;
}
