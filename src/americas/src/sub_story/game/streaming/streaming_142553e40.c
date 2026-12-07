#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142553e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_1425540c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142554250.h"
#include "americas/src/sub_story/game/peds/peds_142db0af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_142553e40(struct s_142553e40_0 *a1, struct s_142553e40_1 *a2, float a3, float a4)
{
    struct s_142db0af0_0 *v1;
    uint32_t v2, v4, v5, v8, v11, v13, v14, v16;
    struct s_142553e40_32 *v3;
    void *v6, *v7;
    uint8_t v9, v10;
    struct s_142553e40_33 *v12;
    struct s_142553e40_34 *v15;
    struct s_142553e40_35 *v17;
    uint8_t local_90[32];
    uint8_t local_6c[18];

    if (a1->f0x88_64 == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_142db0af0_0 *)sub_142525bc0(a1->f0x20_64);
    if (v1 != NULL) {
        if ((uint32_t)sub_142db0af0(v1) - 5 > 1) {
            return;
        }
    }
    v2 = a1->f0x48_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v7) == 0) {
        v8 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7)   == 0) {
        v8 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(v7, 21)(v7), local_90, 0xf771a57c);
        if (*(uint8_t *)local_90 == 0) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&local_90[4];
        }
    }
    v9 = a2->f0x30_8;
    if (v9 != 3) {
        v10 = v9;
        v11 = 0xffffffff;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, __noarg, v9)   == 0) {
            v11 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a2, 21)(a2), local_90, 0x1e63eff8);
            if (*(uint8_t *)local_90 == 0) {
                v11 = 0xffffffff;
            } else {
                v11 = *(uint32_u *)&local_90[4];
            }
        }
        v10 = a2->f0x30_8;
    }
    v12 = *(ptr_u *)&g_14abbe2e8;
    v13 = (uint32_t)(((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_6c = (((uint32_t)v10 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_6c[4] = v14;
    *(ptr_u *)local_90 = local_6c;
    *(uint32_u *)&local_6c[8] = v8;
    *(uint32_u *)&local_6c[12] = v11;
    *(uint16_u *)&local_6c[16] = 36;
    *(ptr_u *)&local_90[8] = (void *)sub_1425540c0;
    *(ptr_u *)&local_90[16] = (void *)sub_142554250;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_90);
    sub_14546b690((void *)a1 + 136, a2);
    a1->f0x90_32 = as_u32(a3);
    a1->f0x94_32 = as_u32(a4);
    if (a2->f0x30_8 == 3) {
        v17 = (struct s_142553e40_35 *)sub_144fab120(a2->f0x9c_32);
        if (v17 != NULL) {
            v17->f0x10_8 = v17->f0x10_8 | 0x20;
        }
    }
    return;
}
