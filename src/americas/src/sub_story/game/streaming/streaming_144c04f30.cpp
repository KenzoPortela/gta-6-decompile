#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c04f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc760.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/system/system_144c04f20.h"

int32_t sub_144c04f30(struct s_144c04f30_0 *a1, struct s_1410a9e60_3 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v20;
    struct s_14037e810_1 *v3;
    v256_t v4;
    uint32_t v5, v8, v10, v11, v14, v16, v17, v18, v19, v21;
    uint128_t v7, v13;
    void *v9, *v12, *v15;
    uint32_t local_354;
    uint8_t local_350[17];
    uint8_t local_338[56];
    uint8_t local_300[40];
    uint8_t local_2d8[56];
    uint8_t local_2a0[40];
    uint8_t local_270[16];
    uint8_t local_22c[20];
    uint8_t local_218[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_270 = v1;
    *(uint64_u *)&local_270[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14037e810_1 *)sub_140d35050(((struct s_1404372d0_0 *)(local_270)));
    if (v3 == NULL) {
        return 0;
    }
    sub_14037d980(((struct s_14037d980_0 *)(local_2d8)));
    sub_14037e810(((struct s_14037d980_0 *)(local_2d8)), v3);
    v4 = *(v256_u *)&local_2d8[16];
    v5 = *(uint32_u *)&local_2d8[52];
    *(v256_u *)local_338 = *(v256_u *)local_2d8;
    *(v256_u *)&local_338[16] = v4;
    *(uint64_u *)&local_338[48] = 3;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        if (v5 >= 4) {
            *(uint32_u *)&local_338[48] = v5;
        }
        memcpy(local_300, local_2a0, v6);
        *(uint32_u *)&local_338[52] = v5;
    }
    v7 = *(uint128_u *)&local_2a0[12];
    *(uint128_u *)&local_300[24] = *(uint128_u *)&local_2a0[24];
    *(uint128_u *)&local_300[12] = v7;
    sub_14246b090(((struct class_1466e56c0 *)(local_270)), ((struct s_142464520_32 *)(local_338)), a3, a2);
    v8 = *(uint32_u *)local_218;
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_218[8];
        v10 = v8 - 1;
        v11 = v10 & 0xd54ebd;
        for (;;) {
            v12 = ((char *)(v9)) + (uint64_t)v11 * 528;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, u128(0x4343434343434343, 0x4343434343434343)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 5)) == 0x6aa75ec3) {
                        if ((v17 | (v11 << 4)) != -1) goto L_b19;
                        goto break_b17;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v11 = (v11 + 1) & v10;
        }
    }
break_b17:
    local_354 = 0x6aa75ec3;
    sub_1423fc950(((struct s_140003fc0_0 *)(local_218)), ((struct s_1400155c0_1 *)(local_350)), &local_354);
    if (*(uint8_t *)&local_350[16] == 1) {
        v19 = *(uint32_u *)&local_350[12];
        v20 = ((v19 & 0xf) << 5) + ((uint64_t)(v19 >> 4) * 528 + *(uint64_u *)local_350);
        *(uint32_u *)(v20 + 16) = 0x6aa75ec3;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v20 + 24)), 0, 0);
        *(uint32_u *)(v20 + 40) = a3;
    }
L_b19:
    sub_144c04f20(((struct s_1400feec0_32 *)(local_22c)), 0);
    v21 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140365c60)(local_270, 0);
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    return v21;
}
