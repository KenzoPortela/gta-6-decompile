#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9840.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/vfx/vfx_14574dbc0.h"

void sub_14574d1a0(void)
{
    struct s_14574d1f0_0 *v1;

    sub_14574d270();
    v1 = (struct s_14574d1f0_0 *)sub_144f97130(4976);
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab730b8 = 0;
        return;
    }
    sub_14574d310(v1);
    *(ptr_u *)&g_14ab730b8 = v1;
    sub_14574d1f0(v1); return;
}

void sub_14574d1f0(struct s_14574d1f0_0 *a1)
{
    sub_14574d380(a1);
    sub_14574d230((void *)a1 + 64);
    a1->f0x1260_32 = 0;
    sub_1412b8cf0((void *)a1 + 4720); return;
}

uint64_t sub_14574d230(struct s_1412b8ad0_0 *a1)
{
    sub_1412b8ad0(a1);
    return sub_14574d250();
}

uint64_t sub_14574d250(void)
{
    uint64_t v1;

    v1 = sub_14020bbd0(0xcc7adda4a8f9b30c);
    return sub_14574d560((uint32_t)v1);
}

void sub_14574d270(void)
{
    struct s_14574d270_32 *v1;

    v1 = (struct s_14574d270_32 *)sub_144f97130(24);
    if (v1 == NULL) {
        *(uint64_u *)&g_147b944d0 = 0;
        return;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v1->f0x10_8 = 0;
    *(ptr_u *)&g_147b944d0 = v1;
    sub_14574d2c0(v1); return;
}

void sub_14574d2c0(struct s_14574d2c0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2, v6;

    v1 = sub_1412b8b50(a1);
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (v1 & 0xffffffffffffff00) | 1;
    v4 = 0;
    v5 = 0;
    v6 = v2;
    do {
        if (((uint8_t)v3 & 1) == 0) {
            v3 = 0;
        } else {
            v3 = sub_1412b8c30(a1->f0x0_64 + v4);
            v6 = a1->f0x8_16;
        }
        v5 = v5 + 1;
        v4 = v4 + 40;
    } while (v5 < v6);
    return;
}

struct s_14574d310_0 *sub_14574d310(struct s_14574d310_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x57_8 = 0;
    *(uint128_u *)((void *)a1 + 60) = 0;
    a1->f0x4c_64 = 0;
    sub_1412b8ad0((void *)a1 + 64);
    sub_14574d890((void *)a1 + 96);
    sub_14574d3f0((void *)a1 + 4720);
    return a1;
}

uint64_t sub_14574d380(struct s_14574d380_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_14574dbc0((void *)a1 + 16);
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x34_32 = 0;
    v3 = sub_1412b8bc0(a1);
    a1->f0x38_8 = 0;
    a1->f0x30_32 = 0;
    return v3;
}

struct s_14574d3f0_0 *sub_14574d3f0(struct s_14574d3f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x25_16 = 0xffff;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    *(uint128_u *)((void *)a1 + 108) = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = 0x1ffff;
    a1->f0xa8_64 = 0;
    a1->f0xf0_32 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 21) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 29) = 0xffffffffffffffff;
    a1->f0x44_32 = 0x1ff01ff;
    return a1;
}

int8_t sub_14574d460(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_14574d4c0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_14574d4c0(struct s_14574d4c0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14693de18;
    return;
}

int8_t sub_14574d4e0(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_14574d540(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_14574d540(struct s_14574d540_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468b8a48;
    return;
}

uint64_t sub_14574d560(uint32_t a1)
{
    uint64_t v1, v7, v8;
    void *v2, *v3, *v5, *v6, *v11, *v16;
    uint32_t v4, v9, v10, v12, v13, v14, v15, v17;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 8);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_144f16940(v3, &local_30);
        v4 = ~local_30;
        if ((v4 & 0xfffffff) != 0) {
            v5 = (void *)(uint64_t)v4;
            v6 = (void *)(v1 + 16);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return (uint64_t)v5;
        }
    }
    v7 = *(uint64_u *)v1;
    v8 = *(uint32_u *)&g_14ab42f20;
    v5 = (void *)(v7 / v8);
    v9 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v7 % v8) << 2));
    if (v9 == -1) {
        v6 = (void *)(v1 + 16);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return (uint64_t)v5;
    }
    v5 = *(ptr_u *)&g_14ab42f08;
    v10 = v9;
    for (;;) {
        v11 = v5 + ((uint64_t)v10 << 4);
        if (*(uint64_u *)v11 == v7) break;
        v12 = *(uint32_u *)(v11 + 12);
        if (v12 == -1) {
            v6 = (void *)(v1 + 16);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return (uint64_t)v5;
        }
        v10 = v12;
    }
    v13 = *(uint32_u *)(v11 + 8);
    if (v13 == -1) {
        v5 = (void *)(uint64_t)v13;
        v6 = (void *)(v1 + 16);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return (uint64_t)v5;
    }
    v14 = v13 & 0x3fffff;
    if (v14 == 0x3fffff) {
        v5 = (void *)(uint64_t)v14;
        v6 = (void *)(v1 + 16);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return (uint64_t)v5;
    }
    v15 = *(uint32_u *)&g_14ab42e94;
    v16 = *(ptr_u *)v2;
    v17 = ((v15 & 0x3f) << 22) | v14;
    if (v16 == NULL) {
        v16 = (void *)sub_144f97130(4);
        if (v16 != NULL) {
            *(uint32_u *)v16 = 0xfffffff;
        }
        *(ptr_u *)v2 = v16;
    }
    sub_1451d0a60(&local_2c, v17, v15);
    v5 = (void *)sub_144fefc40(v16, local_2c, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    v6 = (void *)(v1 + 16);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    return (uint64_t)v5;
}

void sub_14574d670(uint32_t a1)
{
    struct s_14574d670_32 *v1, *v21;
    uint32_t v2, v3, v18, v25;
    uint64_t v4, v6, v11, v20, v22, v23, v24, v26;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v19, *v27;

    v1 = *(ptr_u *)&g_1475b30f0;
    v2 = *(uint32_u *)&g_1475b30e8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475b30f0 = v4;
    *(uint32_u *)&g_1475b30e8 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v18 = v3 - 1;
    v19 = (void *)(v4 + 16);
    v20 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v21 = v1;
    for (;;) {
        v22 = v21->f0x0_64;
        if (v22 != 0) {
            v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = (uint32_t)(v24 >> 33) ^ (uint32_t)v24;
            for (;;) {
                v26 = (uint64_t)(v25 & v18) << 4;
                v27 = (void *)(v4 + v26);
                if (*(uint64_u *)v27 == 0) break;
                v25 = (v26 + (uint64_t)v19 - v4) >> 4;
            }
            *(uint64_u *)v27 = v22;
            *(uint32_u *)(v27 + 8) = v21->f0x8_32;
            v21->f0x0_64 = 0;
        }
        v21 = (void *)v21 + 16;
        if ((uint64_t)v21 == v20) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

struct s_14574d890_0 *sub_14574d890(struct s_14574d890_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31;

    v1 = (void *)a1 + 16;
    a1->f0x48_64 = 0;
    sub_1450df5f0((void *)a1 + 176);
    sub_1412b9840(v1);
    sub_1412b9830(a1);
    v2 = (void *)a1 + 288;
    v3 = (void *)a1 + 304;
    a1->f0x168_64 = 0;
    sub_1450df5f0((void *)a1 + 464);
    sub_1412b9840(v3);
    sub_1412b9830(v2);
    v4 = (void *)a1 + 576;
    v5 = (void *)a1 + 592;
    a1->f0x288_64 = 0;
    sub_1450df5f0((void *)a1 + 752);
    sub_1412b9840(v5);
    sub_1412b9830(v4);
    v6 = (void *)a1 + 864;
    v7 = (void *)a1 + 880;
    a1->f0x3a8_64 = 0;
    sub_1450df5f0((void *)a1 + 1040);
    sub_1412b9840(v7);
    sub_1412b9830(v6);
    v8 = (void *)a1 + 1152;
    v9 = (void *)a1 + 1168;
    a1->f0x4c8_64 = 0;
    sub_1450df5f0((void *)a1 + 1328);
    sub_1412b9840(v9);
    sub_1412b9830(v8);
    v10 = (void *)a1 + 1440;
    v11 = (void *)a1 + 1456;
    a1->f0x5e8_64 = 0;
    sub_1450df5f0((void *)a1 + 1616);
    sub_1412b9840(v11);
    sub_1412b9830(v10);
    v12 = (void *)a1 + 1728;
    v13 = (void *)a1 + 1744;
    a1->f0x708_64 = 0;
    sub_1450df5f0((void *)a1 + 1904);
    sub_1412b9840(v13);
    sub_1412b9830(v12);
    v14 = (void *)a1 + 2016;
    v15 = (void *)a1 + 2032;
    a1->f0x828_64 = 0;
    sub_1450df5f0((void *)a1 + 2192);
    sub_1412b9840(v15);
    sub_1412b9830(v14);
    v16 = (void *)a1 + 2304;
    v17 = (void *)a1 + 2320;
    a1->f0x948_64 = 0;
    sub_1450df5f0((void *)a1 + 2480);
    sub_1412b9840(v17);
    sub_1412b9830(v16);
    v18 = (void *)a1 + 2592;
    v19 = (void *)a1 + 2608;
    a1->f0xa68_64 = 0;
    sub_1450df5f0((void *)a1 + 2768);
    sub_1412b9840(v19);
    sub_1412b9830(v18);
    v20 = (void *)a1 + 2880;
    v21 = (void *)a1 + 2896;
    a1->f0xb88_64 = 0;
    sub_1450df5f0((void *)a1 + 3056);
    sub_1412b9840(v21);
    sub_1412b9830(v20);
    v22 = (void *)a1 + 3168;
    v23 = (void *)a1 + 3184;
    a1->f0xca8_64 = 0;
    sub_1450df5f0((void *)a1 + 3344);
    sub_1412b9840(v23);
    sub_1412b9830(v22);
    v24 = (void *)a1 + 3456;
    v25 = (void *)a1 + 3472;
    a1->f0xdc8_64 = 0;
    sub_1450df5f0((void *)a1 + 3632);
    sub_1412b9840(v25);
    sub_1412b9830(v24);
    v26 = (void *)a1 + 3744;
    v27 = (void *)a1 + 3760;
    a1->f0xee8_64 = 0;
    sub_1450df5f0((void *)a1 + 3920);
    sub_1412b9840(v27);
    sub_1412b9830(v26);
    v28 = (void *)a1 + 4032;
    v29 = (void *)a1 + 4048;
    a1->f0x1008_64 = 0;
    sub_1450df5f0((void *)a1 + 4208);
    sub_1412b9840(v29);
    sub_1412b9830(v28);
    v30 = (void *)a1 + 4320;
    v31 = (void *)a1 + 4336;
    a1->f0x1128_64 = 0;
    sub_1450df5f0((void *)a1 + 4496);
    sub_1412b9840(v31);
    sub_1412b9830(v30);
    a1->f0x1200_32 = 0;
    return a1;
}
