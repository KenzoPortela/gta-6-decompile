#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbc8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142dbc8e0(struct s_142dbc8e0_0 *a1)
{
    struct s_142dbc8e0_32 *v1;
    void *v2, *v3;

    if (a1->f0x4c0_64 == 0) {
        v1 = (struct s_142dbc8e0_32 *)sub_144f97130(96);
        if (v1 != NULL) {
            v2 = (void *)v1 + 64;
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v3 = (void *)v1 + 32;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            v1->f0x10_32 = 0x1ffff;
            sub_144ca2d10(v1);
            *(uint128_u *)v3 = 0;
            v1->f0x30_64 = 0x1ffff;
            sub_144ca2d10(v3);
            *(uint128_u *)v2 = 0;
            v1->f0x50_64 = 0x1ffff;
            sub_144ca2d10(v2);
        }
        a1->f0x4c0_64 = (uint64_t)v1;
    }
    return;
}

uint64_t sub_142dbc990(struct s_142dbc990_0 *a1, uint32_t a2, uint8_t a3, struct s_142dbc990_3 *a4, uint32_t a5)
{
    void *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v7, v8, v9, v12;
    struct s_142dbc990_33 *v5;
    uint8_t v10;
    struct s_142dbc990_32 *v11;

    sub_142dbcaa0(a1, a2, a3, (uint8_t)a5);
    v1 = (void *)a1->f0x4c0_64;
    v2 = (uint64_t)v1 + ((uint64_t)a2 << 5) + 16;
    v3 = *(uint32_u *)v2;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 == (uint64_t)a4) {
        return (uint64_t)v1;
    }
    if (a4 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a4->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v1 = (void *)(uint64_t)v12;
    }
    *(uint32_u *)v2 = v9;
    return (uint64_t)v1;
}

void sub_142dbcaa0(struct s_142dbcaa0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    sub_142dbc8e0(a1);
    v1 = a1->f0x4c0_64 + ((uint64_t)a2 << 5);
    *(uint8_t *)(v1 + 24) = a3;
    *(uint8_t *)(v1 + 25) = a4;
    return;
}
