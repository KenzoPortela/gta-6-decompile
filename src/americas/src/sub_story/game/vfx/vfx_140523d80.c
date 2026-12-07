#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140523d80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_1452ee780.h"
#include "americas/src/sub_story/game/task/ai_1452ee7b0.h"

void sub_140523d80(void *a1, void *a2, uint8_t a3, struct s_140523d80_3 *a4)
{
    void *v1, *v2, *v4, *v6, *v12, *v14;
    uint64_t v3, v11;
    uint16_t v5, v7, v13, v15;
    uint128_t v8, v9, v10, v16, v17, v18;

    v1 = a2 + 8;
    v2 = a1 + ((uint32_t)a3 << 4);
    v3 = *(uint16_u *)(v2 - 6);
    if (*(uint8_t *)(v2 - 4) != 3) {
        v4 = v1 + v3 * 24;
        v5 = *(uint16_u *)(v4 + 8);
        v6 = (void *)(v5 == 0 ? (uint64_t)v5 : (uint64_t)v4 + v5);
        a4->f0x0_64 = (uint64_t)v6;
        v7 = *(uint16_u *)(v4 + 10);
        a4->f0x40_64 = v7 == 0 ? (uint64_t)v7 : (uint64_t)v4 + v7;
        a4->f0x8_64 = sub_140524090(v4, 0xf6202a0, v6);
        a4->f0x10_64 = sub_140524090(v4, 0xe6c32dcd, 0);
        a4->f0x18_64 = sub_140524090(v4, 0xfd54d872, 0);
        a4->f0x20_64 = sub_140524090(v4, 0xf78c69f2, 0);
        a4->f0x28_64 = sub_140524090(v4, 0xcddc9ea3, 0);
        a4->f0x30_64 = sub_140524090(v4, 0xb6c30548, 0);
        a4->f0x38_64 = sub_140524090(v4, 0x9a7b6e6d, 0);
        ((void (*)(FD_ANYARGS))sub_1405240c0)(v4, 0xdba200d4,   &v8);
        a4->f0x4c_32 = v8;
        ((void (*)(FD_ANYARGS))sub_1405240c0)(v4, 0xafe131c2,   &v9);
        a4->f0x50_32 = v9;
        ((void (*)(FD_ANYARGS))sub_1405240c0)(v4, 0xbe17d178,   &v10);
        a4->f0x54_32 = v10;
        a4->f0x58_32 = (uint32_t)sub_144f42210(v4, 0x430a6a02, 0);
        a4->f0x5c_8 = *(uint8_t *)v4 & 0xf;
        a4->f0x5d_8 = 15;
        v11 = sub_144f42210(v4, 0x1287486c, 0);
    } else {
        v12 = v1 + (uint64_t)*(uint16_u *)a2 * 24 + v3 * 24;
        v13 = *(uint16_u *)(v12 + 6);
        v14 = (void *)(v13 == 0 ? (uint64_t)v13 : (uint64_t)v12 + v13);
        a4->f0x0_64 = (uint64_t)v14;
        v15 = *(uint16_u *)(v12 + 8);
        a4->f0x40_64 = v15 == 0 ? (uint64_t)v15 : (uint64_t)v12 + v15;
        a4->f0x8_64 = sub_1452ee780(v12, 0xf6202a0, v14);
        a4->f0x10_64 = sub_1452ee780(v12, 0xe6c32dcd, 0);
        a4->f0x18_64 = sub_1452ee780(v12, 0xfd54d872, 0);
        a4->f0x20_64 = sub_1452ee780(v12, 0xf78c69f2, 0);
        a4->f0x28_64 = sub_1452ee780(v12, 0xcddc9ea3, 0);
        a4->f0x30_64 = sub_1452ee780(v12, 0xb6c30548, 0);
        a4->f0x38_64 = sub_1452ee780(v12, 0x9a7b6e6d, 0);
        ((void (*)(FD_ANYARGS))sub_140524050)(v12, 0xdba200d4,   &v16);
        a4->f0x4c_32 = v16;
        ((void (*)(FD_ANYARGS))sub_140524050)(v12, 0xafe131c2,   &v17);
        a4->f0x50_32 = v17;
        ((void (*)(FD_ANYARGS))sub_140524050)(v12, 0xbe17d178,   &v18);
        a4->f0x54_32 = v18;
        a4->f0x58_32 = (uint32_t)sub_140524020(v12, 0x430a6a02);
        a4->f0x5c_8 = 0;
        a4->f0x5d_8 = *(uint8_t *)v12;
        v11 = sub_140524020(v12, 0x1287486c);
    }
    a4->f0x48_8 = (uint32_t)v11 != 0;
    return;
}

int32_t sub_140524020(struct s_1452ee7b0_0 *a1, uint32_t a2)
{
    struct s_140524020_32 *v1;
    uint32_t v2;

    v1 = (struct s_140524020_32 *)sub_1452ee7b0(a1, a2);
    if (v1 != NULL && (v1->f0x0_8 & 3) == 0) {
        v2 = v1->f0x4_32;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140524050(struct s_1452ee7b0_0 *a1, uint32_t a2)
{
    struct s_140524050_32 *v1;

    v1 = (struct s_140524050_32 *)sub_1452ee7b0(a1, a2);
    return;
}

uint64_t sub_140524090(struct s_144f42240_0 *a1, uint32_t a2, void *a3)
{
    struct s_140524090_32 *v1;

    v1 = (struct s_140524090_32 *)sub_144f42240(a1, a2);
    if (v1 != NULL && (v1->f0x0_32 & 3) == 2) {
        a3 = (void *)v1 + v1->f0x4_32;
    }
    return (uint64_t)a3;
}

void sub_1405240c0(struct s_144f42240_0 *a1, uint32_t a2)
{
    struct s_1405240c0_32 *v1;

    v1 = (struct s_1405240c0_32 *)sub_144f42240(a1, a2);
    return;
}
