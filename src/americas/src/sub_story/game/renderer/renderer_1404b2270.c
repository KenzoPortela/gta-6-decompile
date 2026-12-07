#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"

int8_t sub_1404b2270(struct s_1404b2280_0 *a1)
{
    return sub_1404b2280(a1);
}

int8_t sub_1404b2280(struct s_1404b2280_0 *a1)
{
    uint8_t v1, v2;
    struct s_1404b2280_32 *v3;
    struct s_1404b2280_33 *v4;
    void *v5;
    uint32_t v6, v9, v10;
    uint64_t v7, v11;
    struct s_1404b2280_34 *v8;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 1)) {
        v2 = v1;
    } else {
        v3 = (struct s_1404b2280_32 *)sub_144ecb080(a1);
        if (v3 != NULL) {
            if ((int8_t)v3->f0x91_8 < 0) {
                return 3;
            }
            v4 = (struct s_1404b2280_33 *)sub_1400aea70(v3->f0x44_32, v3->f0x48_32);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v4->f0x94_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    v5 = NULL;
                } else {
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 == NULL) {
                        v5 = NULL;
                    } else {
                        v9 = v8->f0x30_32;
                        v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        v5 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
                    }
                }
            }
        } else {
            v5 = NULL;
        }
        v3 = (struct s_1404b2280_32 *)sub_1404b2380(a1, v5);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
            return 3;
        }
        v2 = a1->f0x30_8;
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v3 = (struct s_1404b2280_32 *)sub_1404b24c0(a1->f0x9c_32);
        if (__builtin_expect(!!(v3->f0x0_8 != 0), 0)) {
            return 3;
        }
    }
    v11 = sub_1404b23c0(a1);
    return ((uint8_t)v11 << 1) + 1;
}

int8_t sub_1404b2380(struct s_1404b2380_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1404b2380_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (a1 == NULL || *(uint8_t *)(a2 + 48) != 2) {
        v1 = 0;
    } else {
        v2 = (struct s_1404b2380_32 *)a1->f0x20_64;
        if (v2 == NULL || v2->f0x60_64 != 0x30c4edff75b22870) {
            return 0;
        }
        v1 = (uint8_t)(*(uint8_t *)(a2 + 250) - 12) < 3;
    }
    return v1;
}

int8_t sub_1404b23c0(struct s_1404b23c0_0 *a1)
{
    struct s_1404b23c0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_20[16];

    VCALL(a1, 15)(a1, local_20);
    if (__builtin_expect(!!(*(uint32_u *)local_20 != 0 || *(uint32_u *)&local_20[4] != 0 || *(uint32_u *)&local_20[8] != 0 || *(uint32_u *)&local_20[12] != 0), 1)) {
        v1 = (struct s_1404b23c0_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = v1->f0x60_64;
        }
        v3 = sub_1404b2430(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v4 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v4 = sub_144e8f2f0(a1, &g_1476d4770);
        }
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_1404b2430(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1476d47c8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476d47d0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) == a1) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void *sub_1404b24c0(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 1616);
}
