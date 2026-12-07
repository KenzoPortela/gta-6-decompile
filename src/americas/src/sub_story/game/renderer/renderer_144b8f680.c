#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144b8f680.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"

uint64_t sub_144b8f680(uint32_t a1)
{
    struct s_144b8f680_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    bool v15;
    uint64_t v16, v18;
    uint32_t local_14;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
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
                if (*(uint32_u *)(v11 + (v13 << 4)) != a1) goto continue_144b8f6fa;
                v14 = (v7 << 4) | v13;
                v15 = v14 == -1;
                v16 = v15 ? 0 : ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 16;
                if (v15) {
                    return 0;
                }
                v17 = (void *)(v16 + 4);
                local_14 = 0;
                if ((uint8_t)sub_140434c00(v17, &local_14, 0) == 0) {
                    return 0;
                }
                v18 = sub_1403854c0(v17, &local_14);
                return v18;
            continue_144b8f6fa:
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
