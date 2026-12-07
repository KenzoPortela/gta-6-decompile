#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145985f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_141c90d30.h"

void sub_145985f80(struct s_145985f80_0 *a1, struct s_141c90d30_2 *a2)
{
    struct s_141c90d30_3 *v1;

    v1 = (struct s_141c90d30_3 *)a1->f0x10_64;
    sub_145985fa0(v1, a1->f0x250_64, a2); return;
}

void sub_145985fa0(struct s_141c90d30_3 *a1, struct s_145985fa0_1 *a2, struct s_141c90d30_2 *a3)
{
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    sub_141c90d30(a2->f0x10_64, a2->f0x18_16, a3, a1); return;
}
