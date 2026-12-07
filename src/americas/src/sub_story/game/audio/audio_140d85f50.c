#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d85f50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_140d85f50(uint32_t a1)
{
    struct s_140d85f50_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v19, v20;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    struct s_140d85f50_33 *v18;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_148003018);
    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        sub_1402c59f0(local_10);
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != a1) goto continue_140d86039;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    sub_1402c59f0(local_10);
                    return;
                }
                v18 = *(ptr_u *)(v3 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    sub_1402c59f0(local_10);
                    return;
                }
                if ((int32_t)v18->f0x54_32 < 1) {
                    sub_1402c59f0(local_10);
                    return;
                }
                v19 = atomic_add32((uint64_t)&v18->f0x54_32, 0xffffffff);
                sub_1402c59f0(local_10);
                return;
            continue_140d86039:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_1402c59f0(local_10);
    return;
}
