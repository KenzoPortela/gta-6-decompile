#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_1418eff80.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1418efec0(void)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = 0;
    do {
        *(uint64_u *)(g_14aa4e828 + v1) = 0;
        *(uint32_u *)(g_14aa4e830 + v1) = 0;
        *(uint64_u *)(g_14aa4e838 + v1) = 0;
        *(uint32_u *)(g_14aa4e840 + v1) = 0;
        *(ptr_u *)(g_14aa4e820 + v1) = (void *)&g_1466e5830;
        *(uint32_u *)(g_14aa4e848 + v1) = 0;
        v2 = (void *)g_14aa4e84c + v1;
        *(uint16_u *)v2 = *(uint16_u *)v2 | 0x7ff;
        v3 = (void *)g_14aa4e84e + v1;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xe0) | 0xf;
        *(uint32_u *)(g_14aa4e850 + v1) = 0x1ffff;
        *(uint64_u *)(g_14aa4e858 + v1) = 0;
        sub_1418eff80((void *)&g_14aa4e860 + v1);
        v4 = (void *)g_14aa4e8a0 + v1;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(g_14aa4e8a7 + v1) = 0;
        *(uint16_u *)(g_14aa4e8ab + v1) = 1;
        *(uint64_u *)(g_14aa4e8b4 + v1) = 0xffffffff;
        *(uint128_t *)(g_14aa4e890 + v1) = 0;
        *(uint64_u *)v4 = 0;
        v1 = v1 + 160;
    } while (v1 != 0x3e80);
    return atexit(sub_14485ccd0);
}
