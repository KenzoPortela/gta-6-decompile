#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc9410.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc9410(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14800a104 = 0;
    v1 = *(uint64_u *)&g_14800a108;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14800a100 = 0;
    *(uint64_u *)&g_14800a108 = 0;
    return;
}
