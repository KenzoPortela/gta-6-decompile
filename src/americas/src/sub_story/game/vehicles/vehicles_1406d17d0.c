#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/network/network_1406d1940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d1ae0.h"

void sub_1406d17d0(struct s_1406d17d0_0 *a1, struct s_1406d1880_0 *a2)
{
    uint64_t v1;
    struct s_1406d17d0_32 *v2;
    uint32_t v3;

    if (a1->f0x8_32 - 3 >= 3) {
        sub_1406d1850(a1->f0x80_64, a1->f0x194_16, a2); return;
    }
    v1 = sub_1406d1940(a1);
    if (v1 == 0) {
        sub_1406d1ae0(a2); return;
    }
    v2 = *(ptr_u *)&g_149df7ab0;
    v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    sub_1406d18b0(a2, (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3); return;
}

void sub_1406d1850(struct s_1406d1850_0 *a1, uint16_t a2, struct s_1406d1880_0 *a3)
{
    uint64_t v1;

    if (a1->f0x4c_32 <= a2) {
        sub_1406d1ae0(a3); return;
    }
    v1 = a1->f0x50_64 + (uint64_t)a2 * 240;
    sub_1406d1880(a3, v1 + 200, *(uint32_u *)(v1 + 100)); return;
}

struct s_1406d1880_0 *sub_1406d1880(struct s_1406d1880_0 *a1, struct s_1406d1880_1 *a2, float a3)
{
    a1->f0x0_64 = 0x1ffff00000001;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = as_u32(a3);
    if (a2->f0x4_32 == 0) {
        a1->f0x0_32 = 2;
    }
    return a1;
}

struct s_1406d18b0_0 *sub_1406d18b0(struct s_1406d18b0_0 *a1, uint32_t a2)
{
    struct s_1406d18b0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    uint32_t v7;
    float v8;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    if (a2 == 0x1ffff) {
        return a1;
    }
    v1 = *(ptr_u *)&g_149df7ab0;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return a1;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return a1;
    }
    v6 = v5 + v2 * v1->f0x8_32;
    v7 = *(uint32_u *)(v6 + 136);
    if (v7 == 0) {
        a1->f0x0_32 = 2;
        return a1;
    }
    if (v7 < 1) {
        v8 = 0.0f;
    } else {
        v8 = (float)(int64_t)(uint64_t)*(uint32_u *)*(uint64_u *)(v6 + 128);
    }
    a1->f0x10_32 = as_u32(v8);
    return a1;
}
