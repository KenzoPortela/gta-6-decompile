#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be64d0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int32_t sub_141be64d0(void *a1)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0;
    if ((uint32_t)sub_1412da520(a1, "%x", &local_c)   != 1) {
        v1 = 0;
    } else {
        v1 = local_c;
    }
    return v1;
}
