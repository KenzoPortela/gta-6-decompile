#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/control/control_140c1d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145016fe0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456eb3f0.h"

void sub_140a92870(void)
{
    uint64_t v1, v2, v6, v9, v10, v12, v14, v15, v17, v18, v20, v22, v23, v24;
    struct class_1462e6510 *v3;
    uint32_t v4, v5, v11, v13;
    uint8_t v7, v16;
    uint128_t v8;
    struct s_140a92870_32 *v19;
    struct s_140a92bd0_0 *v21;
    uint8_t local_1638[56];
    uint32_t local_1600;
    uint32_t local_15fc;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint128_t local_15d8;
    uint128_t local_15c8;
    uint8_t local_15b0[8];
    uint8_t local_15a8[8];
    uint8_t local_15a0[5432];

    __chkstk();
    if (*(uint32_u *)&g_14a17ea24 == 0) {
        return;
    }
    *(uint64_u *)local_15b0 = 40;
    if (*(uint32_u *)&g_14a17ea24 == 0) {
        return;
    }
    v1 = 0;
    v2 = 1;
    do {
        v3 = *(ptr_u *)(g_14a17ea28 + (v1 << 3));
        sub_145017100(v3, &local_15c8, &local_15d8, &local_15fc, &local_1600, 0x3fa00000);
        v1 = v1 + 1;
        if (v1 < *(uint32_u *)&g_14a17ea24) {
            v4 = local_1600;
            v5 = local_15fc;
            v6 = v2;
            v7 = 0;
            for (;;) {
                v8 = local_15c8;
                v9 = (v6 << 3) + (uint64_t)g_14a17ea28;
                v10 = *(uint64_u *)v9;
                local_15e8 = local_15d8;
                local_15f8 = v8;
                if ((uint8_t)sub_145016fe0(&local_15f8, &local_15e8, v5, v4, v10, 0x3fa00000) != 0) {
                    sub_1456eb3f0(local_15b0, v3, *(uint64_u *)v9);
                    v6 = v6 + 1;
                    v7 = 1;
                    if (v6 >= *(uint32_u *)&g_14a17ea24) goto continue_b10;
                } else {
                    v6 = v6 + 1;
                    if (v6 >= *(uint32_u *)&g_14a17ea24) {
                        if ((v7 & 1) != 0) goto continue_b10;
                        break;
                    }
                }
            }
        }
        v11 = *(uint32_u *)&local_15b0[4];
        if (v11 != *(uint32_u *)local_15b0) {
            *(uint32_u *)&local_15b0[4] = v11 + 1;
            v12 = (uint64_t)local_15a8 + (((uint64_t)v11 << 7) + ((uint64_t)v11 << 3));
            *(uint64_u *)v12 = 0x100000010;
            *(ptr_u *)(v12 + 8) = v3;
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v1 < *(uint32_u *)&g_14a17ea24);
    v13 = *(uint32_u *)&local_15b0[4];
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    v15 = v13;
    v16 = 0;
    for (;;) {
        v17 = (v14 << 7) + (v14 << 3) + (uint64_t)local_15a0;
        for (;;) {
            v18 = (uint64_t)local_15a8 + ((v14 << 7) + (v14 << 3)) + 4;
            if (*(uint32_u *)v18 == 0) goto continue_b30;
            v19 = (struct s_140a92870_32 *)sub_140c1d910();
            if (v19 == NULL) goto continue_b30;
            v20 = 0;
            do {
                v21 = (struct s_140a92bd0_0 *)sub_140a92b80(*(uint64_u *)(v17 + (v20 << 3)));
                if (v21 != NULL) {
                    sub_140a92b40(v19, v21);
                }
                v20 = v20 + 1;
            } while (v20 < *(uint32_u *)v18);
            if ((int32_t)v19->f0x24_32 >= 1) break;
            v15 = *(uint32_u *)&local_15b0[4];
        continue_b30:
            v14 = v14 + 1;
            v22 = (uint32_t)v15;
            if (v14 >= v22) {
                if ((v16 & 1) != 0) {
                    sub_140a92fd0();
                    goto break_b23;
                }
                goto break_b23;
            }
            v17 = v17 + 136;
        }
        sub_140a92b60(v19);
        v15 = *(uint32_u *)&local_15b0[4];
        v14 = v14 + 1;
        if (v14 >= v15) {
            v22 = v15;
            sub_140a92fd0();
            break;
        }
        v16 = 1;
    }
break_b23:
    if ((uint32_t)v15 != 0) {
        v23 = (v22 << 7) + (v22 << 3);
        v24 = 0;
        do {
            *(uint64_u *)(local_1638 + v24 + 144) = 16;
            v24 = v24 + 136;
        } while (v23 != v24);
    }
    return;
}
