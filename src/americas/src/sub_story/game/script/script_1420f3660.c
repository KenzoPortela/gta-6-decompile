#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3660.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_141b6f7a0.h"

int8_t sub_1420f3660(void *a1, uint128_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_1c;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (void *)a5;
    local_1c = 0xffffffff;
    local_18 = *(uint128_t *)a1;
    v3 = sub_141b6f800(v1, &local_18, a2, 1, a3, a4, &local_1c);
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = local_1c;
    }
    *(uint32_u *)v2 = v4;
    return v3;
}
