#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141476170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/system/system_140b0a870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145002820.h"
#include "americas/src/sub_story/game/task/ai_145224180.h"

void sub_141476170(void *a1, uint64_t a2, uint16_t a3, uint32_t a4)
{
    struct s_1414761d0_0 *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145224180(v1);
    }
    v2 = (struct s_1414761d0_0 *)sub_144f97130(240);
    sub_141476230(v2, a4, a3);
    *(ptr_u *)a1 = v2;
    sub_1414761d0(v2, a2); return;
}

void sub_1414761d0(struct s_1414761d0_0 *a1, struct s_1414761d0_1 *a2)
{
    uint64_t v1;

    a1->f0x80_64 = (uint64_t)a2;
    if (a2 != NULL) {
        if (__builtin_expect(!!(a1->f0xe0_8 == 0), 1)) {
            if ((uint8_t)sub_145002820(a1) != 0) {
                v1 = sub_144e34680(*(uint32_u *)(a1->f0x80_64 + 156));
                sub_140b0a870(a1->f0xde_8, v1); return;
            }
        }
    }
    return;
}

struct s_141476230_0 *sub_141476230(struct s_141476230_0 *a1, uint32_t a2, uint16_t a3)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    a1->f0x0_32 = 1;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x28_32 = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0x8000000080000000;
    a1->f0x50_32 = 0x80000000;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    a1->f0xa0_64 = 127;
    a1->f0x98_64 = 0xffffffff00000000;
    a1->f0xa8_32 = 0;
    a1->f0xb4_32 = 1000;
    a1->f0xb8_16 = a3;
    a1->f0xbc_64 = 0xffffffffffffffff;
    a1->f0xc4_32 = 0xffffffff;
    a1->f0xcc_64 = 0;
    a1->f0xe5_16 = 0;
    a1->f0xe7_8 = 0;
    a1->f0xe9_16 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    if (a1->f0x8_32 < a2) {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
        v2 = a1->f0xc_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v1, a1->f0x10_64, (uint64_t)v2 << 3);
        }
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = a2;
    }
    if (a1->f0x18_32 <= 59) {
        v4 = (void *)sub_144d9c140(8, 480);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x20_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = 60;
    }
    if (a1->f0x28_32 * 1392 <= 5999) {
        sub_1414763d0((void *)a1 + 40, 60);
    }
    return a1;
}

void sub_1414763d0(struct s_1414763d0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + (v15 << 4);
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            *(uint128_u *)(v22 + (v25 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
