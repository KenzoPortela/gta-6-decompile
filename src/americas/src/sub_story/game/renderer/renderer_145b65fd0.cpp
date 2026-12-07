#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65fd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c8980.h"

void class_1465c8120::vf6()
{
    struct s_145b65fd0_32 *v1;
    struct s_145b65fd0_33 *v2;
    struct s_145b65fd0_34 *v3;
    struct s_1456c8980_0 *v4;

    v1 = (struct s_145b65fd0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145b65fd0_33 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v1->f0x20_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145b65fd0_34 *)sub_1404e2c40(v2->f0x48_32);
    if (v3 != NULL && v3->f0x30_8 == 2) {
        v4 = (struct s_1456c8980_0 *)sub_145504340(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1456c8980(v4, 0);
            sub_145b66040(v3->f0x9c_32, v3->f0xfa_8, 0); return;
        }
    }
    return;
}

void sub_145b66040(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_145b66040_32 *v1;
    uint32_t v2;

    if ((uint8_t)(a2 - 7) <= 1) {
        v1 = (struct s_145b66040_32 *)sub_145504340(a1);
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            v1->f0x14_32 = ((uint32_t)(a3 ^ (uint8_t)v2) & 1) ^ v2;
        }
    }
    return;
}
