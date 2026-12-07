#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"

void *sub_1453597d0(void *a1, uint32_t a2)
{
    void *v1, *v6, *v9, *v17, *v20;
    uint32_t v2, v3, v8, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23, v24;
    uint64_t v4, v5;
    struct s_1453597d0_32 *v7;
    uint128_t v14, v18;
    uint8_t local_48[17];
    uint8_t local_30[16];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)sub_145359980(a1);
    if (a2 == 0) {
        sub_145359990(v1, local_30);
        sub_140665c20(*(uint64_u *)&local_30[8] + 16, local_48, &g_146705378);
        v2 = *(uint32_u *)&local_48[12];
        v3 = v2 & 0xf;
        v4 = v2 >> 4;
        if (*(uint8_t *)&local_48[16] != 0) {
            v5 = (v3 << 4) + (v4 * 272 + *(uint64_u *)local_48);
            *(uint32_u *)(v5 + 16) = 0xffffffff;
            *(uint64_u *)(v5 + 24) = 0;
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)((v3 << 4) + (v4 * 272 + *(uint64_u *)local_48) + 24);
        }
        sub_14515ada0(*(uint64_u *)local_30);
        return v6;
    }
    sub_145359990(v1, local_48);
    v7 = *(ptr_u *)&local_48[8];
    v8 = v7->f0x10_32;
    if (v8 == 0) {
        sub_14515ada0(*(uint64_u *)local_48);
        return NULL;
    }
    v9 = (void *)v7->f0x20_64;
    v10 = v8 - 1;
    v11 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (uint8_t)v13 & 0x7f;
    v15 = v13 >> 7;
    for (;;) {
        v16 = v15 & v10;
        v17 = v9 + (uint64_t)v16 * 272;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = v17 + 16;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(v20 + (v22 << 4)) != a2) goto continue_14535994d;
                v23 = (v16 << 4) | v22;
                sub_14515ada0(*(uint64_u *)local_48);
                if (v23 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v9 + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24);
            continue_14535994d:
                v24 = (v21 - 1) & v21;
                v21 = v24;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    sub_14515ada0(*(uint64_u *)local_48);
    return NULL;
}
