#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d06260.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19e80.h"

void sub_144d06260(uint64_t a1, struct s_144d06260_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d06260_32 *v1;
    struct s_140d3f3e0_0 *v2;
    uint32_t v3, v7, v15, v16;
    struct s_144d06260_33 *v4;
    struct s_144d06260_34 *v5;
    uint64_t v6;
    int64_t v8;
    double v9, v10, v12;
    int32_t v11, v13;
    struct s_144d06260_35 *v14;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = (struct s_144d06260_32 *)a2->f0x10_64;
    v2 = (struct s_140d3f3e0_0 *)a6;
    v3 = a5;
    v4 = (struct s_144d06260_33 *)v1->f0x218_64;
    local_60 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(a3, local_70, &local_60);
    v5 = (struct s_144d06260_34 *)local_60;
    if (*(uint8_t *)local_70 == 1) {
        v6 = sub_140d42760(v5);
        if (v3 == 0) {
            v7 = 0xffffffff;
            v8 = 0;
        } else {
            sub_140d3f3e0(v2, local_78, local_70);
            if (*(uint8_t *)local_78 != 1) goto L_b9;
            v9 = *(double_u *)local_70;
            v10 = (double)(int64_t)(uint64_t)(uint32_t)v6;
            v11 = v9 > v10 ? (uint32_t)v6 : f64_to_i32_trunc(v9);
            v8 = ((v11 >> 31) & (uint32_t)v6) + v11;
            if (v3 == 1) {
                v7 = 0xffffffff;
            } else {
                sub_140d3f3e0((void *)v2 + 32, local_68, local_78);
                if (*(uint8_t *)local_68 != 1) goto L_b9;
                v12 = *(double_u *)local_78;
                v13 = v12 > v10 ? (uint32_t)v6 : f64_to_i32_trunc(v12);
                v7 = ~(v13 >> 31) & v13;
            }
        }
        sub_144d19e80(local_68, v1, &local_60, v8, v7);
        sub_1412c7770(a4, local_68);
        v14 = *(ptr_u *)local_68;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_140d0a190(v14, __noarg);
        }
    }
L_b9:
    v16 = v5->f0x18_32;
    v5->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v5, __noarg); return;
    }
    return;
}
