#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82fc0.h"

void sub_141c82fc0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14929a4b4;
    if (v1 <= 63) {
        *(uint32_u *)&g_14929a4b4 = v1 + 1;
    }
    return;
}
