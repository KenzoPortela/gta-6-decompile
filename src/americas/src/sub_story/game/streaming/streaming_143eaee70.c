#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaee70.h"
#include "americas/src/sub_story/game/network/network_141907600.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_143eaee70(void *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint32_t local_14;

    sub_141907600(&local_14, a2);
    v1 = local_14;
    if (sub_144f61f30(v1) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_144f61f30(v1) + 1060);
    }
    *(uint32_u *)a1 = v2;
    return;
}
