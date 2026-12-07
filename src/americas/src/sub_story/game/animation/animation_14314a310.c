#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314a310.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/task/ai_140d76550.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_1413c0e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffde30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"

void sub_14314a310(struct s_14314a310_0 *a1, void *a2, uint32_t a3)
{
    float v1, v5, v8, v10;
    uint32_t v2;
    struct s_14314a310_32 *v3;
    struct s_14314a310_33 *v4;
    uint128_t v6, v9, v11, v12;
    struct s_14314a310_35 *v7;
    struct s_14314a310_36 *v13;
    int32_t v14, v15;
    uint64_t v16, v17, v20;
    int64_t v18, v19;
    uint8_t local_1c8[44];
    uint8_t local_198[40];
    uint8_t local_170[248];

    v1 = as_f32(a1->f0x460_32);
    v2 = a1->f0x9a8_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        sub_14023e330(a1->f0x93c_32, a1->f0x940_64, local_198, v2, 1, 1, 0, 0);
        v3 = *(ptr_u *)local_198;
    }
    if (a1->f0x43c_32 == 9) {
        sub_14023e330(a1->f0x93c_32, a1->f0x940_64, local_198, v2, 0, 0, 0, 1);
        v3 = *(ptr_u *)local_198;
        if (v3 != NULL) goto L_b7;
    }
    if (v3 == NULL) {
        sub_140249160(a1, local_1c8);
        sub_14023e330(a1->f0x93c_32, a1->f0x940_64, local_198, *(uint32_u *)local_1c8, 1, 1, 0, 0);
        v3 = *(ptr_u *)local_198;
        if (v3 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
    L_b7:
        v1 = as_f32(v3->f0x58_32);
    }
    sub_14314a670(local_198, a1, v3->f0x20_32);
    sub_140e2e790(*(uint64_u *)local_198, *(uint64_u *)&local_198[8], local_1c8);
    while (*(uint64_u *)local_1c8 != 0) {
        sub_140e2e790(*(uint64_u *)local_198, *(uint64_u *)&local_198[8], local_1c8);
        v4 = *(ptr_u *)local_1c8;
        sub_1403805c0((void *)v4 + 80, local_1c8);
        if (*(uint32_u *)local_1c8 != a3) goto continue_b18;
        sub_145100c20(v4->f0x48_64, local_1c8);
        v5 = v1 - (float)*(double_u *)(*(uint64_u *)local_1c8 + 40);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v6);
        if (!(v5 >= as_f32((uint32_t)v6))) goto continue_b18;
        if (!(as_f32((uint32_t)sub_145100b40(v4)) >= v5)) goto continue_b18;
        v7 = (struct s_14314a310_35 *)sub_145229410(v4->f0xa0_64, __noarg, __noarg, __noarg);
        if (v7 == NULL) {
            *(uint32_u *)a2 = 0x70e5852b;
            goto L_b20;
        }
        if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) > 0.0f)) {
            v8 = 0.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v9);
            v10 = v5 - as_f32((uint32_t)v9);
            v11 = sub_145100b40(v4);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v12);
            v8 = v10 / (as_f32((uint32_t)v11) - as_f32((uint32_t)v12));
        }
        *(uint64_u *)local_1c8 = v7->f0x40_64;
        *(uint64_u *)&local_1c8[8] = 0xffffffff;
        *(uint64_u *)&local_1c8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_1c8[24] = 0;
        *(float_u *)&local_1c8[32] = v8;
        *(float_u *)&local_1c8[36] = v8;
        *(uint32_u *)&local_1c8[40] = 0xe2623a6;
        sub_1453eec50(local_1c8);
        v13 = *(ptr_u *)local_1c8;
        v14 = *(uint32_u *)&local_1c8[8];
        v15 = v13->f0x1c_32 & 0x7fffffff;
        if (((v14 >= v15) | (v14 < *(int32_u *)&local_1c8[16])) != 0) goto continue_b18;
        v16 = v13->f0x20_64;
        v17 = (uint64_t)&v13->f0x20_64 + v16;
        if (((v17 == 0) | (v16 == 1)) == 0) {
            v18 = (int32_t)(v14 + *(uint32_u *)&local_1c8[12]);
            v19 = v18 / (uint32_t)v15;
            if ((int32_t)v19 != v19) __trap("de");
            sub_1403b4d70(v17 + (uint64_t)(uint32_t)(v18 % (uint32_t)v15) * 80, a2);
            goto L_b20;
        }
    continue_b18:
        sub_1413c0e00(local_198);
        sub_140e2e790(*(uint64_u *)local_198, *(uint64_u *)&local_198[8], local_1c8);
    }
    *(uint32_u *)a2 = 0;
L_b20:
    *(uint32_u *)&local_198[28] = 0;
    v20 = *(uint64_u *)&local_198[32];
    if ((uint64_t)local_170 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

struct s_14314a670_0 *sub_14314a670(struct s_14314a670_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0((void *)a1 + 232, a2, 0, a3, 0);
    sub_141ffde30(a1);
    return a1;
}
