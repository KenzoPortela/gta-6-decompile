#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/text/text_141894900.h"
#include "americas/src/sub_story/game/network/network_142263e10.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422adaf0.h"
#include "americas/src/sub_story/game/script/script_1422f10c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_1457b6a00.h"

void sub_1416bd150(struct s_1416bd430_0 *a1, struct s_1416bd150_1 *a2)
{
    sub_1416bd180(a1, a2->f0xb0_64, a2->f0x140_32);
    sub_1416bd190(a1, a2); return;
}

void sub_1416bd180(struct s_1416bd430_0 *a1, void *a2, uint64_t a3)
{
    sub_1416bd430(a1, a2, a3); return;
}

void sub_1416bd190(void *a1, struct s_1416bd190_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 + ((a2->f0x140_32 >> 7) & 0x380) + 168;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    VCALL(a1, 11)(a1);
    v2 = *(ptr_u *)&g_147bc7e70;
    VCALL(v2, 5)(v2, a2); return;
}

uint64_t sub_1416bd1d0(uint64_t a1, struct s_1416bd1d0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_1416bd1d0_32 *v2;
    struct s_1416bd1d0_33 *v4;
    uint8_t v6;
    uint64_t v7;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = a2->f0x140_32;
    v2 = (struct s_1416bd1d0_32 *)sub_1416bd280(a2->f0xb0_64);
    if (v2 != NULL) {
        v3 = v2->f0x20_32;
        sub_144ec8b40();
        sub_142a70cd0(sub_1422f11b0(), v3);
    }
    v4 = (struct s_1416bd1d0_33 *)sub_1416bd2d0(a2->f0xb0_64);
    if (v4 != NULL) {
        v5 = v4->f0x20_32;
        sub_144ec8b40();
        ((void (*)(FD_ANYARGS))sub_142a70cd0)(sub_1422f11b0(), v5,   &v4);
    }
    v6 = a2->f0x149_8;
    if (v6 != 0) {
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_142263e10;
        local_3c = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v7 = sub_142263e20(local_38);
    } else {
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    }
    return v7;
}

void *sub_1416bd280(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_1416bd2c0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1416bd2c0(void *a1)
{
    *(uint32_u *)a1 = 0x6a116e22;
    return;
}

void *sub_1416bd2d0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_1416bd310(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1416bd310(void *a1)
{
    *(uint32_u *)a1 = 0xaf09d889;
    return;
}

void sub_1416bd320(struct s_1416bd320_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;

    if (a1->f0x8_64 == a2) {
        if (a1->f0x2d_8 != 1) {
            sub_1422adaf0(a1, 0, 1, 0);
        } else {
            v1 = a1->f0x30_32;
            if (v1 == 0) {
                sub_1422adaf0(a1, 0, 1, 0);
            } else if (sub_142823b90(v1) == 0) {
                sub_1422adaf0(a1, 0, 1, 0);
            } else {
                a1->f0x8_64 = 0;
                a1->f0x2e_8 = 1;
            }
        }
    }
    if (a1->f0x38_64 == a2) {
        if (a1->f0x5d_8 == 1) {
            v2 = a1->f0x60_32;
            if (v2 != 0) {
                if (sub_142823b90(v2) != 0) {
                    a1->f0x38_64 = 0;
                    a1->f0x5e_8 = 1;
                    goto L_b2;
                }
            }
        }
        sub_1422adaf0(a1, 1, 1, 0);
    }
L_b2:
    if (a1->f0x68_64 != a2) {
        return;
    }
    if (a1->f0x8d_8 == 1) {
        v3 = a1->f0x90_32;
        if (v3 != 0) {
            if (sub_142823b90(v3) != 0) {
                a1->f0x68_64 = 0;
                a1->f0x8e_8 = 1;
                return;
            }
        }
    }
    sub_1422adaf0(a1, 2, 1, 0); return;
}

void sub_1416bd430(struct s_1416bd430_0 *a1, void *a2, uint32_t a3)
{
    struct s_1416bd430_32 *v1;
    uint32_t v2, v5, v7, v9;
    void *v3;
    uint64_t v4, v6, v8;

    v1 = (struct s_1416bd430_32 *)sub_141894990(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x490_32;
    v3 = (void *)a1->f0x498_64;
    v4 = sub_1416bd550(v2, v3, v1->f0x28_64);
    v5 = v2 << 4;
    if ((uint32_t)v4 == -1) {
        v4 = v5;
        v6 = v5;
    } else if ((uint32_t)v4 == v5) {
        v6 = (uint32_t)v4;
    } else {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) {
                v6 = v5;
                break;
            }
            v7 = (uint32_t)v4 + 1;
            if (v5 == v7) {
                v4 = v5;
                v6 = v5;
                break;
            }
            v4 = v7;
        }
    }
    v8 = (uint64_t)((uint32_t)v4 >> 4) * 272 + (uint8_t)((uint32_t)v4 << 4);
    if (v8 == (uint64_t)(v2 & 0xfffffff) * 272 || *(uint32_u *)(v3 + (v8 + 16) + 8) != a3) {
        return;
    }
    if ((uint32_t)v4 == (uint32_t)v6) {
        sub_1457b6a00((void *)a1 + 1168, v6); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) {
            v6 = (uint32_t)v4;
            sub_1457b6a00((void *)a1 + 1168, v6); return;
        }
        v9 = (uint32_t)v4 + 1;
        v4 = v9;
    } while ((uint32_t)v6 != v9);
    sub_1457b6a00((void *)a1 + 1168, v6); return;
}

int32_t sub_1416bd550(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2, v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}
