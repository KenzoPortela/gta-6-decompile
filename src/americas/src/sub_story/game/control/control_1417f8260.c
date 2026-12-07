#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f8260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/vfx/vfx_141267310.h"
#include "americas/src/sub_story/game/control/control_1417f8510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1417f8260(struct s_1417f8260_0 *a1, uint32_t a2, struct class_1463cf220 *a3)
{
    struct s_1417f8260_32 *v1;
    uint32_t v2, v3, v6, v7, v11, v13, v14, v17, v19, v20, v22, v24, v26, v27, v28, v29, v32, v33, v36,
        v38, v39, v40, v43;
    void *v4, *v15, *v18, *v21, *v25, *v30, *v34, *v37;
    int32_t v5;
    uint64_t v8, v9, v10, v23, v41;
    uint128_t v12, v16, v31, v35;
    struct s_1417f8260_33 *v42;
    uint128_t local_38;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_1417f8260_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x130f8_64;
    } else {
        v5 = v1->f0x4_32;
        v6 = v1->f0x0_32;
        v7 = v2 - 1;
        v8 = (int64_t)v5 << 32;
        v9 = ((v8 >> 33) ^ (v8 + v6)) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v4 = (void *)a1->f0x130f8_64;
        v11 = (v10 >> 33) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v4 + (uint64_t)v14 * 656;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = v18 + (uint64_t)v20 * 40;
                    if (*(uint32_u *)v21 == v6 && *(uint32_u *)(v21 + 4) == (uint32_t)v5) {
                        v3 = v20 | (v14 << 4);
                        goto break_b8;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b8:
    v23 = v3 != -1 ? (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16 : 0;
    sub_144d9dab0(&g_149df78b0);
    if (v3 == -1) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v24 = a1->f0x13070_32;
    if (v24 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v25 = (void *)(v23 + 8);
    v26 = v24 - 1;
    v27 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
    v29 = (v28 >> 16) ^ v28;
    v30 = (void *)a1->f0x13078_64;
    v31 = (uint8_t)v29 & 0x7f;
    v32 = v29 >> 7;
    for (;;) {
        v33 = v32 & v26;
        v34 = v30 + (uint64_t)v33 * 1296;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v36 != 0) {
            v37 = v34 + 16;
            v38 = (uint16_t)v36;
            do {
                v39 = ctz32(v38);
                if (*(uint32_u *)(v37 + v39 * 80) != a2) goto continue_1417f84ad;
                v40 = (v33 << 4) | v39;
                v41 = v40 != -1 ? (v39 & 0xf) * 80 + ((uint64_t)v30 + (uint64_t)(v40 >> 4) * 1296) + 16 : 0;
                if (v40 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v42 = (struct s_1417f8260_33 *)sub_1417f8510(v25, a3->f0x18_32);
                if (v42 != NULL && v42->f0x15_8 == 1) {
                    local_38 = *(uint128_u *)(v41 + 16);
                    sub_141267310(&local_38, 98, 0);
                }
                sub_144d9dab0(&g_149df78b0); return;
            continue_1417f84ad:
                v43 = (v38 - 1) & v38;
                v38 = v43;
            } while (v38 != 0);
        }
        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
        v32 = v33 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
