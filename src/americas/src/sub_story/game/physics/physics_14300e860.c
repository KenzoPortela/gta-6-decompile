#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300e860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14300e860_0 *sub_14300e860(struct s_14300e860_0 *a1, struct s_14300e860_1 *a2)
{
    uint32_t v1, v2, v3, v13, v22, v23, v27;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v18, v24, v28, v32;
    void *v14, *v17, *v19, *v20, *v21, *v25, *v29, *v30, *v31;
    uint128_t v26;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 656;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 656;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 656 + (uint64_t)v14;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            do {
                v17 = v14 + 16;
                v18 = 0;
                do {
                    v19 = v14 + v18;
                    if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b20;
                    v20 = (void *)a1->f0x8_64;
                    v21 = v17 + v18 * 40;
                    v22 = *(uint32_u *)v21;
                    v23 = a1->f0x0_32 - 1;
                    v24 = (v22 >> 7) & v23;
                    for (;;) {
                        v25 = v20 + v24 * 656;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) break;
                        v24 = ((uint32_t)v24 + 1) & v23;
                    }
                    v28 = ctz32(v27);
                    *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
                    v29 = v25 + v28 * 40;
                    *(uint32_u *)(v29 + 16) = *(uint32_u *)v21;
                    *(uint32_u *)(v29 + 24) = *(uint32_u *)(v21 + 8);
                    v30 = v21 + 16;
                    *(uint64_u *)(v29 + 32) = *(uint64_u *)v30;
                    v31 = v21 + 24;
                    *(uint32_u *)(v29 + 40) = *(uint32_u *)v31;
                    *(uint64_u *)v30 = 0;
                    *(uint32_u *)v31 = 0;
                    *(uint16_u *)(v29 + 48) = *(uint16_u *)(v21 + 32);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v16 == 0) {
                        *(uint32_u *)(v29 + 52) = 0;
                    }
                    *(uint32_u *)(v29 + 52) = *(uint32_u *)(v21 + 36);
                    *(uint8_t *)v19 = 128;
                    if (*(uint16_u *)(v21 + 26) == 0) goto continue_b20;
                    v32 = *(uint64_u *)v30;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                continue_b20:
                    v18 = v18 + 1;
                } while (v18 != 16);
                v14 = v14 + 656;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
