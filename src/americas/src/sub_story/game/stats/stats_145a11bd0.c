#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145a11bd0(struct s_145a11bd0_0 *a1)
{
    struct s_14457fee0_0 *v1;

    v1 = (struct s_14457fee0_0 *)atomic_xchg64((uint64_t)a1, 0);
    if (v1 != NULL) {
        sub_14457fee0(v1, a1);
        sub_14503e5c0(v1); return;
    }
    return;
}
