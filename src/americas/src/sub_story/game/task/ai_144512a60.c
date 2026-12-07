#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1456ecb30.h"

void sub_144512a60(struct s_144512a60_0 *a1, uint128_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144da6540(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1456ecb30(v1 + 0x2e50, a2); return;
        }
    }
    return;
}
