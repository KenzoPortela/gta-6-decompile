#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef52a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145ef52a0(struct s_145ef52a0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    a1->f0x1e0_64 = (uint64_t)&g_1465631b0;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x218_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 536);
    }
    a1->f0x218_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_1465631b0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x158_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)a1 + 344);
    }
    a1->f0x158_64 = 0;
    a1->f0x60_64 = (uint64_t)&g_1465631b0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x98_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, (void *)a1 + 152);
    }
    a1->f0x98_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, (void *)a1 + 40);
    }
    a1->f0x28_64 = 0;
    return;
}
