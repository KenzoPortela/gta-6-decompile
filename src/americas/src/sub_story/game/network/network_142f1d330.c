#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f1d330.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/network/network_142f1cb10.h"

void sub_142f1d330(uint64_t a1, struct class_1463a6970 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463a6970;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
