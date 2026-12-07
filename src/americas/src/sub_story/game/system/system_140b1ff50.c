#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1ff50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"

int32_t sub_140b1ff50(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v9, v10, v11, v12, v14;
    struct s_140b1ff50_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v15;
    struct s_140b1ff50_34 *v4;
    struct s_140b1ff50_32 *v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (struct s_140b1ff50_34 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            local_58 = *(uint128_t *)a4;
            v5 = (uint32_t)sub_140b20120(v4->f0x0_32, v4->f0x8_64, (uint32_t)a3, &local_58);
        }
    } else {
        v6 = a1 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(a1 & 0xfffffff) * 272;
        v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
        if (v10 != v9) {
            v11 = v9 + 16;
            v12 = v10 + 16;
            for (;;) {
                v13 = *(ptr_u *)(a2 + v12 + 8);
                if (v13 != NULL) {
                    v14 = (uint32_t)a3;
                    local_68 = *(uint128_t *)a4;
                    if ((uint8_t)sub_140b20120(v13->f0x0_32, v13->f0x8_64, a3, &local_68) != 0) {
                        return (v14 & 0xffffffffffffff00) | 1;
                    }
                    a3 = v14;
                }
                if (v7 == v6) {
                    v15 = v6;
                } else {
                    v15 = v7 + 1;
                    for (;;) {
                        if (v15 >= v6) {
                            if (v15 == v6) {
                                v15 = v6;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                        v15 = v15 + 1;
                    }
                }
                v12 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
                if (v12 == v11) {
                    return 0;
                }
                v7 = v15;
            }
        }
        v5 = 0;
    }
    return v5;
}

int8_t sub_140b20120(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v10, v16;
    uint64_t v4, v5, v6, v7, v12, v13, v15;
    void *v8, *v11;
    struct s_140b20120_32 *v9;
    struct s_1402eb290_0 *v14;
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
                            v15 = sub_1402eb290(v14, &local_58);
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
