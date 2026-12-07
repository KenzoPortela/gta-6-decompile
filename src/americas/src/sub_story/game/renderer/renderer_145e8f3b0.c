#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_1429e8300.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

void sub_145e8f3b0(struct s_145e8f3b0_0 *a1, struct s_145e8f3b0_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_145e8f3b0_32 *v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7, v8;
    uint8_t local_30[16];

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e8f3b0_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1260_32 == 6) {
        sub_1429e8300(v2->f0x12e0_8, a1); return;
    }
    v3 = (void *)v2->f0x12f0_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 7)(v3);
        if (v4 == sub_140a54d90()) {
            v5 = (void *)v2->f0x12f0_64;
            if (VCALL(v5, 4)(v5)   != 0) {
                v6 = (void *)v2->f0x12f0_64;
                sub_140cb5fd0(local_30, VCALL(v6, 4)(v6)   + 8);
                v7 = *(uint64_u *)local_30;
                v8 = *(uint64_u *)&local_30[8];
                a1->f0x0_32 = v7;
                a1->f0x4_32 = (uint32_t)(v7 >> 32);
                a1->f0x8_32 = v8;
                a1->f0xc_32 = (uint32_t)(v8 >> 32);
            }
        }
    }
    return;
}
