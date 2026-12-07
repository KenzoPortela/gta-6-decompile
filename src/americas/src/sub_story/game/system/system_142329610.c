#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142329610.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac30.h"
#include "americas/src/sub_story/game/network/network_14402b180.h"

int8_t class_1461beec0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141bbac30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14402b1a0(v1);
    }
    return 1;
}
