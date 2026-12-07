#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52510.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/system/system_141d6bda0.h"
#include "americas/src/sub_story/game/system/system_141d6bdf0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"

int8_t sub_145b52510(struct s_145b52510_0 *a1)
{
    bool v1;
    uint32_t v2;
    uint64_t v3, v4;

    a1->f0x4c8_8 = 0;
    v1 = (uint8_t)sub_140075140() != 0;
    v2 = v1 ? (uint32_t)0xa00000 : 0x1e00000;
    *(uint32_u *)&g_149aea50c = v1 ? (uint32_t)24 : 30;
    *(uint32_u *)&g_149aea510 = v2;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_145b525b0)(a1, (uint8_t)v2);
    if ((uint8_t)v3 == 0) {
        v4 = (v3 & 0xffffffffffffff00) | a1->f0x4c8_8;
    } else {
        *(uint64_u *)&g_149aea500 = XMemAlloc(*(uint32_u *)&g_149aea510, *(uint8_t *)&g_149aea508 == 0 ? (uint64_t)0 : 0xf0814000);
        *(uint64_u *)&g_149aea4d8 = sub_141d6bda0();
        v4 = sub_145b525d0(a1);
        a1->f0x4c8_8 = v4;
    }
    return (uint8_t)v4 & 1;
}

int32_t sub_145b525b0(struct s_145b525c0_0 *a1)
{
    return sub_145b525c0(a1);
}

int32_t sub_145b525c0(struct s_145b525c0_0 *a1)
{
    a1->f0x4c0_32 = 0;
    return sub_141d6bdf0(a1);
}

int8_t sub_145b525d0(struct s_145b52600_0 *a1)
{
    uint64_t v1;

    v1 = sub_145b525f0();
    return sub_145b52600(a1, (uint32_t)v1);
}

int32_t sub_145b525f0(void)
{
    return *(uint32_u *)&g_149aea50c;
}

int8_t sub_145b52600(struct s_145b52600_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)XDspConnectWithMaximumStreamLimit(a1->f0x490_64, a1->f0x498_32, a2, 128, 1, (void *)a1 + 1160)   == 0;
    return v1;
}
