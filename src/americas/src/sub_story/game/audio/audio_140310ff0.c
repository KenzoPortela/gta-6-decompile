#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/task/ai_1453db510.h"

void sub_140310ff0(struct s_140310ff0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x28_16 != 0xffff && (a1->f0x10_8 & 2) == 0) {
        v1 = sub_140311030(a1);
        sub_1407a9770(*(uint64_u *)&g_14ab72e08, (void *)a1 + 40, 0xffffffff, (uint32_t)v1); return;
    }
    return;
}

int32_t sub_140311030(struct s_140311030_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v9, v10, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26;
    struct s_140311030_32 *v4;
    struct s_140311030_33 *v5;
    struct s_140311030_34 *v6;
    struct s_140311030_35 *v7;
    uint64_t v8, v12, v19, v20, v21;
    struct s_140311030_36 *v11;
    uint32_t local_3c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140311030_32 *)sub_144fa1860(v3);
    v5 = (struct s_140311030_33 *)sub_144ef6110(v3);
    v6 = (struct s_140311030_34 *)sub_144dd7540(v3);
    v7 = (struct s_140311030_35 *)sub_144e23bb0(v3);
    if (v6 != NULL) {
        v8 = (v6->f0x10_32 >> 5) & 1;
    } else {
        v8 = 0;
    }
    if (v4 != NULL) {
        v8 = (uint32_t)(v8 + ((uint64_t)((v4->f0xe40_32 >> 23) & 1) << 2));
    }
    if (v7 != NULL) {
        v9 = v7->f0x10_32;
        v8 = (uint32_t)(((v9 >> 19) & 1) + ((uint64_t)(v9 & 1) << 1)) | (uint32_t)v8;
    }
    v10 = (uint8_t)sub_144ef62d0(a1, 0) == 0 ? (uint32_t)v8 : (uint32_t)(v8 + 128);
    v11 = (struct s_140311030_36 *)sub_144ef6380(*(uint32_u *)v2);
    if (v11 != NULL) {
        v12 = (v11->f0x18_8 & 0x30) == 0 ? v10 : v10 + 256;
    } else {
        v12 = v10;
    }
    sub_1401331f0(&local_3c, v1);
    v13 = local_3c == 0 ? (uint32_t)v12 : (uint32_t)(v12 + 0x4000);
    if (v5 != NULL) {
        v14 = v5->f0x158_32 != 0 ? v13 | 0x1000 : v13;
    } else {
        v14 = v13;
    }
    v15 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e72530(v15) != 0) {
        v16 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 456);
        if (v16 - 3 < 2) {
            v17 = v14 | 0x820;
        } else {
            v17 = ((uint32_t)(v16 < 2) << 10) | v14 | 0x20;
        }
        v18 = (uint8_t)sub_144ed25d0(v15) == 0 ? v17 : v17 | 8;
    } else {
        v18 = v14 | 0x10;
    }
    if ((uint8_t)sub_144e23920(v15) != 0) {
        v19 = v18 | 0x40;
    } else {
        v19 = (uint8_t)sub_144db7b40(v15) != 0 ? v18 | 0x2000 : v18;
    }
    v20 = sub_144e23940(v15);
    v21 = sub_145125400(v1, (uint32_t)v20);
    v22 = *(uint32_u *)v2;
    v23 = (uint8_t)v21 == 0 ? (uint32_t)v19 : (uint32_t)(v19 + 0x20000);
    v24 = (uint8_t)sub_144e52850(v22) == 0 ? v23 : v23 | 0x200;
    v25 = (uint8_t)sub_1407dc440(v22) == 0 ? v24 : v24 + 0x8000;
    v26 = (uint8_t)sub_140311240(*(uint32_u *)v2) == 0 ? v25 : v25 | 0x10000;
    return v26;
}

int32_t sub_140311240(uint32_t a1)
{
    uint32_t v1;

    v1 = ((uint32_t)sub_1453db510(sub_144e59150(a1)) >> 16) & 1;
    return v1;
}
