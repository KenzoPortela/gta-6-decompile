#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438ce510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"

int8_t sub_1438ce510(struct class_146517f10 *a1, struct s_1438ce510_1 *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_140b2f3d0(a2->f0x9c_32) == 0), 1)) {
        if ((uint8_t)sub_140bc19b0(a1, a2) != 0) {
            v1 = sub_1438c3a30();
            v2 = sub_1438ce590();
            if (__builtin_expect(!!(((v1 == 0) | ((uint8_t)v2 ^ 1)) != 0), 0)) {
                return 1;
            }
            v3 = sub_141166ce0(a2->f0x9c_32);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

void sub_1438ce570(struct s_1438ce570_0 *a1)
{
    sub_14255cfc0(a1->f0x0_64 + 24, a1->f0x8_64); return;
}

int32_t sub_1438ce590(void)
{
    struct s_1438ce590_32 *v1;

    v1 = *(ptr_u *)&g_14a9b3e18;
    return sub_140bc3240(v1->f0xbf4_32, v1->f0xbf8_64, 0xf0a64772);
}
