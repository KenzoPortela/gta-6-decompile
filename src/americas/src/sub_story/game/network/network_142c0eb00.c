#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142c0eb00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"

uint64_t sub_142c0eb00(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v8, *v12, *v15;
    uint32_t v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    uint64_t v4;
    uint128_t v5, v13;
    struct s_142c0eb00_32 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v4 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    v3 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        v7 = v6->f0x10_32;
        if (v7 == 0) goto L_142c0ebb1;
        v8 = (void *)v6->f0x18_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 6)) != a1) goto continue_142c0eb8b;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_142c0ebb1;
                    return ((v17 & 0xf) << 6) + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 1040) + 24;
                continue_142c0eb8b:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_142c0ebb1:
        v2 = v2 + 16;
    } while ((uint64_t)v2 != v4);
    return 0;
}
