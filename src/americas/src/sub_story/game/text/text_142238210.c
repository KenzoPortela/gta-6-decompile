#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142238210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_1406fcc10.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90f10.h"
#include "americas/src/sub_story/game/control/control_1422d4b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"

float sub_142238210(struct s_1406fa320_0 *a1, struct s_142238210_1 *a2, void *a3, uint32_t a4)
{
    struct s_142238210_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v7;
    float v5, v8, v9;
    struct s_142238210_33 *v6;
    uint8_t local_e8[55];
    uint8_t local_b1[9];
    uint8_t local_a8[64];

    if (sub_145389130() == 0) {
        return 0.0f;
    }
    v1 = *(ptr_u *)&g_149e25800;
    v2 = a2->f0x0_32;
    v3 = (uint32_t)sub_1422d4b90(v1->f0x118_64, v1->f0x120_16, v2, local_a8);
    if (v3 >= 1) {
        *(ptr_u *)&local_b1[1] = a2;
        v4 = 0;
        v5 = 0.0f;
        do {
            v6 = *(ptr_u *)(local_e8 + (v4 << 3) + 64);
            sub_14097c1c0(v6);
            v7 = sub_1406fa320(a1, v6, a3, local_b1, 1);
            if ((uint32_t)v7 == 0) {
                sub_1406fa110(v6, v2 == a4);
                v5 = f32_max_x86(v6->f0x58_f32, v5);
            } else {
                sub_1406fcc10(v6, (uint32_t)v7);
            }
            v4 = v4 + 1;
        } while ((uint32_t)v3 != v4);
        a2 = *(ptr_u *)&local_b1[1];
        if (v5 > 0.0f) goto L_b10;
    }
    if ((a2->f0x4_8 & 2) == 0) {
        a2->f0x100_32 = 43;
        return 0.0f;
    }
L_b10:
    v8 = a2->f0x14_f32;
    a2->f0x100_32 = 0;
    v9 = v8 + 1.0f;
    a2->f0x28_f32 = v9;
    return v9;
}
