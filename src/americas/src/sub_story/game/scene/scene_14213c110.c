#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213c110.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int8_t sub_14213c110(void *a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v18, v23;
    uint64_t v2, v20, v21;
    void *v3, *v8, *v11, *v15, *v19;
    uint128_t v5, v9;
    struct s_14213c110_32 *v16;
    uint8_t v17;
    bool v22;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145258940(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_20;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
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
                if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_14213c1f2;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = v3 + (uint64_t)(v14 >> 4) * 272;
                v16 = *(ptr_u *)(v15 + ((v13 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return 0;
                }
                v17 = 1;
                if (v16->f0x64_32 != 0) {
                    return v17;
                }
                v18 = v16->f0x74_32;
                if (v18 == 0) {
                    return 0;
                }
                v19 = (void *)v16->f0x78_64;
                v20 = (uint64_t)v18 << 3;
                v21 = 0;
                do {
                    v22 = *(uint8_t *)(v19 + v21 + 4) != 0;
                    v17 = v22;
                    if (v22) {
                        return v17;
                    }
                    v21 = v21 + 8;
                } while (v20 != v21);
                return v17;
            continue_14213c1f2:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
