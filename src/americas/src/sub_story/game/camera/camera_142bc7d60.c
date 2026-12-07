#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc7d60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"

uint64_t sub_142bc7d60(uint32_t a1)
{
    struct s_142bc7d60_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v19;
    void *v3, *v8, *v11, *v18;
    uint128_t v5, v9;
    struct s_142bc7d60_33 *v15;

    v1 = *(ptr_u *)&g_14800a0f0;
    v2 = v1->f0x68_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x70_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a1) goto continue_142bc7dd4;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    return 0;
                }
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v17 != 1) {
                    return (uint64_t)v15;
                }
                v18 = (void *)v15->f0x0_64;
                VTCALL(v18, 0)(v15, 1, v18, v4);
                return (uint64_t)v15;
            continue_142bc7dd4:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 0;
        }
        v6 = v7 + 1;
    }
}
