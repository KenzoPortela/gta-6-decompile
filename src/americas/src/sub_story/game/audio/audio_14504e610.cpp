#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/frontend/frontend_140613db0.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/audio/audio_1418c32c0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/network/network_141b66940.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/scene/scene_144da2cd0.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/network/network_144db6650.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/system/system_144e372a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void class_146677c80::vf2(struct s_140014c20_0 *a2)
{
    struct s_14504e610_32 *v1;
    void *v2, *v6, *v7;
    struct class_146675ab0 *v3;
    uint64_t v4, v5, v10;
    struct s_14504e610_34 *v8;
    uint128_t v9;
    struct s_14504e610_33 *v11;
    uint8_t local_110[34];
    uint8_t local_e8[34];
    uint8_t local_90[70];

    if (a2->f0x8_32 != 0x10004) {
        return;
    }
    v1 = (struct s_14504e610_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    if (v1->f0x50_8 == 1) {
        sub_144db66c0(((struct s_14003bdc0_0 *)(((char *)(v2)) + 24)));
    }
    v3 = (struct class_146675ab0 *)v1->f0x48_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x28_64;
    v5 = sub_144e37510(v3);
    *(uint64_u *)local_e8 = v4;
    *(uint64_u *)&local_e8[16] = 8;
    *(uint32_u *)&local_90[24] = 0;
    *(uint16_u *)&local_90[28] = 0;
    *(uint64_u *)&local_90[32] = 0;
    *(uint128_u *)local_90 = 0;
    *(uint32_u *)&local_90[16] = 0;
    *(uint32_u *)&local_90[40] = 0xffffffff;
    *(uint64_u *)&local_90[48] = 0;
    sub_14504e940(((struct s_14504e940_0 *)(local_e8)), (uint8_t)v5, 0, 0);
    v6 = ((char *)(v2)) + 24;
    while (*(uint8_t *)&local_90[69] == 0) {
        sub_144e37540(v3, local_110, ((struct s_140088c80_2 *)(local_90)));
        if (*(uint8_t *)local_110 == 1) {
            sub_144e4d5d0(((struct s_144e4d5d0_0 *)(local_90)), ((struct s_14003bdc0_0 *)(v6)), *(uint32_u *)&local_110[4]);
        }
        sub_14504e820(((struct s_14504e820_0 *)(local_e8)));
    }
    if (*(uint8_t *)(((char *)(v2)) + 72) != 0) {
        sub_1450c0ef0(((struct s_14003bdc0_0 *)(local_e8)), 1);
        v7 = ((char *)(v2)) + 24;
        sub_14504ead0(((struct s_14003bdc0_0 *)(local_e8)), ((struct s_14504ead0_1 *)(v7)));
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_110)), local_e8, 0, 0);
        while (*(uint8_t *)&local_110[33] == 0) {
            v8 = ((struct s_14504e610_34 *)(*(ptr_u *)&local_110[8]));
            if (v8->f0xf_8 != 26) {
                v9 = 0x3f800000;
            } else {
                v9 = v8->f0x20_32;
            }
            sub_14504ebe0(((struct s_14003bdc0_0 *)(v7)), v8, v9);
            sub_144db7670(((struct s_144cd75c0_0 *)(local_110)));
        }
        sub_144de8280(((struct s_14003bdc0_0 *)(local_e8)));
    }
    if (*(uint8_t *)(((char *)(v2)) + 73) != 1) {
        return;
    }
    v10 = sub_14504e810();
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_e8)), ((char *)(v2)) + 24, 26, 0);
    if (*(uint8_t *)&local_e8[33] != 0) {
        return;
    }
    do {
        v11 = ((struct s_1431afb70_39 *)(*(ptr_u *)&local_e8[8]));
        if (v11->f0xf_8 == 26) {
            v11->f0x10_32 = v10;
        }
        sub_144db7670(((struct s_144cd75c0_0 *)(local_e8)));
    } while (*(uint8_t *)&local_e8[33] != 1);
    return;
}

int32_t sub_14504e810(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_149fe605c, 1);
    return v1 + 1;
}

void sub_14504e820(struct s_14504e820_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v4, v7, v9;
    uint16_t v6;
    uint8_t local_88[62];

    v1 = ((char *)((void *)a1)) + 88;
    sub_144e4cff0(((struct s_144e4cff0_0 *)(v1)));
    if (a1->f0x80_32 != -1) {
        return;
    }
    if (a1->f0x78_64 != 0) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = a1->f0x8_32 + 1;
    do {
        a1->f0x8_32 = v3;
        if ((uint32_t)v3 >= v2) {
            a1->f0x9d_8 = 1;
            return;
        }
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 24);
        v5 = a1->f0x90_32;
        v6 = a1->f0x94_16;
        *(uint32_u *)&local_88[24] = 0;
        *(uint16_u *)&local_88[28] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[40] = 0xffffffff;
        *(uint64_u *)&local_88[48] = v4;
        *(uint32_u *)&local_88[56] = v5;
        *(uint16_u *)&local_88[60] = v6;
        ((void (*)(FD_ANYARGS))sub_144e4d300)(local_88, (uint8_t)v6);
        *(v256_u *)v1 = *(v256_u *)local_88;
        v7 = *(uint64_u *)&local_88[32];
        a1->f0x78_64 = v7;
        v8 = *(uint32_u *)&local_88[40];
        a1->f0x80_32 = v8;
        v9 = *(uint64_u *)&local_88[54];
        a1->f0x88_64 = *(uint64_u *)&local_88[48];
        a1->f0x8e_64 = v9;
        v3 = v3 + 1;
    } while (((v8 == -1) & (v7 == 0)) != 0);
    return;
}

void sub_14504e940(struct s_14504e940_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v5, v9, v10, v11, v13;
    struct s_14504e940_33 *v2;
    uint32_t v3, v6, v12;
    int64_t v4;
    void *v7, *v8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[62];

    a1->f0x9d_8 = 0;
    v1 = a1->f0x0_64 + 16;
    v2 = ((struct s_14000b8b0_2 *)(*(ptr_u *)v1));
    if ((int8_t)v2->f0x80_8 < 1) {
        v3 = a1->f0x14_32;
    } else {
        v4 = 0;
        v3 = a1->f0x14_32;
        do {
            v5 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 64);
            if (v5 != 0) {
                v6 = v3 + 1;
                a1->f0x14_32 = v6;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 24) = v5;
                v2 = ((struct s_14000b8b0_2 *)(*(ptr_u *)v1));
                v3 = v6;
            }
            v4 = v4 + 1;
        } while (v4 < (int8_t)v2->f0x80_8);
    }
    if (v3 != 0) {
        v7 = ((char *)((void *)a1)) + 88;
        v8 = ((char *)((void *)a1)) + 136;
        a1->f0x8_32 = 0;
        local_a8 = v3;
        v9 = 0;
        do {
            local_a0 = v9;
            v10 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 24);
            *(uint32_u *)&local_98[24] = 0;
            *(uint16_u *)&local_98[28] = 0;
            *(uint64_u *)&local_98[32] = 0;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint32_u *)&local_98[40] = 0xffffffff;
            *(uint64_u *)&local_98[48] = v10;
            *(uint32_u *)&local_98[56] = a4;
            *(uint8_t *)&local_98[60] = a3;
            *(uint8_t *)&local_98[61] = a2;
            sub_144e4d300(((struct s_144e4cff0_0 *)(local_98)));
            *(v256_u *)v7 = *(v256_u *)local_98;
            v11 = *(uint64_u *)&local_98[32];
            a1->f0x78_64 = v11;
            v12 = *(uint32_u *)&local_98[40];
            a1->f0x80_32 = v12;
            v13 = *(uint64_u *)&local_98[48];
            a1->f0x8e_64 = *(uint64_u *)&local_98[54];
            *(uint64_u *)v8 = v13;
            if (((v11 == 0) & (v12 == -1)) != 1) {
                return;
            }
            v9 = local_a0 + 1;
            a1->f0x8_32 = v9;
        } while (local_a8 != v9);
    }
    a1->f0x9d_8 = 1;
    return;
}

void sub_14504ead0(struct s_14504ead0_0 *a1, struct s_14504ead0_1 *a2)
{
    uint16_t v1, v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7;

    sub_144da2e30(a1, a2->f0x26_16);
    v1 = a2->f0x26_16;
    if (v1 != 0) {
        memcpy(((void *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16)), ((void *)(a2->f0x28_16 + a2->f0x8_64 - v1)), v1);
    }
    a1->f0x24_16 = a1->f0x24_16 + a2->f0x24_16;
    a1->f0x18_64 = a1->f0x18_64 | a2->f0x18_64;
    a1->f0x20_32 = a1->f0x20_32 | a2->f0x20_32;
    v2 = a1->f0x2a_16;
    v3 = ((uint32_t)a2->f0x2a_16 & 0x1000) | v2;
    a1->f0x2a_16 = v3;
    v4 = (v3 & 0xffffdfff) | ((uint32_t)(a2->f0x2a_16 | v2) & 0x2000);
    a1->f0x2a_16 = v4;
    a1->f0x2a_16 = (v4 & 0x7fff) | ((uint32_t)(a2->f0x2a_16 | v2) & 0xffff8000);
    v5 = a2->f0x10_64;
    v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
    a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    sub_144dd1c20(((struct s_144dd1df0_0 *)(a2->f0x0_64)));
    a2->f0x0_64 = 0;
    a2->f0x20_64 = 0;
    *(uint128_u *)&a2->f0x10_64 = 0;
    a2->f0x2b_8 = a2->f0x2b_8 & 0xcf;
    return;
}

void sub_14504ebe0(struct s_14003bdc0_0 *a1, struct s_14504ebe0_1 *a2, float a3)
{
    uint8_t v1;
    uint32_t v2, v3;
    float v4;
    uint128_t local_28;
    uint8_t local_18[20];

    v1 = a2->f0xf_8;
    if (v1 != 26) {
        v2 = (uint32_t)v1 - 1;
        if (v2 > 35) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            sub_141b2fb80(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 1:
            sub_144e4e150(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
        case 2:
            sub_144ffb0b0(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
        case 3:
            sub_144e4df00(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 4:
            sub_144e4e110(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 5:
            sub_144f99290(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 6: case 17: case 25:
            break;
        case 7:
            sub_144787000(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 8:
            local_28 = *(uint128_u *)&a2->f0x10_32;
            sub_144fe4850(a1, a2->f0x8_32, &local_28);
            break;
        case 9:
            ((void (*)(FD_ANYARGS))sub_144ff7ca0)(a1, a2->f0x8_32, 136); return;
        case 10:
            local_28 = *(uint128_u *)&a2->f0x10_32;
            sub_144fe4690(a1, a2->f0x8_32, &local_28);
            break;
        case 11:
            local_28 = *(uint128_u *)&a2->f0x10_32;
            sub_144e4e490(a1, a2->f0x8_32, &local_28);
            break;
        case 12:
            sub_144e4e190(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
        case 13:
            sub_144787020(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 14:
            sub_14003bda0(a1, a2->f0x8_32, a2->f0x10_64); return;
        case 15:
            sub_144787040(a1, a2->f0x8_32, a2->f0x10_32); return;
        case 16:
            sub_144e4e170(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 18:
            sub_1453de320(a1, a2->f0x8_32, ((struct s_1403c8e30_32 *)(a2->f0x10_64))); return;
        case 19:
            sub_144ffb190(a1, a2->f0x8_32, ((struct s_140034e90_1 *)(a2->f0x10_64)), 1); return;
        case 20:
            sub_144787060(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 21:
            sub_14003bd80(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 22:
            sub_144787080(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 23:
            sub_140212a60(a1, a2->f0x8_32, ((struct class_14633ce90 *)(a2->f0x10_64))); return;
        case 24:
            sub_1447870a0(a1, a2->f0x8_32, ((struct s_140003730_35 *)(a2->f0x10_64))); return;
        case 26:
            sub_1409e8380(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 27:
            sub_144e4e130(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 28:
            sub_145296530(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 29:
            sub_14046a8a0(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 30:
            sub_140613db0(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 31:
            sub_141b66940(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 32:
            sub_1447870c0(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 33:
            sub_1418c32c0(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        case 34:
            sub_144da2cd0(a1, a2->f0x8_32, ((void *)(a2->f0x10_64))); return;
        case 35:
            sub_144e4e470(a1, a2->f0x8_32, ((struct class_14667eb80 *)(a2->f0x10_64))); return;
        default:
            __unreachable();
        }
    } else {
        v3 = a2->f0x18_32;
        v4 = a2->f0x1c_f32;
        *(uint64_u *)local_18 = a2->f0x10_64;
        *(uint32_u *)&local_18[8] = v3;
        *(uint32_u *)&local_18[12] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), (uint128_t)as_u32(v4) | u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(float_u *)&local_18[16] = a3;
        sub_144e4df30(a1, a2->f0x8_32, ((struct s_1400525e0_35 *)(a2->f0x28_64)), ((struct s_140003340_34 *)(local_18)));
    }
    return;
}
