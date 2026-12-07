#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063a80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_142063a80(struct s_142063a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v13, v17, v18, v22, v24, v25, v26;
    uint64_t v3, v4, v5, v6, v9, v12, v15, v16, v19;
    void *v7, *v8, *v10, *v11, *v14, *v20;
    uint128_t v21, v23;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x0_32;
    local_68 = a1->f0x8_64;
    v2 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v3 = (uint64_t)v2 * 528;
    v4 = sub_144d9c140(16, v3);
    a1->f0x8_64 = v4;
    a1->f0x0_32 = v2;
    if (v2 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(v4 + v5) = 0x8080808080808080;
            *(uint64_u *)((void *)(v4 + v5) + 8) = 0x8080808080808080;
            v5 = v5 + 528;
        } while (v3 != v5);
    }
    if (v1 == 0) {
        v6 = local_68;
        if (v6 == 0) {
            return;
        }
        sub_144d9c130(v6); return;
    }
    v7 = (void *)local_68;
    local_60 = (uint64_t)v1 * 528 + (uint64_t)v7;
    do {
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = v8 + (v9 << 5);
            *(uint64_u *)&local_58[16] = *(uint64_u *)(v11 + 16);
            *(uint128_t *)local_58 = *(uint128_u *)v11;
            v12 = sub_144dd1900(&local_58[8], 12, 0);
            v13 = *(uint32_u *)&local_58[20];
            v14 = (void *)a1->f0x8_64;
            v15 = ((v13 >> 1) ^ (((uint64_t)v13 << 32) | (uint32_t)v12)) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ *(uint64_u *)local_58 ^ v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v14 + v19 * 528;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v18;
                    v20 = v14 + v19 * 528;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            *(v256_u *)(v20 + (v26 << 5) + 16) = *(v256_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = v7 + 528;
    } while ((uint64_t)v7 != local_60);
    v6 = local_68;
    if (v6 == 0) {
        return;
    }
    sub_144d9c130(v6); return;
}
