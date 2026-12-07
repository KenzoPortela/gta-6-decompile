#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8c360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140511a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144f8c360(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6;
    uint32_t v7, v8;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4352;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4756;
        v5 = *(uint8_t *)v4;
        v6 = *(int32_u *)(g_149c3b770 + (v5 << 2));
        v7 = *(uint32_u *)(v2 + (v6 << 2));
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)v4;
            v6 = *(uint32_u *)(g_149c3b770 + (v5 << 2));
        }
        v8 = v7;
    } else {
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v6 = *(int32_u *)(g_149c3b770 + (v5 << 2));
        v8 = *(uint32_u *)(v2 + (v6 << 2));
    }
    *(uint32_u *)(g_149c3b770 + (v5 << 2)) = (uint32_t)v6 - 1;
    return v8;
}
