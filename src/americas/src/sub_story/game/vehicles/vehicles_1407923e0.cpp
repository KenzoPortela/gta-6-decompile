#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792680.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270cab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"

void sub_1407923e0(struct s_1407923e0_0 *a1)
{
    struct s_1407923e0_32 *v1;
    struct s_140872830_2 *v2;
    struct s_1407923e0_33 *v3;
    uint32_t v4;
    struct s_1407923e0_34 *v5;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[56];
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_1407923e0_32 *)a1->f0x1a8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140872830_2 *)sub_145213ad0(((struct s_1400016d0_33 *)(v1->f0x40_64)));
    }
    v3 = (struct s_1407923e0_33 *)sub_140792520(((struct s_140792520_0 *)(a1)));
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = v3->f0xc_32;
    if (v4 - 1 < 700) {
        v5 = (struct s_1407923e0_34 *)sub_145cc3120(v4);
        if (v5 != NULL) {
            local_1f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_1f8, local_1e8);
            sub_140872830(v5, local_1e8, v2, ((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x19c_32))));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
            sub_140dbe000(v5, ((struct s_140057960_0 *)(local_1a0)));
            VCALL(v5, 0)(v5, 1);
        }
    } else {
        ((struct class_1462653e0 *)((struct class_1462653e0 *)&local_168))->ctor_2(v2, v3->f0x4_32);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1d8)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1d8)));
        local_168 = (uint64_t)&g_1467149b0;
        v6 = (struct s_1450cb0e0_0 *)local_68;
        if (v6 != NULL) {
            sub_1450cb0e0(v6, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    return;
}

void *sub_140792520(struct s_140792520_0 *a1)
{
    struct s_140792570_0 *v1;
    void *v2;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = (struct s_140792570_0 *)a1->f0x1c8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140792570(v1);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    return v2;
}

uint64_t sub_140792570(struct s_140792570_0 *a1)
{
    struct s_140792570_32 *v1;
    void *v2, *v5;
    uint32_t v3, v9;
    uint16_t v4;
    float v6, v8, v11;
    uint64_t v7;
    int8_t v10, v12;

    v1 = (struct s_140792570_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 456)));
    if (v1 == NULL || (v1->f0xfe_8 & 3) != 2) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)(sub_145216f80(a1) + 276);
        if (v3 == -1 || v3 == 0x7fffff0) {
            return 0;
        }
        v4 = a1->f0x78_16;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x70_64;
        v6 = (float)(int64_t)(uint64_t)a1->f0xa78_32 * (float)(int32_t)(uint32_t)a1->f0xa8c_8;
        v7 = sub_140792680(5);
        v8 = 1.0f / v6;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v2 = ((char *)(v5)) + ((uint64_t)v9 << 4);
            v11 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v2)) + 8) * 1000.0f;
            if (*(uint32_u *)v2 != (uint32_t)v7 || v3 < (uint32_t)f32_to_i64_trunc(f32_round_floor(v11 * v8))) goto continue_140792645;
            if (v10 > (int8_t)a1->f0x29_8) {
                a1->f0x29_8 = v10;
                break;
            }
        continue_140792645:
            v12 = v10 + 1;
            if (v4 <= (int32_t)v12) {
                v2 = NULL;
                break;
            }
            v9 = v12;
            v10 = v12;
        }
    }
    return (uint64_t)v2;
}
