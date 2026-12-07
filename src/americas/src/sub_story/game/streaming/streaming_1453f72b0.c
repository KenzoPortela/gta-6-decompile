#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1453f72b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

int32_t sub_1453f72b0(struct s_1453f72b0_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v18, *v23, *v29;
    uint32_t v2, v3, v7, v8, v9, v10, v15, v16, v17, v19, v21, v22, v25, v26, v27, v28, v30;
    bool v4;
    uint64_t v6, v11, v12;
    struct s_1453f72b0_32 *v14;
    uint128_t v20, v24;

    v1 = (void *)a1->f0xd8_64;
    v2 = a1->f0xd4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v1;
        v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v7 = *(uint32_u *)v5 & 0x3fffff;
            if ((uint8_t)(v7 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v7) & v4)) == 0) goto continue_1453f7321;
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 2) * 0xaaaaaaab == -1) break;
            return v2;
        continue_1453f7321:
            v5 = v5 + 12;
            v6 = v6 - 12;
        } while (v6 != 0);
    }
    if (v2 == a1->f0xd0_32) {
        v8 = v2 >> 1;
        v9 = (v2 > 1 ? v8 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3), (uint8_t)v8);
        v10 = a1->f0xd4_32;
        if (v10 != 0) {
            memcpy(v1, a1->f0xd8_64, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xd8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xd8_64 = (uint64_t)v1;
        a1->f0xd0_32 = v9;
        v12 = a1->f0xd4_32;
        a2 = (uint32_t)a2;
    } else {
        v12 = v2;
    }
    a1->f0xd4_32 = (uint32_t)v12 + 1;
    v13 = v1 + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(v13 + 4) = (uint32_t)sub_1408476d0((uint32_t)a2);
    v14 = (struct s_1453f72b0_32 *)sub_144fb5500(&g_14a955178, (uint32_t)a2);
    v15 = *(uint32_u *)&g_147bdf620;
    if (v15 == 0) {
        v16 = 0;
        *(uint8_t *)(v13 + 8) = v16;
        return v16;
    }
    v17 = v14->f0x8_32;
    v18 = *(ptr_u *)&g_147bdf628;
    v19 = v15 - 1;
    v20 = (uint8_t)v17 & 0x7f;
    v21 = v17 >> 7;
    for (;;) {
        v22 = v21 & v19;
        v23 = v18 + (uint64_t)v22 * 144;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v25 != 0) {
            v26 = (uint16_t)v25;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) != v17) goto continue_1453f73c6;
                v28 = (v22 << 4) | v27;
                if (v28 == -1) {
                    v16 = 0;
                    *(uint8_t *)(v13 + 8) = v16;
                    return v16;
                }
                v29 = v18 + (uint64_t)(v28 >> 4) * 144;
                v16 = ((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)(v29 + ((uint64_t)(v27 & 0xf) << 3) + 21);
                *(uint8_t *)(v13 + 8) = v16;
                return v16;
            continue_1453f73c6:
                v30 = (v26 - 1) & v26;
                v26 = v30;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    v16 = 0;
    *(uint8_t *)(v13 + 8) = v16;
    return v16;
}
