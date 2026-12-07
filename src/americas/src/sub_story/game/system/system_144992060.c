#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144992060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/scene/scene_142132d90.h"
#include "americas/src/sub_story/game/animation/animation_1436608d0.h"
#include "americas/src/sub_story/game/network/network_143684be0.h"

uint64_t sub_144992060(struct s_143661470_1 *a1)
{
    struct s_144992060_32 *v1;
    uint16_t v2;
    struct s_144992060_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9, *v10, *v11;
    uint32_t v8;
    struct s_144992060_34 *v12;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144992060_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x7182547c ? v6 : ~v6 + v4;
        v5 = (struct s_144992060_33 *)(v8 < 0x7182547d ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (void *)v3 + ((uint32_t)v2 << 4);
    if (v5 == v9 || v5->f0x0_32 != 0x7182547d) {
        return 0;
    }
    v10 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0x860340e3, v9, v4)   != 0) {
        v11 = (void *)sub_143661470(v10, a1);
        if (v11 != NULL) {
            v12 = (struct s_144992060_34 *)sub_142132d90(v11);
            if (v12 != NULL) {
                return sub_143684be0(v12->f0x8_32);
            }
        }
    }
    return 0;
}
