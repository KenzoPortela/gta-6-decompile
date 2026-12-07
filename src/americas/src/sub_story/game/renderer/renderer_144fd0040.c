#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0110.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int8_t sub_144fd0040(struct s_144fd0040_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_144e25a70_0 *v2;
    struct s_144fd0040_32 *v3;
    struct s_144fd0040_33 *v4;
    uint32_t local_24;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    }
    if (v2 != NULL) {
        return sub_144fd00f0(v2, a2);
    }
    if (a2 != -1) {
        v3 = (struct s_144fd0040_32 *)a1->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_144fd0040_33 *)sub_144e4c850(v3->f0x58_32, v3->f0x84_8);
            if (v4 != NULL) {
                local_24 = 0;
                sub_1417492f0(a1, a2, &local_24);
                v5 = sub_14006bb80(v4->f0x20_64, v4->f0x34_16, local_24);
                return (uint16_t)v5 != 0xffff;
            }
        }
    }
    return 0;
}

int8_t sub_144fd00f0(struct s_144e25a70_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = sub_144fd0110(a1, (uint32_t)a2);
        v1 = (uint16_t)v2 != 0xffff;
    }
    return v1;
}
