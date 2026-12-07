#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/camera/camera_141665590.h"
#include "americas/src/sub_story/game/physics/physics_141b23c30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_144a5f790(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a02e374;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_14a02e480;
    v3 = 0;
    while (*(uint32_u *)v2 != 0) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 320;
    }
    return v3;
}

void sub_144a5f7d0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v2, *v7, *v21;
    uint64_t v5, v6, v13, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a02e360;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 144;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a02e358;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint32_u *)v14;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if (v3 - v18 + (v3 < v18 ? v11 : 0) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b5;
                }
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 144;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v13);
            *(uint64_u *)(v21 + (v20 << 3) + 16) = *(uint64_u *)v14;
            v2 = *(ptr_u *)&g_14a02e360;
            v7 = v2 + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v13 = v4;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint64_u *)(v7 + (v25 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v24 << 3) + 16);
            v2 = *(ptr_u *)&g_14a02e360;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a02e358 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 144 + v4) = 128;
    *(uint32_u *)&g_14a02e35c = *(uint32_u *)&g_14a02e35c - 1;
    return;
}

void sub_144a5f970(void)
{
    uint32_t v1;
    struct s_144a5f970_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a02e374;
    if (v1 == 0) {
        sub_14087d240(&g_14a02e358); return;
    }
    v2 = (struct s_144a5f970_32 *)&g_14a02e380;
    v3 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
    do {
        if (v2->f0x100_32 != 0) {
            VCALL(v2, 4)(v2);
        }
        v2 = (void *)v2 + 320;
        v3 = v3 - 320;
    } while (v3 != 0);
    sub_14087d240(&g_14a02e358); return;
}

void sub_144a5f9d0(void)
{
    void *v1, *v9;
    uint32_t v2, v3, v4, v7, v11, v12, v13, v14, v15, v16;
    uint64_t v5, v8, v10, v17;
    struct s_144a5f9d0_32 *v6;

    sub_140004b40(&g_14a031590);
    v1 = *(ptr_u *)&g_14a02e360;
    v2 = *(uint32_u *)&g_14a02e358 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (__builtin_expect(!!(v5 == (uint64_t)v2 * 9), 0)) {
        sub_144d9dab0(&g_14a031590); return;
    }
    v6 = v1 + (v5 + 16);
    v7 = v2;
    do {
        v8 = (uint64_t)v6->f0x4_32 * 320;
        v9 = (void *)&g_14a02e380 + v8;
        v10 = v8 + (uint64_t)g_14a02e480;
        v11 = *(uint32_u *)v10;
        if (v11 != 1) {
            v12 = v11;
        } else {
            sub_1453085a0(v9);
            v12 = *(uint32_u *)v10;
        }
        if (v12 == 2) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(g_14a02e3a4 + v8)) >= 0x7531) {
                sub_141665590(v9);
                if (__builtin_expect(!!(v3 != v7), 0)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                        v13 = v3 + 1;
                        if (v7 == v13) {
                            v3 = v7;
                            break;
                        }
                        v3 = v13;
                    }
                }
                sub_144a5f7d0(v3);
                v1 = *(ptr_u *)&g_14a02e360;
                v14 = *(uint32_u *)&g_14a02e358 << 4;
                if (__builtin_expect(!!(v3 == v14), 0)) {
                    v7 = v3;
                    goto continue_b27;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) {
                        v7 = v14;
                        goto continue_b27;
                    }
                    v15 = v3 + 1;
                    if (v14 == v15) {
                        v7 = v14;
                        v3 = v7;
                        goto continue_b27;
                    }
                    v3 = v15;
                }
            }
        }
        if (v3 != v7) {
            for (;;) {
                v16 = v3 + 1;
                if (v16 >= v7) {
                    if (v16 == v7) break;
                    v3 = v16;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) {
                        v3 = v16;
                        goto continue_b27;
                    }
                    v3 = v16;
                }
            }
            v3 = v7;
        } else {
            v7 = v3;
        }
    continue_b27:
        v17 = (uint64_t)(v3 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v3 & 0xf) << 3);
        v6 = (struct s_144a5f9d0_32 *)(v17 + 16);
    } while (v17 != (uint64_t)(*(uint32_u *)&g_14a02e358 & 0xfffffff) * 144 + *(uint64_u *)&g_14a02e360);
    sub_144d9dab0(&g_14a031590); return;
}

int8_t sub_144a5fba0(void)
{
    return *(uint32_u *)&g_14a02e35c != 0;
}
