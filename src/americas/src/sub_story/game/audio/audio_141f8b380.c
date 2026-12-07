#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141f8b380(struct s_141f8b380_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v18, *v22;
    uint32_t v2, v3, v14, v15, v16, v20;
    uint64_t v4, v5, v6, v7, v10, v17, v21;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 336;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 336;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 336 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b11;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 20;
            v14 = *(uint32_u *)v13 & 0xfffffff;
            v15 = v14 == 0xfffffff ? 0xffffffff : v14;
            v16 = a1->f0x0_32 - 1;
            v17 = (v15 >> 7) & v16;
            for (;;) {
                v18 = v12 + v17 * 336;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v16;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v22 = v18 + v21 * 20;
            *(uint32_u *)(v22 + 32) = *(uint32_u *)(v13 + 16);
            *(uint128_u *)(v22 + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b11:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 336;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
