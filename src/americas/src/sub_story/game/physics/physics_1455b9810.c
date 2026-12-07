#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9810.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1419eee10.h"

void sub_1455b9810(struct s_1455b9810_0 *a1, struct s_1455b9810_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32;
    void *v2, *v11, *v14, *v29;
    bool v4;
    uint8_t v6, v8;
    uint128_t v12;
    uint64_t v33;
    uint8_t local_4d;
    uint32_t local_4c;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = v3 != 0x3fffff;
            local_4d = v6;
            v7 = v1 - 1;
            local_4c = v7;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = v5 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v2 + (uint64_t)v10 * 3344;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        v17 = *(uint32_u *)(v14 + (uint64_t)v16 * 208) & 0x3fffff;
                        if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v3 == v17) & v6) : (uint32_t)v4) != 1) goto continue_1455b992d;
                        v18 = v1 << 4;
                        v19 = v16 | (v10 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 3344 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b10;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b10:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1455b992d:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v9 = v10 + 1;
            }
            v25 = a1->f0x4_32;
            if (v25 == v1 * 1392 / 100) {
                v26 = v25;
                goto continue_b21;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v11 + v27) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v28 = (v10 << 4) | v27;
            v29 = (void *)a1->f0x8_64;
            v30 = a1->f0x0_32 << 4;
            if (v28 == v30) {
                v31 = v28;
            } else {
                v31 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 3344 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            a2->f0x0_64 = (uint64_t)v29;
            a2->f0x8_32 = v30;
            a2->f0xc_32 = v31;
            a2->f0x10_8 = 1;
            v33 = (uint64_t)(v31 & 0xf) * 208 + ((uint64_t)(v31 >> 4) * 3344 + (uint64_t)v29);
            *(uint32_u *)(v33 + 16) = *(uint32_u *)a3;
            *(uint64_u *)(v33 + 48) = v33 + 64;
            *(uint64_u *)(v33 + 32) = 10;
            break;
        }
        v26 = 0;
    continue_b21:
        sub_1419eee10(a1, v26 << 1);
    }
    return;
}
