#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14410b430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"

int32_t sub_14410b430(struct s_14410b430_0 *a1)
{
    struct s_14410b430_32 *v1;

    v1 = (struct s_14410b430_32 *)sub_142d5fd30(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140688e20(v1->f0x20_32);
}
