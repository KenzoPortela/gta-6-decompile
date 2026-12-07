#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450ddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_141e03e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b36d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14450ddf0(uint64_t a1, void *a2)
{
    struct s_14450ddf0_34 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v26;
    void *v3, *v8, *v11, *v16;
    uint128_t v5, v9;
    uint64_t v15, v18;
    uint8_t v17, v19, v20, v21, v22, v23, v24, v25;

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = (uint32_t)a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = v3 + (uint64_t)v7 * 912;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v11 + (uint64_t)v13 * 56) != (uint32_t)a1) goto continue_14450de8f;
                        v14 = (v7 << 4) | v13;
                        if (v14 == -1) goto break_b12;
                        v15 = (uint64_t)(v14 >> 4) * 912;
                        v16 = v3 + v15;
                        v17 = *(uint8_t *)a2;
                        v18 = (uint64_t)(v13 & 0xf) * 56 + (uint64_t)v16 + 25;
                        v19 = (v17 & 0xfe) | (*(uint8_t *)v18 & 1);
                        *(uint8_t *)a2 = v19;
                        v20 = ((*(uint8_t *)v18 ^ v17) & 2) ^ v19;
                        *(uint8_t *)a2 = v20;
                        v21 = ((*(uint8_t *)v18 ^ v17) & 4) ^ v20;
                        *(uint8_t *)a2 = v21;
                        v22 = ((*(uint8_t *)v18 ^ v17) & 8) ^ v21;
                        *(uint8_t *)a2 = v22;
                        v23 = ((*(uint8_t *)v18 ^ v17) & 0x10) ^ v22;
                        *(uint8_t *)a2 = v23;
                        v24 = ((v17 ^ *(uint8_t *)v18) & 0x20) ^ v23;
                        v25 = 1;
                        *(uint8_t *)a2 = v24;
                        return v25;
                    continue_14450de8f:
                        v26 = (v12 - 1) & v12;
                        v12 = v26;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    }
break_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v24 = 0;
        v25 = 0;
        *(uint8_t *)a2 = v24;
        return v25;
    }
    ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    v24 = 0;
    v25 = 0;
    *(uint8_t *)a2 = v24;
    return v25;
}
