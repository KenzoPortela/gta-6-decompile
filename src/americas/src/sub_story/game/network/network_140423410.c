#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140423410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_140423410(uint32_t a1, uint32_t a2)
{
    struct s_1406b8d70_0 *v1;
    struct s_140423410_32 *v2;
    struct s_140423410_33 *v3;
    uint32_t v4, v7, v9;
    struct s_140423410_34 *v5;
    struct s_140423410_35 *v6;
    struct s_140423410_38 *v8;
    struct s_140423410_36 *v10;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140423410_32 *)sub_144f200a0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140423410_33 *)sub_1406b8d70(v1);
    v4 = v2->f0x9c_32;
    v5 = (struct s_140423410_34 *)sub_144f03110(v4);
    v6 = (struct s_140423410_35 *)sub_144dd7540(v4);
    if (v3->f0x15_8 == 1) {
        if (v5 != NULL) {
            v7 = v5->f0x50_32;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
        if (v6 != NULL && (v6->f0x11_8 & 8) != 0) {
            if (v6->f0x8e8_64 != 0) {
                return;
            }
        }
    }
    v10 = (struct s_140423410_36 *)sub_1401e7700(a1, v4);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0xf_8 != 0) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
        if ((uint8_t)sub_144e23920(v4) == 0) {
            if (((uint32_t)sub_1401e77e0(v10, v2) & 0xfffffffe) == 2) {
                return;
            }
        }
    }
    return;
}
