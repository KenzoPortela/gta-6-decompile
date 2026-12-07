#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d4de0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1414d4de0(struct s_1414d4de0_0 *a1, struct s_1414d4de0_1 *a2, void *a3, struct s_1414d4de0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1, *v10, *v13, *v20, *v23, *v28, *v31;
    struct s_1414d4de0_32 *v2;
    uint32_t v3, v9, v19, v24, v27;
    uint64_t v4, v5, v6, v7, v8, v11, v12, v14, v15, v16, v17, v18, v21, v22, v25, v26, v29, v30;

    v1 = (void *)a5;
    v2 = (struct s_1414d4de0_32 *)a6;
    v3 = *(uint32_u *)&g_1498f78f0;
    if (a1->f0x38_32 == v3 && a1->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return rsi;
        }
        if (a1->f0x58_8 != 0) {
            return rsi;
        }
    } else if (a1->f0x58_8 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x47_8 == 3) {
        return rsi;
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    if (((v4 ^ v6) | (v5 ^ v7)) == 0) {
        rsi = 0;
        return rsi;
    }
    if (a1->f0x18_64 == v7) {
        if (a1->f0x10_64 == v6 && a1->f0x3c_32 == a2->f0x14_32) {
            if (a1->f0x20_64 == 0) {
                v8 = 0xffffffffffffffff;
            } else if (v5 == 0 || v4 == 0) {
                v8 = 1;
            } else {
                v9 = a4->f0x4_32;
                if (v9 != 0) {
                    v10 = (void *)a4->f0x8_64;
                    v11 = (uint64_t)v9 << 4;
                    v12 = 0;
                    for (;;) {
                        v13 = v10 + v12;
                        if (*(uint64_u *)(v13 + 8) == v5 && *(uint64_u *)v13 == v4) {
                            *(uint64_u *)a3 = *(uint64_u *)a3 - 1;
                            v14 = a1->f0x0_64;
                            sub_142eb7010(a4, v14, a1->f0x8_64);
                            v8 = (uint64_t)-(int32_t)(a1->f0x20_64 == 0) | 1;
                            break;
                        }
                        v12 = v12 + 16;
                        if (v11 == v12) {
                            v8 = 1;
                            break;
                        }
                    }
                } else {
                    v8 = 1;
                }
            }
            *(uint64_u *)a3 = *(uint64_u *)a3 + v8;
            if (a1->f0x20_64 == 0) {
                v15 = a1->f0x0_64;
                v16 = a1->f0x8_64;
                sub_142eb7010(a4, v15, v16);
                return rsi;
            }
            if (a1->f0x38_32 == a2->f0x10_32 && (a1->f0x8_64 != v2->f0x8_64 || a1->f0x0_64 != v2->f0x0_64)) {
                *(uint8_t *)v1 = 1;
            }
            sub_1414d5130(a4, a1);
            v17 = a1->f0x0_64;
            if (v17 == 0) {
                return rsi;
            }
            v18 = a1->f0x8_64;
            if (v18 == 0) {
                return rsi;
            }
            v19 = a4->f0x94_32;
            if (v19 == 0) {
                return rsi;
            }
            v20 = (void *)a4->f0x98_64;
            v21 = (uint64_t)v19 << 4;
            v22 = 0;
            for (;;) {
                v23 = v20 + v22;
                if (*(uint64_u *)(v23 + 8) == v18 && *(uint64_u *)v23 == v17) break;
                v22 = v22 + 16;
                if (v21 == v22) {
                    return rsi;
                }
            }
            *(uint64_u *)a3 = *(uint64_u *)a3 - 1;
            sub_142eb7080(a4, a1->f0x0_64, a1->f0x8_64);
            if (*(uint8_t *)v1 != 1 || a1->f0x38_32 != a2->f0x10_32 || (a1->f0x8_64 == v2->f0x8_64 && a1->f0x0_64 == v2->f0x0_64)) {
                return rsi;
            }
            *(uint8_t *)v1 = 0;
            return rsi;
        }
    }
    if (a1->f0x80_64 != v7 || a1->f0x78_64 != v6) {
        return rsi;
    }
    v24 = a1->f0xa4_32;
    if (v24 != a2->f0x14_32 || a1->f0x88_64 == 0 || (a1->f0xa0_32 == v3 && v7 == *(uint64_u *)&g_1498f78d0 && v6 == *(uint64_u *)&g_1498f78c8 && v24 == *(uint32_u *)&g_1498f78f4)) {
        return rsi;
    }
    v25 = a1->f0x68_64;
    v26 = a1->f0x70_64;
    if (((v26 != 0) & (v25 != 0)) != 1) {
        sub_142eb70f0(a4, (void *)a1 + 104);
        return rsi;
    }
    v27 = a4->f0x4_32;
    if (v27 == 0) {
        sub_142eb70f0(a4, (void *)a1 + 104);
        return rsi;
    }
    v28 = (void *)a4->f0x8_64;
    v29 = (uint64_t)v27 << 4;
    v30 = 0;
    for (;;) {
        v31 = v28 + v30;
        if (*(uint64_u *)(v31 + 8) == v26 && *(uint64_u *)v31 == v25) break;
        v30 = v30 + 16;
        if (v29 == v30) {
            sub_142eb70f0(a4, (void *)a1 + 104);
            return rsi;
        }
    }
    *(uint64_u *)a3 = *(uint64_u *)a3 - 1;
    v15 = a1->f0x68_64;
    v16 = a1->f0x70_64;
    sub_142eb7010(a4, v15, v16);
    return rsi;
}

void sub_1414d5130(struct s_1414d5130_0 *a1, struct s_1414d5130_1 *a2)
{
    uint64_t v1, v2, v5, v6, v11;
    void *v3, *v7, *v10;
    uint32_t v4, v8, v9;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (*(uint64_u *)(v7 + 8) == v2 && *(uint64_u *)v7 == v1) {
                return;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (v4 == a1->f0x0_32) {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v8 < 9) {
            v9 = v4;
            v10 = (void *)a1 + 16;
        } else {
            v10 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v9 = a1->f0x4_32;
            v3 = (void *)a1->f0x8_64;
        }
        if (v9 != 0) {
            memcpy(v10, v3, (uint64_t)v9 << 4);
            v3 = (void *)a1->f0x8_64;
        }
        if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = (uint64_t)v10;
        a1->f0x0_32 = v8;
        v11 = a1->f0x4_32;
        v3 = v10;
    } else {
        v11 = v4;
    }
    a1->f0x4_32 = (uint32_t)v11 + 1;
    *(uint128_u *)(v3 + (v11 << 4)) = *(uint128_u *)a2;
    return;
}
