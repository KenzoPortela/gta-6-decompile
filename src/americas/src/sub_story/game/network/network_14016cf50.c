#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

uint64_t sub_14016cf50(struct s_1440ab850_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14016cf50_34 *v1;
    uint32_t v2;
    struct s_14016cf50_32 *v3;
    struct s_14016cf50_33 *v4;
    uint64_t v5, v7;
    struct s_144d9e2f0_0 *v6, *v8;

    v1 = (struct s_14016cf50_34 *)a5;
    v2 = a7;
    v3 = (struct s_14016cf50_32 *)sub_140e07b30(a1, a6);
    if (v3 == NULL) {
        v4 = (struct s_14016cf50_33 *)sub_1440ab950(a1, v2);
        v5 = v4->f0x18_64;
        a3 = v1->f0x0_64;
        v6 = (struct s_144d9e2f0_0 *)(v5 != 1 ? v5 + (uint64_t)v4 + 24 : 0);
        a4 = v1->f0x8_64;
        if (a3 != 0) {
            return ((fn_t)a4)(a3, v6);
        }
    } else {
        v7 = v3->f0x18_64;
        v8 = (struct s_144d9e2f0_0 *)(v7 != 1 ? v7 + (uint64_t)v3 + 24 : 0);
        v6 = (struct s_144d9e2f0_0 *)sub_144d9e2e0(v8, a2);
        if (v6 == NULL) {
            a3 = v1->f0x0_64;
            a4 = v1->f0x8_64;
            if (a3 != 0) {
                v6 = v8;
                return ((fn_t)a4)(a3, v6);
            }
            v6 = v8;
        } else if (a3 != 0) {
            return ((fn_t)a4)(a3, v6);
        }
    }
    return ((fn_t)a4)(v6);
}
