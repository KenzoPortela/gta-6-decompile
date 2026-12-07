#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ab2f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1456ab2f0(struct s_1456ab2f0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25, *v26, *v28, *v30;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23, v27, v29, v31;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1936;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1936;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1936 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b19;
            v12 = v9 + v10 * 120;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 1936;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v20 + v23 * 120;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v12;
            v25 = v12 + 8;
            sub_1441c6250(v24 + 24, v25);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v12 + 84) = 0;
            v26 = v12 + 88;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v12 + 80) = 0;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(v12 + 28) = 0;
            v28 = v12 + 32;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(v12 + 24) = 0;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)(v12 + 12) = 0;
            v30 = v12 + 16;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)v25 = 0;
            *(uint64_u *)v30 = 0;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1936;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
