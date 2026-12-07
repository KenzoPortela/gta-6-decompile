#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e69de0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"

void *sub_140e69de0(struct s_140e69de0_0 *a1, uint8_t a2)
{
    struct s_140e69de0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v17;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return NULL;
    }
    sub_140019da0(*(uint32_u *)(a1->f0x50_64 + 24), &local_1c);
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = local_1c;
    v4 = (void *)v1->f0x2d8_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v3) goto continue_140e69e76;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                if (*(uint32_u *)(v16 + 28) <= a2) {
                    return NULL;
                }
                return (void *)((uint64_t)a2 * 448 + *(uint64_u *)(v16 + 32));
            continue_140e69e76:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
