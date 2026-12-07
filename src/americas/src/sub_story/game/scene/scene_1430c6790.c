#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430c6790.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/scene/scene_141e4a140.h"

void sub_1430c6790(struct s_141e4a140_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1430c6790_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint32_t local_1c;

    local_1c = a3;
    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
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
                if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_1430c680c;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                sub_141e4a140(a1, sub_1403854c0(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20, &local_1c), a3, a2, 0, 1);
                return;
            continue_1430c680c:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
