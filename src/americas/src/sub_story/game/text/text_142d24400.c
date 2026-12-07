#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d24400.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int8_t sub_142d24400(struct s_142d24400_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t local_28;

    a1->f0x10_32 = 3;
    v1 = (void *)a1 + 32;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    if ((v2 & 7) == 0) {
        sub_1405682b0(&local_28);
        *(uint128_t *)v1 = local_28;
    }
    return v2;
}
