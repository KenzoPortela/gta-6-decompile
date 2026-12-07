#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void *sub_144313760(struct s_144313760_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = sub_14520f7a0(a1->f0x9c_32);
        v1 = (void *)(v2 == 0 ? v2 : v2 + 880);
    }
    return v1;
}
