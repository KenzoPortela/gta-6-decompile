#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420608d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

int8_t sub_1420608d0(int16_t a1)
{
    struct s_1420608d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v21, v22, v23, v30, v32;
    void *v8, *v12, *v20, *v29;
    uint128_t v9, v13;
    struct s_1420608d0_34 *v18;
    uint64_t v24, v25, v26, v27, v28;
    uint8_t v31;

    v1 = (struct s_1420608d0_32 *)sub_145289d30((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14206096f;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = v18->f0x10_32;
                v21 = v19 << 4;
                v20 = (void *)v18->f0x18_64;
                if (v21 == 0) {
                    v22 = 0;
                } else {
                    v22 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf)))) break;
                        v23 = v22 + 1;
                        if (v21 == v23) {
                            v22 = v21;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v24 = (uint64_t)(v19 & 0xfffffff) * 1808;
                v25 = (uint64_t)(v22 >> 4) * 1808;
                v26 = v25 + (v22 & 0xf) * 112;
                if (v26 == v24) {
                    return 0;
                }
                v27 = v24 + 16;
                v28 = v26 + 16;
                do {
                    v29 = v20 + v28;
                    if (*(uint8_t *)(v29 + 100) == 0) {
                        v30 = *(uint32_u *)(v29 + 16);
                        v31 = 1;
                        if (v30 == 7 || v30 == 10) {
                            return v31;
                        }
                    }
                    if (v22 == v21) {
                        v25 = v21;
                        goto continue_b27;
                    }
                    v25 = v22 + 1;
                    for (;;) {
                        if ((uint32_t)v25 >= v21) {
                            if (__builtin_expect(!!((uint32_t)v25 == v21), 1)) {
                                v25 = v21;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)((uint32_t)v25 >> 4) * 1808 + ((uint32_t)v25 & 0xf)))) break;
                        v25 = (uint32_t)v25 + 1;
                    }
                continue_b27:
                    v28 = (uint64_t)((uint32_t)v25 >> 4) * 1808 + ((uint32_t)v25 & 0xf) * 112 + 16;
                    v22 = v25;
                } while (v28 != v27);
                return 0;
            continue_14206096f:
                v32 = (v15 - 1) & v15;
                v15 = v32;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
