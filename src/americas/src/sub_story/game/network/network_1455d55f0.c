#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/camera/camera_144a5b090.h"

void *sub_1455d55f0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v15, v16;
    uint128_t v6, v10;
    uint64_t v9, v14;

    v1 = *(uint32_u *)&g_14a04c770;
    if (v1 == 0) {
        return NULL;
    }
    if ((uint16_t)a1 == 0xffff) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 144 + (uint64_t)g_14a04c780;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = v9 + ((uint64_t)v13 << 3) + 16;
                if (*(uint16_u *)v14 == 0xffff || *(uint32_u *)v14 != a1) goto continue_1455d56bf;
                v15 = (v8 << 4) | v13;
                if (v15 == -1) {
                    return NULL;
                }
                return (void *)&g_14a031828 + (uint64_t)*(uint32_u *)(g_14a031820 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 0x1af74) * 368;
            continue_1455d56bf:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}
