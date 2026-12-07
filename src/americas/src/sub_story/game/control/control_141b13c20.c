#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141b13c20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13dd0.h"

void sub_141b13c20(uint64_t a1, struct s_141b13c20_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140d3f3e0_0 *v1;
    uint32_t v2, v17, v19;
    uint64_t v3, v6;
    struct s_141b13c20_33 *v4, *v15;
    struct s_140d42760_0 *v5;
    double v7, v8, v12;
    int32_t v9, v10, v13, v14;
    int64_t v11;
    struct s_141b13c20_34 *v16;
    struct s_141b13c20_35 *v18;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];

    v1 = (struct s_140d3f3e0_0 *)a6;
    v2 = a5;
    v3 = a2->f0x10_64 + 536;
    v4 = *(ptr_u *)v3;
    local_68 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(a3, local_50, &local_68);
    if (*(uint8_t *)local_50 == 1) {
        if (v2 == 0) {
            sub_1412c7770(a4, &local_68);
        } else {
            v5 = (struct s_140d42760_0 *)local_68;
            v6 = sub_140d42760(v5);
            sub_140d3f3e0(v1, local_58, local_50);
            if (*(uint8_t *)local_58 == 1) {
                v7 = *(double_u *)local_50;
                v8 = (double)(int32_t)v6;
                v9 = v7 > v8 ? (uint32_t)v6 : f64_to_i32_trunc(v7);
                v10 = ((v9 >> 31) & (uint32_t)v6) + v9;
                if (v2 == 1) {
                    v11 = 0x7fffffff;
                } else {
                    sub_140d3f3e0((void *)v1 + 32, local_60, local_58);
                    if (*(uint8_t *)local_60 != 1) goto L_b7;
                    v12 = *(double_u *)local_58;
                    v13 = v12 > v8 ? (uint32_t)v6 : f64_to_i32_trunc(v12);
                    v14 = ((v13 >> 31) & (uint32_t)v6) + v13;
                    if (v14 < v10) {
                        v15 = *(ptr_u *)v3;
                        v16 = (void *)v15 + 72;
                        *(ptr_u *)local_60 = v16;
                        v15->f0x60_32 = v15->f0x60_32 + 1;
                        sub_1412c7770(a4, local_60);
                        v17 = v15->f0x60_32;
                        v15->f0x60_32 = v17 - 1;
                        goto L_b14;
                    }
                    v11 = (uint32_t)v14;
                }
                v16 = (struct s_141b13c20_34 *)sub_141b13dd0(v5, (uint32_t)v10, v11);
                *(ptr_u *)local_60 = v16;
                v16->f0x18_32 = v16->f0x18_32 + 1;
                sub_1412c7770(a4, local_60);
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
            L_b14:
                if (v17 == 1) {
                    sub_140d0a190(v16, __noarg);
                }
            }
        }
    }
L_b7:
    v18 = (struct s_141b13c20_35 *)local_68;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v18, __noarg); return;
    }
    return;
}
