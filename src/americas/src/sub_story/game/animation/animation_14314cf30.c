#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314cf30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/audio/audio_14067ee50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void sub_14314cf30(struct s_14314cf30_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v12, v13, v14, v16, v22;
    struct s_14314cf30_32 *v2;
    void *v4, *v8, *v11, *v17;
    uint128_t v9;
    struct s_14314cf30_33 *v15;
    uint64_t v18, v19;
    struct s_14314cf30_34 *v20;
    struct s_144d9f880_0 *v21;

    if (a1 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = (struct s_14314cf30_32 *)a1->f0x70_64;
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = v3 - 1;
    v6 = 0x18960ab;
    for (;;) {
        v7 = v6 & v5;
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x2323232323232323, 0x2323232323232323)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != 0xc4b055a3) goto continue_14314cfb3;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return;
                }
                v15 = *(ptr_u *)(v4 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return;
                }
                v16 = v15->f0x24_32;
                if (v16 == 0) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return;
                }
                v17 = (void *)v15->f0x28_64;
                v18 = (uint64_t)v16 << 3;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(v17 + v19);
                    if (v20 == NULL) goto continue_b16;
                    v21 = (struct s_144d9f880_0 *)VCALL(v20, 2)(v20);
                    if ((uint8_t)sub_144d9f880(v21, *(uint64_u *)&g_146de53c8) != 0) {
                        v1 = v20->f0x18_32;
                        *(uint32_u *)a2 = v1;
                        return;
                    }
                continue_b16:
                    v19 = v19 + 8;
                } while (v18 != v19);
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return;
            continue_14314cfb3:
                v22 = (v12 - 1) & v12;
                v12 = v22;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a2 = v1;
    return;
}
