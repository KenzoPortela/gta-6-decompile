#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdc980.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/animation/animation_145bac680.h"

void sub_141bdc980(struct s_1425e1500_0 *a1, uint32_t a2)
{
    struct s_145bac680_1 *v1;

    v1 = (struct s_145bac680_1 *)sub_1425e1500(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_145bac680((void *)a1 + 64, v1); return;
}
