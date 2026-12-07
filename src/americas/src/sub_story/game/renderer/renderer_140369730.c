#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140369730(struct s_140369730_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v14, v15, v17, v18;
    void *v4, *v10, *v13, *v16;
    uint128_t v7, v11;
    uint8_t local_18[8];

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    sub_140b47170(local_18, a1);
    v1 = *(uint32_u *)local_18;
    if (v1 == 0) {
        return 0;
    }
    sub_140004b40(&g_147895a98);
    v2 = *(uint32_u *)&g_147895a20;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(&g_147895a98);
        return v3;
    }
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v2 - 1;
    v6 = *(uint32_u *)&local_18[4];
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v5;
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = v13 + (v15 << 4);
                if (*(uint32_u *)v16 != v1 || *(uint32_u *)(v16 + 4) != v6) goto continue_1403697d6;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    v3 = 0;
                    sub_144d9dab0(&g_147895a98);
                    return v3;
                }
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(*(uint64_u *)(v4 + (uint64_t)(v17 >> 4) * 272 + ((v15 & 0xf) << 4) + 24) + 56) != 0);
                sub_144d9dab0(&g_147895a98);
                return v3;
            continue_1403697d6:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v3 = 0;
    sub_144d9dab0(&g_147895a98);
    return v3;
}
