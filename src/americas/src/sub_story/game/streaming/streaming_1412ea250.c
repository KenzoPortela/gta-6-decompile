#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ea250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_1412ea250(struct s_1412ea250_0 *a1)
{
    struct s_1412ea250_32 *v1;
    struct s_1412ea250_33 *v2;
    uint64_t v3;
    void *v4;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, 0)   == 0) {
        return 0;
    }
    v1 = (struct s_1412ea250_32 *)sub_14134cfa0(a1, 0);
    if ((a1->f0x10_8 & 1) == 0) {
        v2 = (struct s_1412ea250_33 *)sub_14134d000(a1);
    } else {
        v2 = (struct s_1412ea250_33 *)a1->f0x28_64;
    }
    if (v1 == NULL) {
        return 0;
    }
    if (v2 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_1412eb360(v1, v2, 0) == 0) {
        return 0;
    }
    v3 = sub_144f3a1d0(v2->f0x9c_32);
    if (v3 != 0) {
        v4 = (void *)(v3 + 5136);
        if (sub_1412ea310(v4, sub_144eaa5a0(v1->f0x9c_32)) != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t sub_1412ea310(struct s_1412ea310_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0 || a1->f0x10_64 == 0) {
        return 0;
    }
    if (a1->f0x80_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x78_64 + (v1 << 3));
            if (sub_1406c11e0(v2) == a2) {
                return (uint64_t)v2;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x80_16);
    }
    return 0;
}
