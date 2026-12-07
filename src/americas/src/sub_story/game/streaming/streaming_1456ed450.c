#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed450.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/system/system_145eab620.h"

void sub_1456ed450(struct s_1456ed450_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v16, *v20, *v24, *v25, *v26, *v27;
    uint32_t v2, v3, v14, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v17, v19, v28;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1040;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
            v12 = v9 + (v10 << 6);
            v13 = *(uint64_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = (void *)a1->f0x8_64;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v14;
            for (;;) {
                v20 = v16 + v19 * 1040;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            v24 = v20 + (v23 << 6);
            v25 = v24 + 32;
            v26 = v12 + 16;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v12;
            *(uint128_u *)v25 = 0;
            sub_145eab620(v25, v26);
            *(uint128_t *)(v24 + 48) = *(uint128_t *)(v12 + 32);
            *(uint128_t *)(v24 + 64) = *(uint128_t *)(v12 + 48);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v12 + 20) = 0;
            v27 = v12 + 24;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1040;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
