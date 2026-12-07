#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1445385f0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1445385f0(struct class_14662f2f0 *a1, struct s_1404a7310_2 *a2, uint64_t a3, int32_t a4, uint32_t a5)
{
    float v1;
    struct s_1409519a0_0 *v2;
    uint8_t v3, v4;
    uint128_t v5;
    void *v6, *v7;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = as_f32(a5);
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(a2);
    if (!(v1 > 0.0f)) {
        if (v2 != NULL) {
            sub_1409519a0(v2, 1, 0x7585d45d); return;
        }
    } else {
        if (v2 == NULL) {
            sub_1452b3070(local_3d8);
            v3 = *(uint8_t *)&local_5e[28];
            if (a4 < 0) {
                v4 = v3 | 0x80;
            } else {
                *(uint32_u *)&local_3d8[768] = a4 + 1;
                v4 = v3 | 2;
            }
            *(uint8_t *)&local_5e[28] = v4;
            *(uint8_t *)&local_5e[22] = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xcd4212b4,   &v5);
            *(uint32_u *)&local_5e[18] = v5;
            sub_1404a7310(a1, a3, a2, local_3d8, 1);
            sub_144de1380(local_5e);
        }
        v6 = (void *)sub_144da31b0(a2);
        if (v6 != NULL) {
            v7 = *(ptr_u *)v6;
            VTCALL(v7, 3)(v6, 0xea15c8b, v7);
        }
    }
    return;
}
