#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425314f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9310.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

void sub_1425314f0(void *a1, struct s_1425314f0_1 *a2, uint32_t a3, struct s_1425314f0_3 *a4)
{
    uint64_t v1, v8;
    struct s_1425314f0_32 *v2;
    uint32_t v3, v6, v7;
    bool v4;
    struct s_145334830_0 *v5;
    uint8_t v9;
    struct s_14001c590_0 *v10;
    struct s_1425314f0_33 *v11;
    uint8_t local_80[36];
    uint8_t local_58[24];

    *(uint32_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_64;
    v2 = (struct s_1425314f0_32 *)sub_1413f93c0(v1, a3);
    v3 = v2->f0x0_32;
    v4 = a4 == NULL;
    if (!v4) {
        v5 = (struct s_145334830_0 *)sub_144eaa5a0(a4->f0x9c_32);
        if (v5 != NULL) {
            v6 = v2->f0x4_32;
            if (v6 != 0) {
                sub_1405fd8f0(local_58, v6);
                *(ptr_u *)local_80 = (void *)&g_1466220f0;
                *(uint32_u *)&local_80[32] = 0;
                *(uint64_u *)&local_80[8] = 0xe4df46d500000000;
                *(uint8_t *)&local_80[16] = 0;
                if ((uint8_t)sub_145334830(v5, local_58, local_80) != 0) {
                    v3 = *(uint32_u *)&local_80[32];
                }
                v1 = a2->f0x10_64;
            }
        }
    }
    v7 = (uint32_t)sub_1413f9410(v1, a3);
    if (v7 == 1) {
        *(uint32_u *)a1 = v3;
        return;
    }
    if (v7 != 2 || v4) {
        return;
    }
    v8 = class_1462e6510__vf36((struct class_1462e6510 *)a4);
    if (v8 == 0) {
        return;
    }
    v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14a95df40 + 192);
    if (v9 == 255) {
        return;
    }
    v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1425314f0_33 *)sub_14001c590(v10, v3);
    if (v11 == NULL) {
        return;
    }
    v3 = v11->f0x34_32;
    *(uint32_u *)a1 = v3;
    return;
}
