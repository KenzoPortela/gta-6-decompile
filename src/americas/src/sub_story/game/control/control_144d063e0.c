#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d063e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_144d06260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19e80.h"

void sub_144d063e0(uint64_t a1, struct s_144d063e0_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d063e0_32 *v1;
    struct s_140d3f3e0_0 *v2;
    uint32_t v3, v18, v20, v23, v24;
    struct s_144d063e0_33 *v4, *v21;
    struct s_144d063e0_34 *v5;
    uint64_t v6, v7, v8, v10, v11;
    double v9, v12, v14;
    bool v13;
    int32_t v15, v16, v17;
    struct s_144d063e0_35 *v19, *v22;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144d063e0_32 *)a2->f0x10_64;
    v2 = (struct s_140d3f3e0_0 *)a6;
    v3 = a5;
    v4 = (struct s_144d063e0_33 *)v1->f0x218_64;
    local_40 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(a3, local_50, &local_40);
    v5 = (struct s_144d063e0_34 *)local_40;
    if (*(uint8_t *)local_50 == 1) {
        v6 = sub_140d42760(v5);
        *(uint64_u *)local_50 = 0;
        local_48 = 0x41dfffffffc00000;
        if (v3 != 0) {
            sub_140d3f3e0(v2, local_58, local_50);
            if (*(uint8_t *)local_58 != 1) goto L_b19;
            if (v3 != 1) {
                sub_140d3f3e0((void *)v2 + 32, local_58, &local_48);
                if (*(uint8_t *)local_58 != 1) goto L_b19;
            }
        }
        v7 = *(uint64_u *)local_50;
        v8 = ~v7 & 0x7ff0000000000000;
        if ((v7 & 0xfffffffffffff) != 0) {
            v9 = as_f64(0xfff0000000000000);
        } else {
            v9 = as_f64(v7);
        }
        if (v8 != 0) {
            v9 = as_f64(v7);
        }
        v10 = local_48;
        v11 = ~v10 & 0x7ff0000000000000;
        if ((v10 & 0xfffffffffffff) != 0) {
            v12 = as_f64(0xfff0000000000000);
        } else {
            v12 = as_f64(v10);
        }
        if (v11 != 0) {
            v12 = as_f64(v10);
        }
        v13 = f64_unordered(v12, v9);
        if (f64_lessgreater(v12, v9) || v13) {
            v14 = (double)(int64_t)(uint64_t)(uint32_t)v6;
            v15 = v9 > v14 ? (uint32_t)v6 : f64_to_i32_trunc(v9);
            v16 = v12 > v14 ? (uint32_t)v6 : f64_to_i32_trunc(v12);
            v17 = v16 < v15 ? v16 : v15;
            v18 = ~(v17 >> 31) & v17;
            sub_144d19e80(local_58, v1, &local_40, v18, (v16 <= v15 ? v15 : v16) - v18);
            sub_1412c7770(a4, local_58);
            v19 = *(ptr_u *)local_58;
            v20 = v19->f0x18_32;
            v19->f0x18_32 = v20 - 1;
            if (v20 == 1) {
                sub_140d0a190(v19, __noarg);
            }
        } else {
            v21 = (struct s_144d063e0_33 *)v1->f0x218_64;
            v22 = (void *)v21 + 72;
            *(ptr_u *)local_58 = v22;
            v21->f0x60_32 = v21->f0x60_32 + 1;
            sub_1412c7770(a4, local_58);
            v23 = v21->f0x60_32;
            v21->f0x60_32 = v23 - 1;
            if (v23 == 1) {
                sub_140d0a190(v22, __noarg);
            }
        }
    }
L_b19:
    v24 = v5->f0x18_32;
    v5->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v5, __noarg); return;
    }
    return;
}
