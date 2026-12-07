#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409efd90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/camera/camera_140a104a0.h"
#include "americas/src/sub_story/game/script/script_1414a46a0.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/audio/audio_145267350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1409efd90(struct s_1409efd90_0 *a1)
{
    uint64_t v1, v8, v9, v10;
    struct s_1409efd90_33 *v2, *v18;
    struct s_1409efd90_34 *v3;
    uint32_t v4, v5, v6, v11, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24;
    float v7;
    void *v12;
    struct s_1409efd90_35 *v19;
    uint8_t local_2ee68[48];
    uint8_t local_2ee38[192008];

    __chkstk();
    v1 = sub_140a104a0(*(uint64_u *)(a1->f0x8_64 + 80));
    if (v1 == 0) {
        sub_1414a46a0(a1, -98.0f); return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_1414a46a0(a1, -98.0f); return;
    }
    v3 = (struct s_1409efd90_34 *)sub_144d9fb90(v2->f0x34_32, v2->f0x38_64, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149dd6ee8 == 0) {
        v5 = (uint32_t)sub_1443b2d80();
        if (v5 == 0) {
            return;
        }
        v6 = v5 < v4 ? v5 : v4;
        sub_145267620(*(uint64_u *)v1, local_2ee38, v6, 0);
        if (v6 >= 2) {
            v7 = *(float_u *)&g_14ab42e3c;
            v8 = v6 >> 1;
            v9 = 0;
            do {
                v10 = (uint64_t)local_2ee68 + (v9 << 1) + 48;
                *(uint16_u *)v10 = f32_to_i32_trunc(v7 * (float)(int32_t)*(int16_u *)v10);
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        sub_1443b2dd0(local_2ee38, v6);
    } else {
        v11 = a1->f0x3a0_32;
        v12 = (void *)a1 + 680;
        if (v11 != 0) {
            v13 = (uint32_t)sub_1443db0d0(v12);
            v14 = v13 < v11 ? v13 : v11;
            v15 = v14 < 0x2ee00 ? v14 : 0x2ee00;
            memset(local_2ee38, 0, 0x2ee00);
            v16 = a1->f0x4f8_32;
            sub_1443db2a0(v12, local_2ee38, v15, a1->f0x4f4_32, (uint8_t)((v16 >> 9) & 1), (uint8_t)((v16 >> 10) & 1));
            v17 = a1->f0x3a0_32;
            a1->f0x3a0_32 = v17 - v15;
            if (v17 != v15) {
                return;
            }
        }
        v18 = *(ptr_u *)v1;
        v19 = (struct s_1409efd90_35 *)sub_144d9fb90(v18->f0x34_32, v18->f0x38_64, 0);
        if (v19 != NULL) {
            v20 = v19->f0x8_32;
            if (v20 != 0) {
                v21 = (uint32_t)sub_1443db0d0(v12);
                v22 = v21 < v20 ? v21 : v20;
                v23 = v22 < 0x2ee00 ? v22 : 0x2ee00;
                sub_145267620(*(uint64_u *)v1, local_2ee38, v23, 0);
                v24 = a1->f0x4f8_32;
                sub_1443db2a0(v12, local_2ee38, v23, a1->f0x4f4_32, (uint8_t)((v24 >> 9) & 1), (uint8_t)((v24 >> 10) & 1));
            }
        }
    }
    return;
}
