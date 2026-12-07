#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bacb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/physics/physics_142d53d70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1419bacb0(struct class_146663950 *a1, uint32_t a2)
{
    struct s_1419bacb0_32 *v1;
    uint64_t v2, v4, v9;
    uint32_t v3, v6, v7;
    struct s_1419bacb0_33 *v5;
    void *v8;
    struct s_1419bacb0_34 *v10;
    struct s_1419bacb0_35 *v11;

    v1 = (struct s_1419bacb0_32 *)a1->f0x10_64;
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if ((a1->f0x4c2_8 & 2) != 0) {
        return;
    }
    sub_14158ea70(v2 + 1232, a2);
    v3 = a1->f0x140_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (uint32_t)v4 * v5->f0x8_32;
                        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
                            sub_142d53d70(v1, v8 + v9, a2);
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_1419bacb0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_1419bacb0_35 *)v10->f0x6e68_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v11->f0x30_32, 0x1a10b2a1) == 0) {
                sub_140315750(v11, 0x1a10b2a1, 0); return;
            }
        }
    }
    return;
}
