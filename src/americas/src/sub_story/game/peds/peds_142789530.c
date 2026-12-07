#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_142789530(struct s_142789530_0 *a1, void *a2, struct s_142789530_0 *a3)
{
    struct s_142789530_0 *v1;
    uint64_t v2;

    v1 = a3 != NULL ? a3 : a1;
    if (v1 != NULL) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(v2 + 0x2910);
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
