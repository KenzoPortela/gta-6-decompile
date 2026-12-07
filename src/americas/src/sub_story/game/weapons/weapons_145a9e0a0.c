#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ad50.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct s_141d1ad50_0 *sub_145a9e0a0(struct s_141d1ad50_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    struct s_1450cb0e0_0 *v4;

    v1 = *(uint32_u *)&g_14a4a14d4 - 1;
    v2 = (void *)&g_14a4a14e0 + v1 * 96;
    if (v2 != a1) {
        sub_141d1ad50(a1, v2);
        v1 = *(uint32_u *)&g_14a4a14d4 - 1;
    }
    *(uint32_u *)&g_14a4a14d4 = v1;
    v3 = v1 * 96 + (uint64_t)g_14a4a14f0;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, v3);
    }
    *(uint64_u *)v3 = 0;
    return a1;
}
