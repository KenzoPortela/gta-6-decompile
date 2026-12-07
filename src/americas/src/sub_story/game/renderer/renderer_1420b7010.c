#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b7010.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

int64_t sub_1420b7010(void *a1)
{
    int64_t v1;
    uint64_t local_18;

    if (*(uint8_t *)&g_149a61390 != 1) {
        v1 = _time64(a1);
    } else {
        sub_145206a00(&local_18, 0);
        v1 = local_18;
    }
    if (a1 != NULL) {
        *(uint64_u *)a1 = v1;
    }
    return v1;
}
