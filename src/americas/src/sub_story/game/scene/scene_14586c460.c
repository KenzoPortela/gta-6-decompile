#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586c460.h"
#include "americas/src/sub_story/game/network/network_1419111f0.h"
#include "americas/src/sub_story/game/system/system_141b67cd0.h"

int8_t sub_14586c460(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1471be5b0;
    if (v1 != 0) {
        sub_141b67cd0(0xb6a7a93e, a1, a2);
    }
    return v1 != 0;
}
