#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void sub_145b7fb60(struct class_146673230 *a1, struct s_145b7fb60_1 *a2, void *a3, void *a4)
{
    struct s_145b7fb60_32 *v1;
    struct s_140e810f0_0 *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v10;
    struct s_145b7fb60_33 *v5;
    struct s_140fbd4e0_2 *v6;
    struct s_140e81040_0 *v9;
    uint128_t v11, v12, v14, v15;
    float v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    sub_1415b4390((void *)a2 + 16);
    a2->f0x10_8 = 1;
    v1 = (struct s_145b7fb60_32 *)a1->f0x10_64;
    v2 = (struct s_140e810f0_0 *)sub_140a60af0(v1, 8);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x38_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_140fbd4e0_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    sub_140fbd4e0(a2, v1->f0x9c_32, v6);
    if ((uint32_t)sub_1403da4b0(v2, (void *)a1 + 512, a2) - 75 > 4) {
        return;
    }
    v9 = (struct s_140e81040_0 *)sub_1451dc190(a1->f0x200_64);
    if ((uint32_t)sub_140e81040(v9) - 75 > 4) {
        *(uint8_t *)a3 = 0;
    } else {
        *(uint8_t *)a3 = 1;
        v10 = sub_144f3a220(a1->f0x148_32);
        if (v10 != 0) {
            local_68 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_78, &local_58);
            v11 = v_fsub32x4(local_58, local_48);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = *(float_u *)&g_149e44d10;
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = (uint128_t)as_u32(v13 * v13);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint8_t *)a4 = 1;
            }
        }
    }
    return;
}
