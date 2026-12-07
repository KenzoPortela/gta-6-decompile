#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420855d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1407ebf10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1420855d0(struct s_1420855d0_0 *a1, struct s_1420855d0_1 *a2)
{
    struct s_1420855d0_33 *v1;
    uint32_t v2, v4, v5, v6, v11, v12, v16, v20, v23, v26, v29, v32, v34, v35, v36, v37, v38;
    void *v3, *v10, *v17, *v33;
    uint64_t v7, v8, v18, v27, v28, v30, v39, v40;
    struct s_1420855d0_34 *v9;
    bool v13, v25;
    int32_t v14, v15, v24;
    struct s_1420855d0_35 *v19;
    struct s_1420855d0_36 *v21;
    struct s_1420855d0_37 *v22;
    struct s_1420855d0_38 *v31;
    uint8_t local_a8[80];
    uint128_t local_58;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        return 7;
    }
    if (a1->f0xaa8_32 != 0) {
        return 7;
    }
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_a8[72] = a2;
    if (v1->f0x8_8 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_a8[48] = 4;
    v2 = a1->f0x4d0_32;
    v3 = (void *)a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    *(ptr_u *)&local_a8[56] = v3;
    *(uint32_u *)&local_a8[64] = v4;
    *(uint32_u *)&local_a8[68] = v5;
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v9 = v3 + (v8 + 16);
        for (;;) {
            v10 = (void *)v9->f0x8_64;
            v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10, v7, v8);
            if ((*(uint32_u *)(local_a8 + ((uint64_t)(v11 >> 5) << 2) + 48) >> (v11 & 0x1f)) & 1) break;
            if (v5 == v4) {
                v12 = v4;
                goto continue_b41;
            }
            v12 = v5 + 1;
            for (;;) {
                v13 = v12 == v4;
                if (v12 >= v4) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b41;
                v12 = v12 + 1;
            }
            v12 = v4;
        continue_b41:
            *(uint32_u *)&local_a8[68] = v12;
            v7 = (v12 & 0xf) << 4;
            v8 = v7 + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v3);
            if (v8 == (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64) goto L_b12;
            v9 = (struct s_1420855d0_34 *)(v8 + 16);
            v5 = v12;
        }
    }
    v12 = v5;
L_b12:
    if (a1 == NULL) {
        v14 = 1;
        v15 = (uint32_t)sub_1407ec1e0(*(uint32_u *)(*(uint64_u *)&local_a8[72] + 156));
        return v15 <= v14 ? v14 : v15;
    }
    v16 = a1->f0x4d0_32;
    v17 = (void *)a1->f0x4e0_64;
    v18 = (uint64_t)(v12 >> 4) * 272 + (uint64_t)v3 + ((v12 & 0xf) << 4);
    if (v18 == (uint64_t)(v16 & 0xfffffff) * 272 + (uint64_t)v17) {
        v14 = 1;
        v15 = (uint32_t)sub_1407ec1e0(*(uint32_u *)(*(uint64_u *)&local_a8[72] + 156));
        return v15 <= v14 ? v14 : v15;
    }
    v19 = (struct s_1420855d0_35 *)(v18 + 16);
    v14 = 1;
    v20 = v16;
    for (;;) {
        v21 = (struct s_1420855d0_36 *)v19->f0x8_64;
        if (v21 == NULL) break;
        v22 = (struct s_1420855d0_37 *)sub_1450fb340(v21->f0x110_32);
        if (v22 != NULL) {
            v23 = v22->f0xe8_32;
            local_58 = *(uint128_t *)((void *)v22 + 112);
            v24 = (uint32_t)sub_1407ec230(&local_58, v23);
            v25 = v24 > v14;
            v14 = v25 ? v24 : v14;
            if (v25) break;
        }
        if (v12 == v4) {
            v26 = v4;
        } else {
            v26 = v12 + 1;
            for (;;) {
                if (v26 >= v4) {
                    if (v26 == v4) {
                        v26 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                v26 = v26 + 1;
            }
        }
        *(uint32_u *)&local_a8[68] = v26;
        v27 = v26 >> 4;
        v28 = v20 & 0xfffffff;
        v29 = v26 & 0xf;
        v30 = v27 * 272 + (uint64_t)v3 + (v29 << 4);
        if (v30 != v28 * 272 + (uint64_t)v17) {
            v31 = (struct s_1420855d0_38 *)(v30 + 16);
            v32 = v26;
            for (;;) {
                v33 = (void *)v31->f0x8_64;
                v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v33, 6))(v33, v27, v28, v31);
                if ((*(uint32_u *)(local_a8 + ((uint64_t)(v34 >> 5) << 2) + 48) >> (v34 & 0x1f)) & 1) {
                    v35 = a1->f0x4d0_32;
                    v27 = v32 >> 4;
                    v28 = v35 & 0xfffffff;
                    v36 = v32 & 0xf;
                    v26 = v32;
                    v17 = (void *)a1->f0x4e0_64;
                    v20 = v35;
                    break;
                }
                if (v32 != v4) {
                    v26 = v32 + 1;
                    for (;;) {
                        if (v26 >= v4) {
                            if (v26 == v4) {
                                v26 = v4;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                        v26 = v26 + 1;
                    }
                    *(uint32_u *)&local_a8[68] = v26;
                } else {
                    v26 = v4;
                }
                v37 = a1->f0x4d0_32;
                v17 = (void *)a1->f0x4e0_64;
                v27 = v26 >> 4;
                v38 = v26 & 0xf;
                v28 = v37 & 0xfffffff;
                v39 = (v38 << 4) + (v27 * 272 + (uint64_t)v3);
                v31 = (struct s_1420855d0_38 *)(v39 + 16);
                if (v39 == v28 * 272 + (uint64_t)v17) {
                    v36 = v38;
                    v20 = v37;
                    break;
                }
                v32 = v26;
            }
        } else {
            v36 = v29;
        }
        v40 = (v36 << 4) + (v27 * 272 + (uint64_t)v3);
        v19 = (struct s_1420855d0_35 *)(v40 + 16);
        if (v40 == v28 * 272 + (uint64_t)v17) break;
        v12 = v26;
    }
    v15 = (uint32_t)sub_1407ec1e0(*(uint32_u *)(*(uint64_u *)&local_a8[72] + 156));
    return v15 <= v14 ? v14 : v15;
}
