#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a3090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int32_t class_1466867e0::vf48()
{
    struct s_1419a3090_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v14, v15, v16, v18, v20, v21, v24, v26, v27, v28, v30, v31, v32;
    void *v3, *v17, *v22, *v25;
    uint64_t v7, v8, v10, v11;
    uint8_t v12, v13, v33;
    uint128_t v19, v23;
    struct s_1419a3090_33 *v29;

    v1 = (struct s_1419a3090_32 *)this->f0x8_64;
    v2 = v1->f0x38_32;
    v3 = (void *)v1->f0x40_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = 5;
    } else {
        v10 = v7 + 16;
        v11 = v8 + 16;
        v12 = 1;
        v13 = 0;
        v14 = 0;
        do {
            v15 = this->f0x108_32;
            if (v15 != 0) {
                v16 = *(uint32_u *)(((char *)(v3)) + v11);
                v17 = (void *)this->f0x110_64;
                v18 = v15 - 1;
                v19 = (uint8_t)v16 & 0x7f;
                v20 = v16 >> 7;
                for (;;) {
                    v21 = v20 & v18;
                    v22 = ((char *)(v17)) + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(((char *)(v25)) + (v27 << 4)) != v16) goto continue_1419a319a;
                            v28 = (v21 << 4) | v27;
                            if (v28 == -1) goto break_b14;
                            v29 = ((struct s_1419a3090_33 *)(*(ptr_u *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24)));
                            if (v29 == NULL) goto break_b14;
                            if (v29->f0x138_32 == 5) goto break_b14;
                            sub_1419a32f0(v29);
                            v30 = v29->f0x138_32;
                            v12 = v12 & (v30 == 5);
                            v13 = v13 | (v30 == 1);
                            v14 = ((uint64_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (v30 == 2));
                            goto break_b14;
                        continue_1419a319a:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            break_b14:;
            }
            if (v5 == v4) {
                v32 = v4;
                goto continue_b22;
            }
            v32 = v5 + 1;
            for (;;) {
                if (v32 >= v4) {
                    if (v32 == v4) {
                        v32 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                v32 = v32 + 1;
            }
        continue_b22:
            v11 = (uint64_t)(v32 >> 4) * 272 + (uint8_t)(v32 << 4) + 16;
            v5 = v32;
        } while (v11 != v10);
        v33 = v12 & 1;
        v9 = v33 == 0 ? (uint32_t)(v13 & 1) : 5;
        if (v33 == 0 && (((uint8_t)v14 ^ 1) & 1) == 0) {
            v9 = 2 - (uint32_t)(*(uint32_u *)(this->f0x48_64 + 1084) - 6 < 4);
        }
    }
    return v9;
}

void sub_1419a32f0(struct s_1419a32f0_0 *a1)
{
    struct s_1419a32f0_33 *v1;
    struct s_1419a32f0_34 *v2;
    uint64_t v3, v6, v8;
    struct s_1419a32f0_35 *v4;
    uint32_t v5, v7;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), &local_18, *(uint32_u *)(a1->f0x8_64 + 16), 1, 0);
    v1 = (struct s_1419a32f0_33 *)local_18;
    if (v1 == NULL) {
        a1->f0x138_32 = 5;
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        a1->f0x138_32 = 5;
        return;
    }
    if (a1->f0x158_8 == 0) {
        v2 = (struct s_1419a32f0_34 *)a1->f0x150_64;
        if (v2 == NULL || (v2->f0x6c_8 & 8) == 0) {
            sub_14065de60(((struct s_14065de60_0 *)(v1)), a1);
            a1->f0x158_8 = 1;
        }
    }
    v3 = sub_144eae890(v1->f0x110_32);
    if (v3 != 0) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    } else {
        v6 = 0x1ffff;
    }
    a1->f0x140_32 = v6;
    if (a1->f0x138_32 == 0) {
        return;
    }
    v7 = a1->f0x13c_32;
    if (v7 != 0) {
        if (v7 == 1) {
            VCALL(a1, 14)(a1, v6); return;
        }
        if (v7 != 2) {
            return;
        }
        v8 = sub_14487cec0(a1);
    } else {
        v8 = VCALL(a1, 13)(a1, v3, v1, *(uint32_u *)(a1->f0x8_64 + 24));
    }
    a1->f0x138_32 = v8;
    return;
}
