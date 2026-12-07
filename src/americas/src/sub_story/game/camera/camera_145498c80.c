#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145498c80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b60.h"
#include "americas/src/sub_story/game/control/control_140c1d730.h"
#include "americas/src/sub_story/game/control/control_140c1d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145016e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145016fe0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14576b2e0.h"

int8_t sub_145498c80(struct s_145498c80_0 *a1)
{
    uint64_t rdx;
    uint64_t v1, v3, v5, v6, v7, v9, v12, v15, v18, v20, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v2, v10, v11, v17, v21;
    void *v4, *v13;
    struct s_145498c80_32 *v8;
    struct s_145498c80_33 *v14;
    uint128_t v16;
    uint8_t v19, v22;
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
    v1 = sub_140c1d910();
    if (v1 == 0) {
        return 0 & 1;
    }
    *(uint64_u *)local_15b0 = 40;
    *(uint64_u *)&local_1638[48] = v1;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = 0;
    v4 = (void *)a1 + 48;
    v5 = 1;
    v6 = v2;
    do {
        v7 = (uint64_t)a1 + (v3 << 3) + 40;
        v8 = *(ptr_u *)v7;
        if (v8->f0x14_32 != 1) {
            v9 = v3 + 1;
            v3 = v9;
        } else {
            sub_145017100(sub_145016e50(v8->f0x10_32, 1), &local_15c8, &local_15d8, &local_15fc, &local_1600, 0x3fa00000);
            v6 = a1->f0x24_32;
            v9 = v3 + 1;
            if (v9 < v6) {
                v10 = local_1600;
                v11 = local_15fc;
                v12 = 0;
                for (;;) {
                    v13 = v4 + (v12 << 3);
                    v14 = *(ptr_u *)v13;
                    if (v14->f0x14_32 != 1) goto continue_b7;
                    v15 = sub_145016e50(v14->f0x10_32, 1);
                    v16 = local_15c8;
                    local_15e8 = local_15d8;
                    local_15f8 = v16;
                    if ((uint8_t)sub_145016fe0(&local_15f8, &local_15e8, v11, v10, v15, 0x3fa00000) != 0) {
                        sub_140c1d730(local_15b0, *(uint64_u *)v7, *(uint64_u *)v13);
                    }
                continue_b7:
                    v6 = a1->f0x24_32;
                    if (v5 + v12 + 1 < v6) {
                        v12 = v12 + 1;
                    } else {
                        break;
                    }
                }
            }
            v3 = v9;
            rdx = __clobbered_rdx;
        }
        v4 = v4 + 8;
        v5 = v5 + 1;
    } while (v9 < (uint32_t)v6);
    v17 = *(uint32_u *)&local_15b0[4];
    if (v17 == 0) {
        return 0 & 1;
    }
    v18 = 0;
    v19 = 1;
    v20 = (uint64_t)local_15a0;
    v21 = v17;
    v22 = 0;
    do {
        v23 = (uint64_t)local_15a8 + ((v18 << 7) + (v18 << 3)) + 4;
        if (*(uint32_u *)v23 == 0) goto continue_b21;
        if ((v19 & 1) == 0) {
            if (*(uint64_u *)&local_1638[48] == 0) {
                *(uint64_u *)&local_1638[48] = 0;
            } else {
                v24 = 0;
                do {
                    v25 = v20 + (v24 << 3);
                    sub_14576b2e0(a1, *(uint64_u *)v25);
                    sub_140a92b40(*(uint64_u *)&local_1638[48], *(uint64_u *)v25);
                    v24 = v24 + 1;
                } while (v24 < *(uint32_u *)v23);
                sub_140a92b60(*(uint64_u *)&local_1638[48]);
                v26 = sub_140c1d910();
                v21 = *(uint32_u *)&local_15b0[4];
                *(uint64_u *)&local_1638[48] = v26;
                v22 = 1;
            }
        }
        v19 = 0;
    continue_b21:
        v18 = v18 + 1;
        v27 = v21;
        v20 = v20 + 136;
    } while (v18 < v27);
    if (v21 == 0) {
        return v22 & 1;
    }
    v28 = (v27 << 7) + (v27 << 3);
    v29 = 0;
    for (;;) {
        *(uint64_u *)(local_1638 + v29 + 144) = 16;
        v29 = v29 + 136;
        if (v28 == v29) {
            return v22 & 1;
        }
    }
}
