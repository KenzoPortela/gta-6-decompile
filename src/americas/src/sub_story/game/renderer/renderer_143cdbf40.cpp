#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143cdbf40.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/script/SignOut.h"

int8_t sub_143cdbf40(void *a1)
{
    uint32_t v1;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_1404da950(&local_1c, ((struct s_1410c9460_3 *)(&local_18)));
    v1 = local_1c;
    if (v1 == 0) {
        return 1;
    }
    return ((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_14292f3c0(v1, 0);
}
