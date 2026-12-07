#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

uint64_t sub_141a4f2b0(uint64_t a1, uint32_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)sub_140813670(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14528f110(v1, 0) == 0;
    return sub_14528f110(v1, v2);
}
