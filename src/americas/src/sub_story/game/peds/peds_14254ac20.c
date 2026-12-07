#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14254ac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254ad50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t sub_14254ac20(struct s_14254ac20_0 *a1, uint8_t a2)
{
    sub_14254ac60(a1->f0x9c_32, 0, a2);
    return sub_14254ac60(a1->f0x9c_32, 1, a2);
}

uint64_t sub_14254ac60(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v9;
    void *v3, *v8, *v10;
    uint32_t v4, v6, v7;
    struct s_14254ac60_33 *v5;
    uint8_t v11;
    uint8_t local_40[9];
    uint8_t local_30[32];

    v1 = a2;
    v2 = sub_1450e1520(a1);
    if (v2 == 0) {
        return v2;
    }
    if (((uint64_t)1551 >> (v1 & 0x3f)) & 1) {
        v3 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136);
    } else {
        v3 = (void *)&g_14ab6c948;
    }
    v2 = *(uint64_u *)v3;
    if (v2 == 0) {
        return v2;
    }
    v4 = *(uint32_u *)(v2 + 24);
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v2 = v6;
    } else {
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            v2 = v6;
        } else {
            v9 = v6 * v5->f0x8_32;
            v10 = v8 + v9;
            v11 = *(uint8_t *)(v10 + 52) & 1;
            if (v11 == a3) {
                v2 = (v9 & 0xffffffffffffff00) | v11;
            } else {
                *(ptr_u *)local_40 = v10;
                *(uint8_t *)&local_40[8] = a3;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_14254ad50;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v2 = sub_1402e5b80(8, local_30);
            }
        }
    }
    return v2;
}
