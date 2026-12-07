#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b81fe0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"

void *sub_141b81fe0(struct s_141b81fe0_0 *a1, uint32_t a2)
{
    struct s_141b81fe0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v18;
    void *v3, *v8, *v11, *v16, *v17;
    uint128_t v5, v9;
    uint64_t v15;
    uint32_t local_14;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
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
                if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_141b82050;
                v14 = (v7 << 4) | v13;
                v15 = v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 16 : 0;
                if (v14 == -1) {
                    return NULL;
                }
                v16 = (void *)(v15 + 4);
                if (a1 == NULL) {
                    local_14 = 0;
                } else {
                    sub_141b820e0(a1->f0x58_64, a1->f0x60_16, &local_14, 0);
                }
                v17 = (void *)sub_1403854c0(v16, &local_14);
                return v17;
            continue_141b82050:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}
