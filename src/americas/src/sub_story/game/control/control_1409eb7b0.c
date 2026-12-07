#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409eb7b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403c7fd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4580.h"

int8_t sub_1409eb7b0(struct s_1409eb7c0_0 *a1)
{
    sub_1409eb7c0(a1);
    return 1;
}

int8_t sub_1409eb7c0(struct s_1409eb7c0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14, v15, v16, v17, v20, v25;
    struct s_1409eb7c0_34 *v3;
    void *v5, *v7, *v11, *v13;
    struct s_1409eb7c0_33 *v18, *v19, *v21, *v22, *v23, *v24;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = *(ptr_u *)(sub_144d9f7c0(v2) + 7856);
    if (v3 != NULL) {
        v4 = a1->f0x38_32;
        if (v4 != 0x12110fe4) {
            if (v3->f0x483_8 == 0) {
                v5 = (void *)v3->f0x4f8_64;
                v6 = (uint32_t)sub_1455b4580(v3->f0x4f0_32, v5, v4);
                a1->f0x3c_32 = *(uint64_u *)((v6 != -1 ? (uint64_t)(v6 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v6 & 0xf) * 24 + 16 : 0) + 8) == 0 ? (uint32_t)0x994edfe1 : 0x5b12990f;
                if (v3->f0x482_8 == 1) {
                    a1->f0x40_8 = 1;
                    v3->f0x482_8 = 0;
                }
            }
        } else if (v3->f0x481_8 == 0) {
            v7 = (void *)v3->f0x4f8_64;
            v8 = v3->f0x4f0_32 - 1;
            v9 = 0x774b77;
            for (;;) {
                v10 = v9 & v8;
                v11 = v7 + (uint64_t)v10 * 400;
                v12 = movemask8x16(v_eq8x16(*(uint128_u *)v11, u128(0x1818181818181818, 0x1818181818181818)));
                if (v12 == 0) goto continue_1409eb9ed;
                v13 = v11 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != 0x12110fe4) goto continue_1409eb9e2;
                    a1->f0x3c_32 = *(uint64_u *)(v7 + (uint64_t)(((v10 << 4) | v15) >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24) == 0 ? (uint32_t)0x994edfe1 : 0x5b12990f;
                    if (v3->f0x480_8 != 1) goto break_b8;
                    a1->f0x40_8 = 1;
                    v3->f0x480_8 = 0;
                    goto break_b8;
                continue_1409eb9e2:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            continue_1409eb9ed:
                v9 = v10 + 1;
            }
        }
    }
break_b8:
    if (a1->f0x43_8 != 1) {
        return 1;
    }
    v17 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v18 = (struct s_1409eb7c0_33 *)sub_144f3a1d0(v17);
    if (v18 == NULL) {
        return 1;
    }
    v19 = (struct s_1409eb7c0_33 *)sub_144f3a100(v18, 0, 0);
    if (v19 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1450903f0(v19->f0x150_32) != 0) {
        return 1;
    }
    v20 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v21 = (struct s_1409eb7c0_33 *)sub_1450e1520(v20);
    if (v21 == NULL) {
        return 1;
    }
    v22 = (struct s_1409eb7c0_33 *)v21->f0x88_64;
    if (v22 == NULL) {
        return 1;
    }
    v23 = (struct s_1409eb7c0_33 *)sub_1403c7fd0(v22->f0x18_32);
    if (v23 == NULL) {
        return 1;
    }
    v24 = (struct s_1409eb7c0_33 *)v23->f0x780_64;
    if (v24 != NULL) {
        v25 = v24->f0x150_32;
        if (v25 != 0) {
            v24->f0x150_32 = v25 - 1;
        }
        a1->f0x43_8 = 0;
    }
    return 1;
}
