#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140be1de0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"

void *sub_140343680(struct s_140ba2920_1 *a1)
{
    struct s_140ba2920_0 *v1;

    sub_140be1de0((void *)a1 + 64);
    v1 = (struct s_140ba2920_0 *)sub_140be1df0(a1, 0);
    if (v1 != NULL) {
        sub_140ba2920(v1, a1);
    }
    return (void *)v1;
}
