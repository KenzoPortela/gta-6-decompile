#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457ba940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_141733170.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_1457ba940(struct s_1457ba940_0 *a1, struct s_141733240_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_1457ba940_32 *v2;
    uint64_t v3, v5, v10;
    struct s_141733240_0 *v4;
    struct s_1457ba940_33 *v6;
    uint32_t v7, v8, v11;
    struct s_141733240_0 *v9;
    uint8_t local_40[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1457ba940_32 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            if ((v2->f0x12e9_8 & 8) == 0) {
                return 0;
            }
            v3 = 3840;
            do {
                v4 = (struct s_141733240_0 *)sub_144f3a220(*(uint32_u *)((void *)v2 + v3 - 128));
                if ((((void *)v4 == a1) | (v4 == NULL)) == 0) {
                    v5 = sub_141733230(v4, a2);
                    if (((uint8_t)v5 & 0x17) != 0) {
                        return v5;
                    }
                }
                v3 = v3 - 192;
            } while (v3 != 0);
        }
    }
    sub_144f92f10(local_40, a1);
    v6 = (struct s_1457ba940_33 *)sub_145042180(local_40);
    if (v6 == NULL) {
        sub_1450422a0(local_40);
        return 0;
    }
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        sub_1450422a0(local_40);
        return 0;
    }
    v8 = 0;
    do {
        v9 = (struct s_141733240_0 *)sub_144f92f40(v6->f0xc_32, v6->f0x10_64, v8);
        if ((((void *)v9 == a1) | (v9 == NULL)) != 0) goto continue_b13;
        v10 = sub_141733230(v9, a2);
        if (((uint8_t)v10 & 0x17) != 0) {
            sub_1450422a0(local_40);
            return v10;
        }
    continue_b13:
        v11 = v8 + 1;
        v8 = v11;
    } while (v7 != v8);
    sub_1450422a0(local_40);
    return 0;
}
