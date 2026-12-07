#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420940b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_1420940b0(uint64_t a1, uint64_t a2)
{
    void *v1, *v4, *v13, *v19;
    struct s_1420940b0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v21, v24, v26, v29, v31;
    uint128_t v10, v14;
    struct s_1420940b0_34 *v20;
    struct s_1420940b0_36 *v22;
    uint16_t v23;
    uint64_t v25, v27, v28, v30;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_1420940b0_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x38_64;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = v3 - 1;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = v4 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_142094163;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = (void *)v2->f0x28_64;
                v20 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL || (v20->f0xb8_8 & 1) == 0) {
                    return 0;
                }
                if (a2 != 0) {
                    v21 = (uint32_t)sub_14519e820(v3, v4, *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104));
                    v22 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                    v23 = v22->f0xb0_16;
                    if (v23 == 0) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        v24 = 0;
                        do {
                            v26 = *(uint32_u *)(v22->f0xa8_64 + (v25 << 2));
                            v27 = sub_1400746e0(VCALL(v1, 21)(v1), v26, local_44);
                            v25 = v25 + 1;
                            v24 = v24 + (uint8_t)v27;
                        } while (v23 != v25);
                    }
                } else {
                    v24 = 0;
                }
                if (v20->f0x150_16 == 0) {
                    return v24;
                }
                v28 = 0;
                do {
                    v29 = *(uint32_u *)(v20->f0x148_64 + (v28 << 2));
                    v30 = sub_1400746e0(VCALL(v1, 21)(v1), v29, local_48);
                    v28 = v28 + 1;
                    v24 = v24 + (uint8_t)v30;
                } while (v28 < v20->f0x150_16);
                return v24;
            continue_142094163:
                v31 = (v16 - 1) & v16;
                v16 = v31;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v24 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    return v24;
}
