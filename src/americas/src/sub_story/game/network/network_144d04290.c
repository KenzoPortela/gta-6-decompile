#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d04290.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

uint64_t sub_144d04290(uint64_t a1, struct s_144d04290_1 *a2, struct s_144d04290_2 *a3, struct s_144d04290_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v11, v12, v13, v14, v15, v16, v18;
    struct s_144d04290_33 *v2;
    uint64_t v3, v4, v9;
    struct s_144d04290_34 *v5;
    struct s_144d04290_35 *v8;
    struct s_144d04290_37 *v10;
    struct s_144d04290_36 *v17;
    uint8_t local_28[16];

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 != 0) {
        if (v1 == 10) {
            v2 = (struct s_144d04290_33 *)a3->f0x10_64;
            if (v2->f0x8_64 + 128 == (uint64_t)v2) goto L_144d042b0;
        } else if (v1 == 12 && a3->f0x10_64 == 0) goto L_144d042b0;
        if (a5 == 0) {
            sub_1417f52e0(local_28, 1063, *(uint64_u *)(a2->f0x10_64 + 536));
            v3 = sub_1445daf30(a2, local_28);
            v4 = (uint64_t)local_28;
            goto L_b12;
        }
        v5 = (struct s_144d04290_34 *)a6;
        v6 = v5->f0x0_32;
        v7 = v6 & 0x1f;
        if (v7 != 0) {
            if (v7 == 10) {
                v8 = (struct s_144d04290_35 *)v5->f0x10_64;
                if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_144d0437a;
            } else if (v7 != 12) {
                v8 = (struct s_144d04290_35 *)v5->f0x10_64;
            } else {
                v8 = (struct s_144d04290_35 *)v5->f0x10_64;
                if (v8 == NULL) goto L_144d0437a;
            }
            v9 = a3->f0x10_64;
            v10 = (struct s_144d04290_37 *)sub_1453f0c50(a2, v6, v8);
            for (;;) {
                if (sub_141127c60(sub_140d64af0(v10)) == v9) break;
                v10 = (struct s_144d04290_37 *)v10->f0xa8_64;
                if (v10 == NULL) {
                    v11 = a4->f0x0_32;
                    if ((v11 & 0x1e) >= 10) {
                        if ((v11 >> 9) & 1) {
                            sub_141a1bbd0(a4);
                        } else {
                            sub_145282af0(a4);
                        }
                    }
                    v12 = (a4->f0x0_32 & 0xffffffe0) + 1;
                    a4->f0x0_32 = v12;
                    a4->f0x10_8 = 0;
                    return v12;
                }
            }
            v13 = a4->f0x0_32;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(a4);
                } else {
                    sub_145282af0(a4);
                }
            }
            v14 = (a4->f0x0_32 & 0xffffffe0) + 1;
            a4->f0x0_32 = v14;
            a4->f0x10_8 = 1;
            return v14;
        }
    L_144d0437a:
        v15 = a4->f0x0_32;
        if ((v15 & 0x1e) >= 10) {
            if ((v15 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        v16 = (a4->f0x0_32 & 0xffffffe0) + 1;
        a4->f0x0_32 = v16;
        a4->f0x10_8 = 0;
        return v16;
    }
L_144d042b0:
    sub_1417f52e0(local_28, 1009, *(uint64_u *)(a2->f0x10_64 + 536));
    v3 = sub_1445df7b0(a2, local_28);
    v4 = (uint64_t)local_28;
L_b12:
    v17 = *(ptr_u *)(v4 + 8);
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 != 1) {
        return v3;
    }
    v3 = sub_140d0a190(v17, __noarg);
    return v3;
}
