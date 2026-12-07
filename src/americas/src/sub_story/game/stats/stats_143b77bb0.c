#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b77bb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1419db560.h"
#include "americas/src/sub_story/game/network/network_1419db570.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"

int8_t sub_143b77bb0(struct s_143b77bb0_0 *a1)
{
    uint32_t v1, v7, v12;
    uint64_t v2, v4, v5, v9, v10;
    void *v3, *v6, *v8, *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v5 = 0;
        do {
            v6 = v3 + v5;
            v2 = sub_1419db560(*(uint32_u *)(v6 + 4), *(uint64_u *)(v6 + 8));
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v5 = v5 + 40;
        } while (v4 != v5);
    }
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = (uint64_t)v7 << 5;
        v10 = 0;
        do {
            v11 = v8 + v10;
            v2 = sub_1419db570(*(uint32_u *)(v11 + 4), *(uint64_u *)(v11 + 8));
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v10 = v10 + 32;
        } while (v9 != v10);
    }
    v12 = a1->f0x20_32;
    if (v12 != 0) {
        v2 = sub_143b77c50(v12);
        a1->f0x28_64 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_143b77c50(uint32_t a1)
{
    struct s_143b77c50_32 *v1;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = *(ptr_u *)&g_14928da10;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x18_64;
    } else {
        v4 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 5)) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
}

int8_t sub_143b77d20(struct s_143b77d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v13, v15, v16, v17, v25;
    void *v3, *v7, *v9, *v12, *v14, *v22;
    uint64_t v4, v5, v10, v11, v18, v19, v20, v21, v23, v24;
    bool v26;

    a1->f0x30_32 = a2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x14_32;
    if (v1 == 0 && v2 == 0 && a1->f0x24_32 == 0) {
        return 0;
    }
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v5 = 0;
        v6 = 0;
        do {
            v7 = v3 + v5;
            if ((uint8_t)sub_1419db560(*(uint32_u *)(v7 + 4), *(uint64_u *)(v7 + 8)) == 0) {
                return 0;
            }
            v8 = v6 + *(uint32_u *)(v7 + 32);
            v5 = v5 + 40;
            v6 = v8;
        } while (v4 != v5);
        if (v8 != 100) {
            return 0;
        }
    }
    if (v2 != 0) {
        v9 = (void *)a1->f0x18_64;
        v10 = (uint64_t)v2 << 5;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if ((uint8_t)sub_1419db570(*(uint32_u *)(v12 + 4), *(uint64_u *)(v12 + 8)) == 0) {
                return 0;
            }
            v11 = v11 + 32;
        } while (v10 != v11);
    }
    v13 = a1->f0x20_32;
    v14 = (void *)a1->f0x28_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 912 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 912;
    v19 = v16 >> 4;
    v20 = v19 * 912 + (v16 & 0xf) * 56;
    if (v20 == v18) {
        return (v19 & 0xffffffffffffff00) | 1;
    }
    v21 = v18 + 16;
    v22 = v14 + 8;
    v23 = v20 + 16;
    do {
        v24 = sub_143b77bb0(v22 + v23);
        if ((uint8_t)v24 == 0) {
            return v24;
        }
        if (v16 == v15) {
            v25 = v15;
            goto continue_b32;
        }
        v25 = v16 + 1;
        for (;;) {
            v26 = v25 == v15;
            if (v25 >= v15) {
                if (v26) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v25 >> 4) * 912 + (v25 & 0xf)))) goto continue_b32;
            v25 = v25 + 1;
        }
        v25 = v15;
    continue_b32:
        v23 = (uint64_t)(v25 >> 4) * 912 + (v25 & 0xf) * 56 + 16;
        v16 = v25;
    } while (v23 != v21);
    return v24;
}
