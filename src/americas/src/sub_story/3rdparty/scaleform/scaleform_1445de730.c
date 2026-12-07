#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de730.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445de730(struct s_1445de730_0 *a1, struct s_1445de730_1 *a2, uint32_t a3)
{
    struct s_1445de730_32 *v1;
    uint64_t v2, v9, v20;
    struct s_1445de730_33 *v3;
    uint32_t v4, v5, v13, v15, v17, v21, v22;
    struct s_1445de730_34 *v6;
    struct s_1445de730_36 *v7;
    int32_t v8;
    struct s_1445de730_38 *v10;
    struct s_1445de730_39 *v11;
    void *v12;
    uint8_t v14;
    struct s_1445de730_42 *v16;
    struct s_1445de730_40 *v18;
    struct s_1445de730_41 *v19;
    uint8_t local_b1;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_40;

    v1 = (struct s_1445de730_32 *)a2->f0xa0_64;
    v2 = *(uint64_u *)(v1->f0x78_64 + ((uint64_t)a3 << 3));
    *(uint64_u *)&local_78[4] = 0xffffffffffffffff;
    *(uint32_u *)&local_78[12] = 0xffffffff;
    local_40 = v2;
    sub_140bd4f80(&local_40, local_78);
    v3 = (struct s_1445de730_33 *)a1->f0x58_64;
    v4 = v3->f0x0_32;
    v5 = v4 & 0x1f;
    if (v5 != 0) {
        if (v5 == 10) {
            v6 = (struct s_1445de730_34 *)v3->f0x10_64;
            if (v6->f0x8_64 + 128 == (uint64_t)v6) goto L_b6;
        } else if (v5 != 12) {
            v6 = (struct s_1445de730_34 *)v3->f0x10_64;
        } else {
            v6 = (struct s_1445de730_34 *)v3->f0x10_64;
            if (v6 == NULL) goto L_b6;
        }
        if ((*(uint8_t *)(sub_1453f0c50(a1, v4, v6) + 136) & 0x20) == 0) goto L_1445de7b8;
        goto L_b12;
    }
L_b6:
    if (*(uint32_u *)&local_78[8] != 0) {
    L_1445de7b8:
        sub_1417f52e0(&local_a8, 1009, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, &local_a8);
        v7 = (struct s_1445de730_36 *)local_a0;
        goto L_b8;
    }
L_b12:
    v8 = *(uint32_u *)&local_78[4];
    v9 = v1->f0x148_64 + ((int64_t)v8 << 4);
    v10 = (struct s_1445de730_38 *)sub_140d3eba0(a2, (int64_t)*(int32_u *)v9);
    v11 = (struct s_1445de730_39 *)v10->f0x38_64;
    if (v11->f0x20_32 >= 13) {
        if ((uint32_t)strncmp(v11->f0x0_64, "scaleform.gfx", 13) == 0) {
            sub_140d3e9b0(a2, &local_b0, (int64_t)*(int32_u *)(v9 + 8));
            v12 = (void *)a1->f0x2c0_64;
            sub_140ea9340(&local_60, &local_b0);
            sub_140ea93a0(&local_a8, v10, &local_60);
            VCALL(v12, 4)(v12, &local_b1, &local_a8, v3);
            v13 = local_98;
            v14 = local_b1;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(&local_98);
                } else {
                    sub_145282af0(&local_98);
                }
            }
            sub_140a86af0(&local_a0);
            v15 = local_60;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(&local_60);
                } else {
                    sub_145282af0(&local_60);
                }
            }
            if (v14 == 0) {
                sub_1417f52e0(&local_a8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
                sub_145b86540(a1, &local_a8);
                v16 = (struct s_1445de730_42 *)local_a0;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_140d0a190(v16, __noarg);
                }
            }
            v7 = (struct s_1445de730_36 *)local_b0;
            goto L_b8;
        }
    }
    v18 = (struct s_1445de730_40 *)sub_140bd7cb0(a1, a2, (uint32_t)v8);
    v19 = (struct s_1445de730_41 *)v18->f0xd0_64;
    if (v19->f0xa0_64 != 0) {
        sub_140ea9f40(v3, sub_140d64af0(v19)); return;
    }
    sub_141213b10(v18, &local_68);
    v20 = local_68;
    local_a8 = 0;
    local_a0 = 0;
    sub_140d04cd0(&local_a8, v20);
    sub_145490090(v3, &local_a8);
    v21 = local_a8;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(&local_a8);
        } else {
            sub_145282af0(&local_a8);
        }
    }
    return;
L_b8:
    v22 = v7->f0x18_32;
    v7->f0x18_32 = v22 - 1;
    if (v22 != 1) {
        return;
    }
    sub_140d0a190(v7, __noarg);
    return;
}
