#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"

uint64_t sub_141027e20(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_141027e50(a1);
    *(uint8_t *)a2 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_1492dfe68 : v1;
}

uint64_t sub_141027e50(uint32_t a1)
{
    struct s_141027e50_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x28_64;
        } else {
            v5 = (void *)v1->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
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
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 56) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8;
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8;
    }
    return v2;
}
