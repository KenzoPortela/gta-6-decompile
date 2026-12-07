#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5340.h"
#include "americas/src/sub_story/game/network/network_1422e50a0.h"
#include "americas/src/sub_story/game/control/control_142a56220.h"

int8_t class_1461ab020__vf2(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e5320(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a56220(v1);
    }
    return 1;
}
