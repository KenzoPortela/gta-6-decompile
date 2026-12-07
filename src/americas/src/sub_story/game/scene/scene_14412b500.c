#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/scene/scene_14132b430.h"
#include "americas/src/sub_story/game/scene/scene_1420b2340.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

int32_t sub_14412b500(struct class_1465a9a80 *a1, uint32_t a2)
{
    uint64_t v1, v9, v10, v11;
    void *v2, *v4, *v6;
    struct s_14412b500_33 *v3;
    uint32_t v5, v12, v13, v15;
    struct s_1451e3ff0_1 *v7;
    int32_t v8;
    struct s_1420b2340_1 *v14;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint8_t)a2;
    v2 = (void *)a1 + v1 * 112;
    if (*(uint8_t *)(v2 + 349) != 0) {
        return 0;
    }
    v3 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2 + 312;
    if (a1->f0xf0_64 == 0) {
        sub_145412a40((void *)a1 + 240, (uint64_t)v3->f0xc_32 | 0xffffffff00000000);
    }
    sub_14132b430(&local_44, sub_144da3240(a1->f0x40_64), (uint8_t)a2);
    v5 = local_44;
    v6 = v2 + 340;
    if (v5 == *(uint32_u *)v6) {
        return 0;
    }
    sub_1420b2340(a1, *(uint64_u *)v4, 0.0f, 0);
    *(uint32_u *)v6 = v5;
    v7 = *(ptr_u *)(g_1499fa5e0 + v1 * 24);
    v8 = (uint32_t)sub_145352f90(v7);
    if (v8 < 1 || v7 == NULL) {
        v9 = 0xffffffff;
    } else {
        v10 = 0;
        v11 = (uint32_t)(v8 - 1);
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = (uint32_t)sub_145352f70(v7, v12);
            if (v13 < v5) {
                v10 = v12 + 1;
            } else {
                if (v13 <= v5) {
                    sub_1451e3fc0(&local_48, v7, v12);
                    v9 = local_48;
                    goto L_b17;
                }
                v11 = v12 - 1;
            }
        } while ((int32_t)v10 <= (int32_t)v11);
        v9 = 0xffffffff;
    }
L_b17:
    v14 = (struct s_1420b2340_1 *)sub_144dd3550(sub_144ddb100(0), (uint32_t)v9, 87);
    *(ptr_u *)v4 = v14;
    v15 = (v9 & 0xffffffffffffff00) | 1;
    sub_1420b2340(a1, v14, 1.0f, 1);
    return v15;
}
