#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f610.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea620.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_14113f2c0(struct s_14113f2c0_0 *a1, struct s_14113f2c0_1 *a2)
{
    struct s_14113f2c0_32 *v1;
    struct s_14037daf0_0 *v2;
    struct s_14399c030_0 *v3;
    uint32_t v4, v8, v11, v13, v18;
    uint64_t v5, v6, v7, v10, v14, v15, v16;
    struct s_14037d730_1 *v9;
    struct s_14399c030_0 *v12;
    struct s_14037d680_0 *v17;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[63];
    uint8_t local_b0[16];
    uint8_t local_90[16];
    uint8_t local_70[16];
    uint8_t local_50[16];

    v1 = (struct s_14113f2c0_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141097450(v1->f0xcc84_32, 17) == 0) {
        return;
    }
    sub_140019da0(v1->f0xcc00_32, &local_12c);
    if ((a1->f0xb26e_8 & 4) == 0) {
        *(v256_u *)&local_f8[24] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_f8[56] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)&local_f8[60] = 0;
        *(uint8_t *)&local_f8[62] = 0;
        sub_144fd5630(local_118, a2, 1, 1, 1);
        v2 = (struct s_14037daf0_0 *)sub_141d2a050(a1->f0xb238_32, a2->f0x9c_32);
        if (v2 == NULL) goto L_b4;
        if (!(as_f32((uint32_t)sub_14037daf0(v2, local_118)) > 0.0f)) goto L_b4;
        sub_14113f610(a2);
        v3 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
        if (v3 == NULL) goto L_b4;
        v4 = local_12c;
        *(ptr_u *)local_70 = local_128;
        *(ptr_u *)&local_70[8] = (void *)sub_142f480d0;
        *(uint32_u *)local_128 = v4;
        v5 = (uint64_t)sub_1413b41f0;
        v6 = (uint64_t)local_70;
        v7 = (uint64_t)sub_140004380;
    } else {
        sub_14113f610(a2);
        v3 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
        if (v3 == NULL) goto L_b4;
        v8 = local_12c;
        *(ptr_u *)local_50 = local_118;
        *(ptr_u *)&local_50[8] = (void *)sub_142f480d0;
        *(uint32_u *)local_118 = v8;
        v5 = (uint64_t)sub_1413b41f0;
        v6 = (uint64_t)local_50;
        v7 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v6 + 16) = v5;
    *(uint64_u *)(v6 + 24) = v7;
    sub_14399c030(v3, v6);
L_b4:
    v9 = (struct s_14037d730_1 *)sub_1402096b0(a2, 0, 0, __noarg);
    if (v9 == NULL) {
        return;
    }
    v10 = sub_144f3aef0(a2->f0x9c_32);
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)sub_1450e52e0(v10 + 16, 125);
    }
    if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v11) * 0.001f > 0.0f)) {
        return;
    }
    if ((a1->f0xb26e_8 & 0x20) != 0) {
        sub_14113f610(v9);
        v12 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
        v13 = local_12c;
        *(ptr_u *)local_90 = local_118;
        *(ptr_u *)&local_90[8] = (void *)sub_142f480e0;
        *(uint32_u *)local_118 = v13;
        *(ptr_u *)&local_118[8] = v9;
        v14 = (uint64_t)sub_1408d04c0;
        v15 = (uint64_t)local_90;
        v16 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)&local_118[8] = 23;
        *(uint128_u *)&local_118[12] = 0;
        *(uint32_u *)&local_118[28] = 0x1ffff;
        sub_14037d510(local_f8);
        *(uint32_u *)&local_f8[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_f8[16] = 0;
        *(uint8_t *)&local_f8[32] = *(uint8_t *)&local_f8[32] & 0xf8;
        sub_14037d730(local_118, v9, 1);
        v17 = (struct s_14037d680_0 *)sub_141fea620(a1->f0xb238_32, a2->f0x9c_32);
        if (v17 == NULL) {
            return;
        }
        if (!(as_f32((uint32_t)sub_14037d680(v17, local_118)) > 0.0f)) {
            return;
        }
        sub_14113f610(v9);
        v12 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
        v18 = local_12c;
        *(ptr_u *)local_b0 = local_128;
        *(ptr_u *)&local_b0[8] = (void *)sub_142f480e0;
        *(uint32_u *)local_128 = v18;
        *(ptr_u *)&local_128[8] = v9;
        v14 = (uint64_t)sub_1408d04c0;
        v15 = (uint64_t)local_b0;
        v16 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v15 + 16) = v14;
    *(uint64_u *)(v15 + 24) = v16;
    sub_14399c030(v12, v15);
    return;
}
