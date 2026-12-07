#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bdfad0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/task/ai_141faf2c0.h"
#include "americas/src/sub_story/game/peds/peds_1428479e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_144bdfad0(uint32_t a1, uint32_t a2)
{
    struct s_144bdfad0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_144bdfad0_33 *v5;
    int32_t v6;
    struct s_144bdfad0_34 *v7;
    uint64_t local_20;

    v1 = (struct s_144bdfad0_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        v3 = sub_141faf2c0(v1->f0xa0_32);
        if (v3 == 0) {
            v4 = v1->f0x10_32;
            if (v4 == 0) {
                v2 = 0;
            } else {
                v5 = *(ptr_u *)&g_14a9ec8e0;
                v6 = (uint32_t)sub_1452afef0(v5, 0, v4);
                if (v6 < 0) {
                    v2 = 0;
                } else {
                    v7 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(uint32_t)v6 << 3));
                    if (v7 == NULL) {
                        v2 = 0;
                    } else {
                        sub_1400bf7d0(v7->f0x10_64, &local_20);
                        v2 = local_20;
                    }
                }
            }
        } else {
            v2 = *(uint64_u *)v3;
        }
    }
    if (sub_140dddf80(v2, a2) != 0) {
        sub_1428556b0(v1, a2, 0); return;
    }
    return;
}
