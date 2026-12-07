#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be68b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/frontend/frontend_1458885a0.h"
#include "americas/src/sub_story/game/text/text_1458ce030.h"

struct s_1458ce030_0 *sub_141be68b0(void *a1)
{
    uint32_t v1;
    struct s_1458ce030_0 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_1458ce030_0 *)sub_14526f780(v1);
    if (v2 != NULL) {
        return ((struct s_1458885a0_0 * (*)(FD_ANYARGS))sub_1458ce030)(v2, sub_1414fc240(v1, 0));
    }
    return v2;
}
