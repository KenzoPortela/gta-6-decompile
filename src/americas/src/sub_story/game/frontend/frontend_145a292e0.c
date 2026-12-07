#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a292e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145a292e0(struct s_145a292e0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v21, *v22;
    uint32_t v2, v3, v14, v15, v19, v24;
    uint64_t v4, v5, v6, v7, v10, v16, v20;
    uint128_t v18;
    struct s_145a292e0_32 *v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 24;
            v14 = *(uint32_u *)(v13 + 4);
            v15 = a1->f0x0_32 - 1;
            v16 = (v14 >> 7) & v15;
            for (;;) {
                v17 = v12 + v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + v20 * 24;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v13;
            v22 = v13 + 16;
            v23 = *(ptr_u *)v22;
            *(uint128_u *)(v21 + 24) = *(uint128_u *)(v13 + 8);
            if (v23 != NULL) {
                v24 = atomic_add32((uint64_t)&v23->f0x8_32, 1);
            }
            *(uint8_t *)v11 = 128;
            sub_1407485e0(*(uint64_u *)v22);
        continue_b15:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
