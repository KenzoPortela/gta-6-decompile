#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baf100.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/animation/animation_141db7310.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"

void sub_145baf100(uint32_t a1, void *a2, struct s_14192d780_1 *a3)
{
    v256_t v1;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = *(v256_u *)a2;
    local_3c = a1;
    *(v256_u *)local_38 = v1;
    sub_141db7310(&local_3c, local_38);
    sub_140d957a0(&g_14a922e50);
    sub_14192d780(&g_14a922e50, a3); return;
}
