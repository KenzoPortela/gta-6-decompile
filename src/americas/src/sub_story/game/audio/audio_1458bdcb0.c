#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bdcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1419035d0.h"
#include "americas/src/sub_story/game/peds/peds_142da1840.h"
#include "americas/src/sub_story/game/peds/peds_142da1920.h"
#include "americas/src/sub_story/game/audio/audio_1458bdd00.h"

void sub_1458bdcb0(struct s_1458bdcd0_1 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_1458bdcd0(*(uint64_u *)&g_14a9e9050, a1); return;
}

void sub_1458bdcd0(struct s_1458bdd00_0 *a1, struct s_1458bdcd0_1 *a2)
{
    struct s_1458bdcd0_32 *v1;

    v1 = (struct s_1458bdcd0_32 *)sub_1458bdd00(a1, 0);
    if (v1 != NULL) {
        sub_142da1920(v1->f0x10_32, a2->f0x9c_32); return;
    }
    return;
}
