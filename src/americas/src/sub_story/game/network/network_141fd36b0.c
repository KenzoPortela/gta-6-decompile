#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fd36b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"

int32_t sub_141fd36b0(struct s_140af88f0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140af88a0(a1);
    if (v1 != NULL) {
        return sub_1452c9e50(v1, a1);
    }
    return 0;
}
