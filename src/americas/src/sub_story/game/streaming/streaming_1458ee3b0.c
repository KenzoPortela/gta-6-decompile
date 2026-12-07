#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee3b0.h"
#include "americas/src/sub_story/game/system/system_141c03820.h"

int32_t sub_1458ee3b0(uint32_t a1, void *a2, void *a3)
{
    if (a3 == NULL) {
        return 0xffffffff;
    }
    return sub_141c03820(a1, a2, *(uint64_u *)a3);
}
