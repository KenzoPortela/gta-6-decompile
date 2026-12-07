#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8d940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_14205cf50.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/network_144f8daa0.h"

void sub_144f8d940(struct s_144f8d940_0 *a1, struct s_144f8d940_1 *a2)
{
    struct s_1400f7440_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_144f8d940_32 *v5;
    struct s_144f8d940_33 *v7;

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_1400f7440_0 *)sub_1400f7490(a1->f0x9c_32);
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    if (v1 == NULL) {
        v4 = 0;
        for (;;) {
            v5 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + v4 + 8)));
            sub_144f8da10(a1->f0x9c_32, v5, 1);
            if (v5->f0x70_8 == 0) {
                sub_144f8daa0(a1, v5, 1);
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return;
            }
        }
    }
    v6 = 0;
    do {
        v7 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + v6 + 8)));
        sub_1400f7440(v1, v7, 1);
        sub_144f8da10(a1->f0x9c_32, v7, 1);
        if (v7->f0x70_8 == 0) {
            sub_144f8daa0(a1, v7, 1);
        }
        v6 = v6 + 8;
    } while (v3 != v6);
    return;
}

void sub_144f8da10(uint32_t a1, struct s_144e682e0_0 *a2, uint8_t a3)
{
    struct s_144f8da10_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    struct s_144f8da10_33 *v5;
    uint8_t local_60[40];

    v1 = (struct s_144f8da10_32 *)sub_144f1bf10(a1);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_9();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_60))) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_1405d4e80(((void *)(*(uint64_u *)&local_60[32])))));
    v3 = (uint32_t)a3 << 18;
    v4 = 0;
    do {
        if (!((*(uint32_u *)v2 >> (v4 & 0x1f)) & 1)) goto continue_b7;
        v5 = (struct s_144f8da10_33 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), v4);
        if (v5 != NULL) {
            v5->f0x58_32 = (v5->f0x58_32 & 0xfffbffff) | v3;
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v4 != 32);
    return;
}
