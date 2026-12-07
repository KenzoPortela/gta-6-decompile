#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beffc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_141deaa80.h"

void sub_145beffc0(uint32_t a1, uint64_t a2)
{
    struct s_141deaa80_0 *v1;

    v1 = *(ptr_u *)&g_149e249a8;
    if (v1 != NULL) {
        sub_141deaa80(v1, a1, a2); return;
    }
    return;
}
