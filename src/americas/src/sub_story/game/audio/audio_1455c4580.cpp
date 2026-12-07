#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c4580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/system/system_14270d150.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/peds/peds_144b07bc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1455c4580(struct class_146528920 *a1)
{
    uint32_t v1, v3, v4, v17;
    struct s_1455c4580_32 *v2;
    void *v5, *v7, *v14;
    uint64_t v6, v16;
    uint128_t v8, v9, v10, v11;
    float v12;
    uint8_t v13;
    struct s_1450cb0e0_0 *v15;
    struct s_1455c4580_33 *v18;
    uint128_t local_6e8;
    uint8_t local_6d8[24];
    uint8_t local_6c0[56];
    uint8_t local_688[280];
    uint8_t local_558[16];
    uint64_t local_458;

    v1 = a1->f0x28c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144eaa610(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(a1)), local_558);
    v8 = *(uint128_t *)local_558;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(v12 * v12 * as_f32((uint32_t)v11), -0.5f, 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)))) {
        if ((uint32_t)sub_144dc06c0(a1->f0x260_32) >= 501) {
            sub_143af4200(a1);
            return;
        }
    }
    v13 = a1->f0x224_8;
    v14 = ((char *)(v5)) + v6;
    if ((v13 & 8) != 0) {
        if ((uint8_t)sub_140851000(((struct class_14653e240 *)(a1)), 0) != 0) {
            a1->f0x224_8 = v13 & 0xf7;
            local_6e8 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_6e8, local_6d8);
            ((struct class_14626b5d0 *)((struct class_14626b5d0 *)local_558))->ctor_2(((struct s_1400016d0_33 *)(v14)), 0, ((struct s_14003d350_38 *)(v7)), ((uint64_t)(local_6d8)), 0);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_6c0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_558)), ((struct s_140057960_0 *)(local_6c0)));
            *(ptr_u *)local_558 = (void *)&g_1467149b0;
            v15 = (struct s_1450cb0e0_0 *)local_458;
            if (v15 != NULL) {
                sub_1450cb0e0(v15, &local_458);
            }
            local_458 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_558))->dtor();
        }
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), ((struct s_1400016d0_33 *)(v7)));
    v16 = *(uint64_u *)local_558;
    if (v16 == 0) {
        return;
    }
    if ((uint8_t)sub_14033e5b0(((void *)(v16)), 0x7fff) == 0) {
        return;
    }
    sub_1411b45f0(*(uint64_u *)local_558, ((struct s_1404610f0_1 *)(local_688)), 8);
    v17 = *(uint32_u *)&local_688[276];
    if (((v17 != 0) & (*(uint32_u *)&local_688[272] != 0)) != 1) {
        v18 = NULL;
    } else {
        v18 = (struct s_1455c4580_33 *)sub_1451f53e0(v17);
    }
    sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
    if (v18 != NULL && v18 != v14 && v18->f0x30_8 == 3) {
        sub_144b08ae0(((struct s_140001440_32 *)(v18)), ((struct s_1400016d0_33 *)(v14)), ((struct s_1400016d0_33 *)(v7)));
        sub_143af4200(a1);
    }
    return;
}
