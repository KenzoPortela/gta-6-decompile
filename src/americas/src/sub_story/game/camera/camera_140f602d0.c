#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f602d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/system/system_140ac14e0.h"

void *sub_140f602d0(struct s_140f602d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v2, *v5, *v10, *v13;
    uint64_t v3;
    uint128_t v7, v11;
    uint32_t local_1c4;
    uint8_t local_1c0[424];

    v1 = a2;
    v2 = (void *)sub_140ac14e0(a2);
    if (v2 != NULL) {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v3 != 0) {
            sub_140ac12b0(local_1c0, v3, (void *)a1 + 184);
            VCALL(v2, 3)(v2, &local_1c4, local_1c0);
            v1 = local_1c4;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)&g_1492ab2e0;
    if (v4 == 0) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_1492ab2e8;
    v6 = v4 - 1;
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != v1) goto continue_140f60394;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v5 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_140f60394:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}
