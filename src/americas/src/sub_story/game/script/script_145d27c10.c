#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d27c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"

int8_t sub_145d27c10(void *a1, struct s_144fe47a0_0 *a2)
{
    uint64_t v1;

    if (a1 != NULL && a2 != NULL) {
        v1 = sub_144fe47a0(a2);
        if (v1 == (uint64_t)a1) {
            return 1;
        }
    }
    return 0;
}
