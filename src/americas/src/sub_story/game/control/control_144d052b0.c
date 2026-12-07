#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d052b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1ab0.h"

void sub_144d052b0(uint64_t a1, struct s_144d052b0_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140d3f3e0_0 *v1;
    uint32_t v2, v7, v13, v14, v15, v17;
    uint64_t v3, v11;
    struct s_144d052b0_33 *v4, *v5, *v9;
    struct s_144d052b0_34 *v6, *v12;
    int32_t v8;
    struct s_140d42760_0 *v10;
    struct s_144d052b0_35 *v16;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_140d3f3e0_0 *)a6;
    v2 = a5;
    v3 = a2->f0x10_64 + 536;
    v4 = *(ptr_u *)v3;
    local_30 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(a3, local_38, &local_30);
    if (*(uint8_t *)local_38 == 1) {
        *(uint64_u *)local_38 = 0;
        if (v2 == 0) {
            v5 = *(ptr_u *)v3;
            v6 = (void *)v5 + 72;
            *(ptr_u *)local_40 = v6;
            v5->f0x60_32 = v5->f0x60_32 + 1;
            v7 = 0;
        } else {
            sub_140d3f3e0(v1, local_40, local_38);
            if (*(uint8_t *)local_40 != 1) goto L_b14;
            v8 = f64_to_i32_trunc(*(double_u *)local_38);
            v9 = *(ptr_u *)v3;
            v6 = (void *)v9 + 72;
            *(ptr_u *)local_40 = v6;
            v9->f0x60_32 = v9->f0x60_32 + 1;
            if (v8 <= -1) goto L_b12;
            v7 = v8;
        }
        v10 = (struct s_140d42760_0 *)local_30;
        if ((uint32_t)sub_140d42760(v10) > v7) {
            v11 = sub_1445c1a30(v10, v7);
            v12 = (struct s_144d052b0_34 *)sub_1445c1ab0(local_40, (uint32_t)v11);
            v12->f0x18_32 = v12->f0x18_32 + 2;
            v13 = v6->f0x18_32;
            v6->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_140d0a190(v6, __noarg);
            }
            *(ptr_u *)local_40 = v12;
            v14 = v12->f0x18_32;
            v12->f0x18_32 = v14 - 1;
            if (v14 != 1) {
                v6 = v12;
            } else {
                sub_140d0a190(v12, __noarg);
                v6 = v12;
            }
        }
    L_b12:
        sub_1412c7770(a4, local_40);
        v15 = v6->f0x18_32;
        v6->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b14:
    v16 = (struct s_144d052b0_35 *)local_30;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v16, __noarg); return;
    }
    return;
}
