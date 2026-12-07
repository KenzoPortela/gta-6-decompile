#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450e260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_141e03e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b36d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14450e260(uint64_t a1, void *a2)
{
    struct s_14450e260_34 *v1;
    uint8_t v2, v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v19;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17, v18;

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
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        *(uint8_t *)a2 = v2;
        return v3;
    }
    v4 = v1->f0x0_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = 0;
        *(uint8_t *)a2 = v2;
        return v3;
    }
    v5 = (void *)v1->f0x8_64;
    v6 = v4 - 1;
    v7 = (uint8_t)a1 & 0x7f;
    v8 = (uint32_t)a1 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 912;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 56) != (uint32_t)a1) goto continue_14450e2fe;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    v2 = 0;
                    v3 = 0;
                    *(uint8_t *)a2 = v2;
                    return v3;
                }
                v17 = v15 & 0xf;
                v18 = v17 * 56;
                v2 = *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 912 + v18 + 24);
                v3 = 1;
                *(uint8_t *)a2 = v2;
                return v3;
            continue_14450e2fe:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0;
            v3 = 0;
            *(uint8_t *)a2 = v2;
            return v3;
        }
        v8 = v9 + 1;
    }
}
