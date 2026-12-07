#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144520170.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/audio/audio_1417a8be0.h"
#include "americas/src/sub_story/game/audio/audio_14245a500.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

int8_t sub_144520170(void *a1)
{
    void *v1;
    struct s_144520170_34 *v2;
    uint64_t v3, v6;
    struct s_144520170_32 *v4;
    struct s_144520170_33 *v5;
    uint8_t v7;
    uint8_t local_1c[4];

    v1 = a1 + 8;
    if (*(uint32_u *)v1 == 0) {
        v2 = *(ptr_u *)&g_14ab5cdf8;
        return sub_14245abb0(v2->f0x87c_32, v2->f0x880_64);
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_144520170_32 *)sub_145086440(*(uint32_u *)(a1 + (v3 << 2) + 12), local_1c, 15);
        if (v4 == NULL) goto continue_1445201bf;
        v5 = *(ptr_u *)&g_14ab5cdf8;
        v6 = sub_1417a8be0(v5->f0x87c_32, v5->f0x880_64, v4->f0x8_32);
        if ((uint8_t)v6 != 0) {
            v7 = 1;
            break;
        }
    continue_1445201bf:
        v3 = v3 + 1;
        if (v3 >= *(uint32_u *)v1) {
            v7 = 0;
            break;
        }
    }
    return v7;
}
