#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140b44d50(struct class_146395130 *a1, uint32_t a2)
{
    void *v1, *v3, *v8, *v12, *v15;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19;
    uint128_t v9, v13;

    v1 = (void *)a1 + 0x7800;
    sub_140004b40(v1);
    v2 = a1->f0x77c8_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0x77d0_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != a2) goto continue_140b44e2e;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    v3 = NULL;
                    sub_144d9dab0(v1);
                    return v3;
                }
                v3 = *(ptr_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                sub_144d9dab0(v1);
                return v3;
            continue_140b44e2e:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = NULL;
            sub_144d9dab0(v1);
            return v3;
        }
        v10 = v11 + 1;
    }
}
