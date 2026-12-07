#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d05610.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19fe0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d05610(uint64_t a1, struct s_144d05610_1 *a2, struct s_141126550_0 *a3, struct s_144d05610_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v12;
    struct s_144d05610_33 *v2, *v4;
    uint32_t v3, v8, v9, v11, v13, v15;
    struct s_141126550_0 *v5;
    struct s_144d05610_35 *v6, *v10;
    double v7;
    struct s_144d05610_36 *v14;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = a2->f0x10_64 + 536;
    v2 = *(ptr_u *)v1;
    local_50 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141126550(a3, local_48, &local_50);
    if (*(uint8_t *)local_48 == 1) {
        v3 = a5;
        if (v3 == 1) {
            v4 = *(ptr_u *)v1;
            v5 = (struct s_141126550_0 *)a6;
            *(ptr_u *)local_48 = (void *)v4 + 72;
            v4->f0x60_32 = v4->f0x60_32 + 1;
            sub_141126550(v5, &local_51, local_48);
            v6 = *(ptr_u *)local_48;
            if (local_51 == 1) {
                v7 = (double)(int32_t)sub_144d19fe0(v6, local_50);
                v8 = a4->f0x0_32;
                if ((v8 & 0x1e) > 9) {
                    if ((v8 >> 9) & 1) {
                        sub_141a1bbd0(a4);
                    } else {
                        sub_145282af0(a4);
                    }
                }
                a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
                a4->f0x10_f64 = v7;
            }
            v9 = v6->f0x18_32;
            v6->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_140d0a190(v6, __noarg);
            }
        } else if (v3 != 0) {
            sub_1417f52e0(local_48, 1063, *(uint64_u *)(a2->f0x10_64 + 536));
            sub_1445daf30(a2, local_48);
            v10 = *(ptr_u *)&local_48[8];
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, __noarg);
            }
        } else {
            if (*(uint32_u *)(local_50 + 32) == 0) {
                v12 = 0x3ff0000000000000;
            } else {
                v12 = 0;
            }
            v13 = a4->f0x0_32;
            if ((v13 & 0x1e) > 9) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(a4);
                } else {
                    sub_145282af0(a4);
                }
            }
            a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
            a4->f0x10_64 = v12;
        }
    }
    v14 = (struct s_144d05610_36 *)local_50;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v14, __noarg);
    }
    return;
}
