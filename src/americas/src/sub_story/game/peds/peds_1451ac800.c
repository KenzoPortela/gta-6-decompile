#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"

int8_t sub_1451ac800(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v12;
    uint8_t v2;
    struct s_1451ac800_32 *v3;
    struct s_1451ac800_33 *v4;
    uint32_t v5, v6, v7, v8, v9;
    bool v10, v11;
    uint128_t local_38;

    v1 = sub_144fc04a0(a2);
    if (v1 == 0) {
        v2 = a3;
    } else {
        sub_140004b40(&g_1492c73e8);
        v3 = (struct s_1451ac800_32 *)sub_144e28f80(v1);
        local_38 = *(uint128_t *)a4;
        if (a3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = a3 & 0xfffe0000;
            v6 = a3 & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v4->f0x30_32;
            v9 = v7 & 0x7fe0000;
            v10 = v9 == v5;
            v11 = v8 == 0;
            if ((v8 != 0 || v9 != v5) && (v11 & v10) != 1) {
                v12 = 0;
            } else {
                v12 = v6 * v4->f0x8_32 + v4->f0x0_64;
            }
        } else {
            v12 = 0;
        }
        v2 = (uint8_t)sub_1451ac8e0(v3->f0x0_32, v3->f0x8_64, a1, v12, &local_38);
        sub_144d9dab0(&g_1492c73e8);
    }
    return (v1 != 0) & v2;
}

int32_t sub_1451ac8e0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r14;
    struct s_1451ac8e0_33 *v1;
    uint32_t v2, v4, v5, v6, v13;
    struct s_1451ac8e0_34 *v3;
    uint64_t v7, v8, v9, v10, v12;
    struct s_1451ac8e0_32 *v11;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (struct s_1451ac8e0_34 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
        if (v3 == NULL) {
            r14 = 0;
        } else {
            local_58 = *(uint128_t *)a5;
            r14 = (uint32_t)sub_1451acaa0(v3->f0x0_32, v3->f0x8_64, a3, &local_58);
        }
    } else {
        v4 = a1 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(a1 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            r14 = 0;
            return r14;
        }
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = *(ptr_u *)(a2 + v10 + 8);
            if (v11 != NULL) {
                local_68 = *(uint128_t *)a5;
                v12 = sub_1451acaa0(v11->f0x0_32, v11->f0x8_64, a3, &local_68);
                r14 = (r14 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v12 != 0) {
                    return r14;
                }
            }
            if (v5 == v4) {
                v13 = v4;
                goto continue_b16;
            }
            v13 = v5 + 1;
            for (;;) {
                if (v13 >= v4) {
                    if (v13 == v4) {
                        v13 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b16:
            v10 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v5 = v13;
        } while (v10 != v9);
        r14 = 0;
    }
    return r14;
}

int8_t sub_1451acaa0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v10, v16;
    uint64_t v4, v5, v6, v7, v12, v13, v15;
    void *v8, *v11;
    struct s_1451acaa0_32 *v9;
    struct s_1451acc30_0 *v14;
    uint32_t local_5c;
    uint128_t local_58;

    local_5c = a3;
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = a2 + v7;
        v9 = *(ptr_u *)(v8 + 8);
        if (v9 != NULL) {
            if ((uint8_t)sub_1402eb220(*(uint32_u *)v8, local_5c, 0) != 0) {
                v10 = v9->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x8_64;
                    v12 = (uint64_t)v10 << 3;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(v11 + v13);
                        if (v14 != NULL) {
                            local_58 = *(uint128_t *)a4;
                            v15 = sub_1451acc30(v14, &local_58);
                            if ((uint8_t)v15 != 0) {
                                return 1;
                            }
                        }
                        v13 = v13 + 8;
                    } while (v12 != v13);
                }
            }
        }
        if (v2 == v1) {
            v16 = v1;
            goto continue_b18;
        }
        v16 = v2 + 1;
        for (;;) {
            if (v16 >= v1) {
                if (v16 == v1) {
                    v16 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b18:
        v7 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
        v2 = v16;
    } while (v7 != v6);
    return 0;
}
