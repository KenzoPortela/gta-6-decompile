#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a9200.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"

int32_t sub_1412a9200(float a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v4;
    int32_t v2, v3, v9, v10, v11, v12, v14, v15, v22, v23, v24, v26;
    struct s_1412a9200_32 *v5;
    float v6, v8, v16, v17, v19, v21, v25;
    uint16_t v7, v18, v20, v27;
    uint8_t v13;

    v1 = sub_1412a93e0(a3);
    v2 = (uint32_t)sub_1412a9430(a3);
    if ((uint32_t)v1 >= v2) {
        v3 = 0xffffffff;
    } else {
        v4 = (uint32_t)v1;
        v5 = (struct s_1412a9200_32 *)(v4 * 336 + 0x1484c58f0);
        if (__builtin_expect(!!(a2 == 0), 1)) {
            v3 = 0xffffffff;
            v6 = a1;
            v7 = 0;
            v8 = 3.4028235e38f;
            v9 = 0;
            v10 = 0;
            v11 = 0xffffffff;
            v12 = 0xffffffff;
            do {
                v13 = v5->f0x1a_8;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    if (v5->f0x0_64 == 0) {
                        return v4;
                    }
                    v14 = v5->f0xc_32;
                    v3 = (uint16_t)v14 >= (uint16_t)v10 ? (uint32_t)v4 : v3;
                    v10 = (uint16_t)v14 > (uint16_t)v10 ? v14 : v10;
                } else if (v3 == -1) {
                    if (v13 != 1) {
                        v15 = v5->f0xc_16;
                        v16 = v5->f0x8_f32;
                    } else {
                        v17 = v5->f0x8_f32;
                        v18 = v5->f0xc_16;
                        if (((v6 >= v17) & (v18 != 0)) != 1 || (!(v6 > v17) && v18 <= v7)) {
                            v15 = v18;
                            v16 = v17;
                        } else {
                            v15 = v18;
                            v16 = v17;
                            v6 = v17;
                            v7 = v18;
                            v12 = v4;
                        }
                    }
                    if ((uint16_t)v15 == 0) {
                        v3 = 0xffffffff;
                    } else {
                        if (v8 >= v16 && (v8 > v16 || (uint16_t)v15 > (uint16_t)v9)) {
                            v8 = v16;
                            v3 = 0xffffffff;
                            v11 = v4;
                            goto continue_b34;
                        }
                        v3 = 0xffffffff;
                    }
                }
                v15 = v9;
            continue_b34:
                v4 = v4 + 1;
                v5 = (void *)v5 + 336;
                v9 = v15;
            } while (v2 != v4);
        } else {
            v3 = 0xffffffff;
            v19 = a1;
            v20 = 0;
            v21 = 3.4028235e38f;
            v22 = 0;
            v23 = 0;
            v11 = 0xffffffff;
            v12 = 0xffffffff;
            do {
                if (v5->f0x1a_8 == 0) {
                    if (v5->f0x0_64 == 0) {
                        return v4;
                    }
                    v24 = v5->f0xc_32;
                    v3 = (uint16_t)v24 >= (uint16_t)v23 ? (uint32_t)v4 : v3;
                    v23 = (uint16_t)v24 > (uint16_t)v23 ? v24 : v23;
                } else if (v3 == -1) {
                    v25 = v5->f0x8_f32;
                    if (!(v19 >= v25)) {
                        v26 = v5->f0xc_16;
                    } else {
                        v27 = v5->f0xc_16;
                        if (__builtin_expect(!!(v19 > v25 || v27 > v20), 0)) {
                            v26 = v27;
                            v19 = v25;
                            v20 = v27;
                            v12 = v4;
                        } else {
                            v26 = v27;
                        }
                    }
                    if ((uint16_t)v26 == 0) {
                        v3 = 0xffffffff;
                    } else {
                        if (v21 >= v25 && (v21 > v25 || (uint16_t)v26 > (uint16_t)v22)) {
                            v21 = v25;
                            v3 = 0xffffffff;
                            v11 = v4;
                            goto continue_b12;
                        }
                        v3 = 0xffffffff;
                    }
                }
                v26 = v22;
            continue_b12:
                v4 = v4 + 1;
                v5 = (void *)v5 + 336;
                v22 = v26;
            } while (v2 != v4);
        }
        if (v3 == -1) {
            v3 = v11 != -1 ? v11 : v12;
        }
    }
    return v3;
}

int16_t sub_1412a93e0(uint8_t a1)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (a1 != 2) {
            if (__builtin_expect(!!(a1 == 0), 0)) {
                v1 = *(uint16_u *)&g_1484a5a04 + *(uint16_u *)&g_1484a5a02 + *(uint16_u *)&g_1484a5a06;
            } else {
                v1 = 0;
            }
        } else {
            v1 = *(uint16_u *)&g_1484a5a06;
        }
    } else {
        v1 = *(uint16_u *)&g_1484a5a06 + *(uint16_u *)&g_1484a5a04;
    }
    return v1;
}

int16_t sub_1412a9430(uint8_t a1)
{
    uint16_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 > 3), 0)) {
        v1 = 0;
    } else {
        v2 = a1;
        switch (v2) {
        case 0:
            v1 = 84;
            break;
        case 1:
            v1 = *(uint16_u *)&g_1484a5a04 + *(uint16_u *)&g_1484a5a02 + *(uint16_u *)&g_1484a5a06;
            break;
        case 2:
            v1 = *(uint16_u *)&g_1484a5a06 + *(uint16_u *)&g_1484a5a04;
            break;
        case 3:
            v1 = *(uint16_u *)&g_1484a5a06;
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}
