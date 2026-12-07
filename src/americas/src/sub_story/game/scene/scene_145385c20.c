#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145385c20.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/scene/scene_140a7e610.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_145385c20(struct s_145385c20_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v9, v10, v13, v15, v16, v17, v19;
    struct s_145385c20_32 *v2;
    struct s_145385c20_33 *v3;
    void *v6, *v11, *v14, *v18;
    uint128_t v8, v12;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x14c_8 != 0) {
        return v1;
    }
    v2 = (struct s_145385c20_32 *)sub_1406ecc50(a1->f0x10_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_145385c20_33 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 105);
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return v1;
    }
    v5 = a1->f0x10_32;
    v6 = (void *)v3->f0x10_64;
    v7 = v4 - 1;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v5 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v5) goto continue_145385cc8;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return v1;
                }
                v18 = *(ptr_u *)(v6 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    return v1;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 7))(v18, (void *)a1 + 304, (void *)a1 + 308, a1, v2)   == 0) {
                    return v1;
                }
                return 0;
            continue_145385cc8:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return v1;
}
