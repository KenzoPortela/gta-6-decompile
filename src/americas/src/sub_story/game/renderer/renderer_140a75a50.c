#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a75a50(struct s_140a75a50_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1, v2;
    bool v3;
    uint32_t v4;
    struct s_140a75a50_35 *v5;
    uint64_t v6, v7, v8, v11, v12;
    uint8_t v9;
    struct s_140a75a50_36 *v10;
    uint8_t local_68[16];
    uint8_t local_58[41];

    v1 = as_f32(a5);
    v2 = *(float_u *)a2;
    v3 = f32_unordered(v2, v1);
    if (!f32_lessgreater(v2, v1) && !v3) {
        return;
    }
    *(float_u *)a2 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint32_u *)a4;
    *(uint32_u *)local_68 = (a3 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_68[4] = v4;
    *(uint32_u *)&local_68[8] = 0;
    *(float_u *)&local_68[12] = v1;
    v5 = (struct s_140a75a50_35 *)a1->f0x8_64;
    *(ptr_u *)&local_58[8] = v5;
    *(ptr_u *)&local_58[16] = (void *)a1 + 8;
    *(uint64_u *)&local_58[24] = 0;
    *(ptr_u *)&local_58[32] = (void *)a1 + 8;
    *(uint8_t *)&local_58[40] = 255;
    v6 = a1->f0x20_64;
    *(uint64_u *)local_58 = v6;
    a1->f0x20_64 = (uint64_t)local_58;
    if (v5 == NULL) {
        a1->f0x20_64 = v6;
        return;
    }
    do {
        v7 = v5->f0x0_64;
        v8 = v5->f0x8_64;
        if (v7 != 0) {
            ((fn_t)v8)(v7, local_68);
        } else {
            ((fn_t)v8)(local_68);
        }
        v9 = *(uint8_t *)&local_58[40];
        if ((v9 & 1) == 0) {
            *(uint8_t *)&local_58[40] = v9 | 1;
            v5 = *(ptr_u *)&local_58[8];
        } else {
            v10 = *(ptr_u *)&local_58[8];
            if (v10 != NULL) {
                v5 = (struct s_140a75a50_35 *)v10->f0x10_64;
                *(ptr_u *)&local_58[8] = v5;
                continue;
            }
            v11 = *(uint64_u *)&local_58[16];
            if (((((uint8_t)v11 & 1) == 0) | (v11 < 2)) != 0) {
                v5 = NULL;
            } else {
                v12 = v11 & 0xfffffffffffffffe;
                *(uint64_u *)&local_58[16] = v12;
                v5 = *(ptr_u *)v12;
                *(ptr_u *)&local_58[8] = v5;
            }
        }
    } while ((uint64_t)v5 != *(uint64_u *)&local_58[24]);
    v6 = *(uint64_u *)a1->f0x20_64;
    a1->f0x20_64 = v6;
    return;
}
