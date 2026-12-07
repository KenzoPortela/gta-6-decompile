#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14253c640.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021c0.h"

void sub_145b01f50(struct s_145b01f50_0 *a1, struct s_145b01f50_1 *a2, struct s_145b01f50_2 *a3)
{
    struct s_145b01f50_32 *v1;
    int32_t v2;
    void *v3, *v6, *v7, *v9, *v21;
    uint32_t v4, v8, v10, v12, v16;
    uint64_t v5, v14, v20;
    uint8_t v11, v13;
    struct s_145b01f50_33 *v15;
    bool v17;
    struct s_145b021c0_0 *v18;
    struct s_145b01f50_34 *v19;
    uint32_t local_2c;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145b01f50_32 *)a1->f0x640_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 > 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = a2->f0x10_32;
            v5 = 0;
            for (;;) {
                v6 = v3 + (v5 << 3);
                if (*(uint32_u *)v6 == v4) {
                    if ((uint32_t)(v2 - 1) == (uint32_t)v5) {
                        sub_14189b230(v6, v4, *(uint32_u *)&g_14abbef40);
                        a1->f0x648_8 = a1->f0x648_8 + 1;
                        return;
                    }
                    v7 = v6 + 8;
                    memmove(v6, v7, v3 + ((int64_t)v2 << 3) - (uint64_t)v7);
                    v1->f0x4_32 = v1->f0x4_32 - 1;
                    v1 = (struct s_145b01f50_32 *)a1->f0x640_64;
                    v8 = v1->f0x4_32;
                    goto L_b4;
                }
                v5 = v5 + 1;
                if ((uint64_t)v2 == v5) break;
            }
        }
        v8 = v2;
    } else {
        v1 = (struct s_145b01f50_32 *)sub_144f97130(96);
        if (v1 == NULL) {
            a1->f0x640_64 = 0;
            goto L_b6;
        }
        v1->f0x8_64 = (uint64_t)v1 + 16;
        v1->f0x0_64 = 10;
        a1->f0x640_64 = (uint64_t)v1;
        v8 = 0;
    }
L_b4:
    if (v8 == v1->f0x0_32) {
        v9 = (void *)v1->f0x8_64;
        memmove(v9, v9 + 8, ((uint64_t)v8 << 3) - 8);
        v1->f0x4_32 = v1->f0x4_32 - 1;
        v1 = (struct s_145b01f50_32 *)a1->f0x640_64;
    }
    local_2c = *(uint32_u *)&g_14abbef40;
    sub_141d46d40(v1, (void *)a2 + 16, &local_2c);
    a1->f0x648_8 = 1;
L_b6:
    if ((a2->f0xbe_8 & 0x20) != 0 || a3 == NULL) {
        return;
    }
    v10 = a2->f0x78_32;
    v11 = a3->f0x30_8;
    v12 = v10 & 0x100000;
    if (v11 != 3) {
        v13 = v11;
    } else {
        if (((v10 & 0x40000008) | (a2->f0x7c_32 & 0x100)) == 0) {
            return;
        }
        sub_145b021c0(a1, v12 != 0);
        v13 = a3->f0x30_8;
    }
    if (v13 != 2) {
        return;
    }
    v14 = sub_144eb3780(a3->f0x9c_32);
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_145b01f50_33 *)sub_144eb37f0(v14 + 64);
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x9c_32;
    if ((uint8_t)sub_140c38c60(v16) != 0) {
        v17 = v12 != 0;
        v18 = (struct s_145b021c0_0 *)sub_144eda700(v16);
        sub_145b021c0(v18, v17); return;
    }
    v19 = (struct s_145b01f50_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v15, 0x2002a, 0, 1, 5);
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x70_64;
    v21 = (void *)(((uint64_t)v19 + 31) & 0xfffffffffffffff0);
    if (v20 != 0) {
        ((fn_t)v20)(v21);
    }
    if (v21 != NULL) {
        *(uint8_t *)v21 = (uint8_t)(v12 >> 20);
        *(ptr_u *)(v21 + 8) = v15;
    }
    v19->f0x60_64 = (uint64_t)sub_14253c640;
    v19->f0x68_64 = (uint64_t)sub_1408d04c0;
    v19->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
