#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437750a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"

void *sub_1437750a0(struct s_1437750a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v19, v21, v22, v23, v26, v28, v29,
        v31, v32;
    void *v2, *v11, *v20, *v24, *v27;
    uint128_t v8, v12, v25;
    struct s_1437750a0_33 *v17;
    bool v30;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v1 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v2 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v4) goto continue_14377512a;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                v17 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return NULL;
                }
                v18 = v17->f0x18_32;
                if (v18 == 0) {
                    v19 = 0xffffffff;
                    v20 = (void *)v17->f0x20_64;
                } else {
                    v20 = (void *)v17->f0x20_64;
                    v21 = v18 - 1;
                    v22 = 0xbae3e0;
                    for (;;) {
                        v23 = v22 & v21;
                        v24 = v20 + (uint64_t)v23 * 1808;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, u128(0x2f2f2f2f2f2f2f2f, 0x2f2f2f2f2f2f2f2f)));
                        if (v26 != 0) {
                            v27 = v24 + 16;
                            v28 = (uint16_t)v26;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint32_u *)(v27 + (uint64_t)v29 * 112) == 0x5d71f02f) {
                                    v19 = v29 | (v23 << 4);
                                    v30 = v19 == -1;
                                    return (void *)(v30 ? 0 : (v30 ? 0 : (uint64_t)(v19 & 0xf) * 112 + ((uint64_t)(v19 >> 4) * 1808 + (uint64_t)v20) + 16) + 16);
                                }
                                v31 = (v28 - 1) & v28;
                                v28 = v31;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                            v19 = 0xffffffff;
                            break;
                        }
                        v22 = v23 + 1;
                    }
                }
                v30 = v19 == -1;
                return (void *)(v30 ? 0 : (v30 ? 0 : (uint64_t)(v19 & 0xf) * 112 + ((uint64_t)(v19 >> 4) * 1808 + (uint64_t)v20) + 16) + 16);
            continue_14377512a:
                v32 = (v14 - 1) & v14;
                v14 = v32;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return NULL;
        }
        v9 = v10 + 1;
    }
}
