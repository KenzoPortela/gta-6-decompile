#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_145867320.h"
#include "americas/src/sub_story/game/peds/peds_145ef51b0.h"

void sub_140ca4d70(struct s_140ca4d70_0 *a1)
{
    struct s_145867320_0 *v1;

    if (*(uint64_u *)&g_1476d0328 != 0) {
        return;
    }
    v1 = (struct s_145867320_0 *)sub_1408641a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (*(uint64_u *)&g_1476d0338 != 0) {
            sub_145ef51b0(v1, &g_1476d0330);
        }
        sub_145867320(v1);
    }
    *(ptr_u *)&g_1476d0328 = a1;
    return;
}
