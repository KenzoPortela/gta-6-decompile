#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db7ca0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"

void sub_141db7ca0(struct s_140b47170_1 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v16, v20;
    void *v4, *v9, *v12, *v15, *v18;
    uint128_t v6, v10;
    uint64_t v17, v19;
    uint8_t local_18[8];

    sub_140b47170(local_18, a1);
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)local_18;
    v3 = *(uint32_u *)&local_18[4];
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v1 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                v15 = v12 + (v14 << 4);
                if (*(uint32_u *)v15 != v2 || *(uint32_u *)(v15 + 4) != v3) goto continue_141db7d29;
                v16 = (v8 << 4) | v14;
                if (v16 == -1) {
                    return;
                }
                v17 = (v14 & 0xf) << 4;
                v18 = v4 + (uint64_t)(v16 >> 4) * 272;
                sub_14279f920(1, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
                if ((*(uint8_t *)(*(uint64_u *)(v18 + v17 + 24) + 57) & 1) == 0) {
                    sub_1459634c0(32);
                }
                v19 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_14279f920(1, v19);
                sub_1427a33b0(1);
                sub_14279f920(1, v19); return;
            continue_141db7d29:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
