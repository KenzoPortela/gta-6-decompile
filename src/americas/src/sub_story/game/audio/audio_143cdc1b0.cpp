#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143cdc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/script/SignOut.h"

int8_t sub_143cdc1b0(void *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_14292eff0_0 *v4;
    uint32_t local_20;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    ((void (*)(FD_ANYARGS))sub_1404da950)(&local_1c, &local_18,   &v1);
    v2 = local_1c;
    if (v2 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = ((struct s_14292eff0_0 *)(*(ptr_u *)&g_1499aa6b8));
        local_20 = 0;
        v3 = ((struct class_146301050 *)(v4))->sub_14292eff0(v2, &local_20);
    }
    return v3;
}
