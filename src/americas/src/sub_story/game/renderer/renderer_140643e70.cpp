#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140645720.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140d7c120.h"
#include "americas/src/sub_story/game/scene/scene_141081280.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140643e70(struct s_140643e80_0 *a1, struct s_140643e80_1 *a2)
{
    return ((uint64_t)(sub_140643e80(a1, a2)));
}

struct class_146676680 *sub_140643e80(struct s_140643e80_0 *a1, struct s_140643e80_1 *a2)
{
    struct s_140643e80_32 *v1;
    struct class_146676680 *v2;
    uint32_t v3, v5, v11;
    struct s_144e28fc0_0 *v4;
    void *v6, *v10;
    uint128_t v7, v8;
    uint64_t v9;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = (struct s_140643e80_32 *)a2->f0x0_64;
    v2 = (struct class_146676680 *)sub_140644010(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146676680 *)(v2))->ctor(v1);
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_140644020(v2, a1->f0xc_32, a2->f0x8_64);
    v3 = (a1->f0x8_32 >> 8) & 3;
    if (v3 == 2) {
        v4 = (struct s_144e28fc0_0 *)a2->f0x88_64;
        v5 = a1->f0x14_32;
        v6 = ((char *)((void *)a1)) + 24;
        *(uint32_u *)local_50 = 0x3f800000;
        sub_145146ab0(v4, v5, local_50);
        v7 = *(uint32_u *)local_50;
        sub_140d7c120(((struct s_1402cd330_0 *)(v2)), v7);
    } else if (v3 == 1) {
        v8 = a1->f0x14_32;
        v6 = ((char *)((void *)a1)) + 24;
        sub_140d7c120(((struct s_1402cd330_0 *)(v2)), v8);
    } else {
        v6 = ((char *)((void *)a1)) + 20;
    }
    if (__builtin_expect(!!(a1->f0x8_8 != 0), 0)) {
        v9 = 0;
        for (;;) {
            sub_140645720(local_48);
            *(uint32_u *)local_50 = a1->f0xc_32;
            v10 = ((char *)(v6)) + (v9 << 3);
            *(uint32_u *)&local_50[4] = *(uint32_u *)v10;
            v11 = *(uint32_u *)(((char *)(v10)) + 4);
            *(uint32_u *)local_48 = (v11 >> 7) & 0xff;
            *(uint8_t *)&local_48[4] = (uint8_t)v11 & 1;
            *(uint8_t *)&local_48[6] = ((uint8_t)v11 >> 4) & 7;
            *(uint8_t *)&local_48[7] = ((uint8_t)v11 >> 1) & 7;
            sub_140645540(v2, local_50);
            v9 = v9 + 1;
            if ((uint32_t)v9 >= a1->f0x8_8) break;
        }
    }
    ((fn_t)*(uint64_u *)&g_149e460a8)(&g_149e46090, v2, a2->f0x8_64);
    sub_144ff2930(v2, sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0x10_32 + 16)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

uint64_t sub_140644000(void *a1, uint64_t a2, uint64_t a3)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, a3);
}

uint64_t sub_140644010(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 280);
}

void sub_140644020(struct class_146676680 *a1, uint32_t a2, uint64_t a3)
{
    ((struct class_146399910 *)((struct class_146399910 *)a1))->vf6(a2);
    a1->f0x110_64 = a3;
    return;
}

struct class_146676680 *class_146676680::ctor(void *a2)
{
    ((struct class_14668bf60 *)((struct class_14668bf60 *)this))->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_146676680_vtbl *)((void *)&g_146676680));
    this->f0x110_64 = 0;
    return this;
}

struct class_14668bf60 *class_14668bf60::ctor_2(uint64_t a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(((void *)(a2)), 35, 2);
    this->vt = ((struct class_14668bf60_vtbl *)((void *)&g_14668bf60));
    sub_1406440e0(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)));
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0x3f80000000000000;
    this->f0x108_8 = 0;
    return this;
}

struct s_1406440e0_0 *sub_1406440e0(struct s_1406440e0_0 *a1)
{
    sub_140438820(a1);
    a1->f0x20_64 = (uint64_t)&g_149fe63b0;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)a1 + 40)))->ctor_2();
    a1->f0x40_64 = (uint64_t)&g_149fe6450;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x90_64 = 0;
    ((struct class_14655e3d0 *)((struct class_14655e3d0 *)&a1->f0x48_64))->ctor();
    a1->f0x48_64 = (uint64_t)&g_14668c2b0;
    a1->f0x98_64 = (uint64_t)&g_14668c300;
    a1->f0xa0_64 = 0;
    return a1;
}

uint64_t sub_140644160(struct s_1406443a0_0 *a1, struct s_1450cc2d0_0 *a2)
{
    uint64_t v1;
    uint8_t local_18[8];
    uint8_t local_10[8];

    if (a1 != NULL) {
        if ((uint8_t)sub_1450cc2d0(a2, local_10, local_18) != 0) {
            v1 = sub_1406441a0(a1);
            return v1;
        }
    }
    return 0;
}

uint64_t sub_1406441a0(struct s_1406443a0_0 *a1)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = 0;
    local_8 = 0;
    if ((uint8_t)sub_1406443a0(a1, &local_4, &local_8) == 0) {
        return 0;
    }
    return sub_1406441e0(local_8, local_4);
}

uint64_t sub_1406441e0(uint32_t a1, uint32_t a2)
{
    struct s_1406441e0_32 *v1;

    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_147bdf870));
    return sub_142bac020(v1->f0x10_32, ((void *)(v1->f0x18_64)), a1, a2);
}

void sub_140644200(struct s_140644200_0 *a1, struct s_140644200_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v15, *v16;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_140644800_0 *v12;
    uint32_t v14;

    v1 = *(uint64_u *)&g_147bdd7a8;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = *(ptr_u *)(*(uint64_u *)(a2->f0x6f0_64 + 464) + 8);
    v4 = ((char *)(v3)) + v2;
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (__builtin_expect(!!(v5 == 30), 0)) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            __trap("bp");
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_140644800_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v7 << 3) + 160)));
    if (v12 == NULL) {
        __trap("bp");
    }
    if (a1->f0x14_8 != 35) {
        return;
    }
    v13 = *(uint8_t *)(a1->f0x38_64 + 210);
    sub_145352760(((struct s_140070840_0 *)(v12)), a1);
    v14 = a1->f0x100_32;
    v15 = ((char *)((void *)a1)) + 64;
    sub_1406539d0(((struct class_14633bd60 *)(v12)), ((struct s_14019a120_0 *)(v15)), a1, v14, *(uint8_t *)(a1->f0x38_64 + 210));
    if (a1->f0xf0_16 != 0) {
        v16 = ((char *)((void *)a1)) + 232;
        if (a1->f0xe0_64 == 0) {
            sub_140644880(v12, v1, ((struct s_14019a120_0 *)(v15)), a1, v13);
        }
        sub_140644800(v12, ((struct s_143ef83c0_1 *)(v16)), ((struct s_14019a120_0 *)(v15)), v14); return;
    }
    return;
}

void *sub_140644350(struct s_140644350_0 *a1, struct s_140644350_1 *a2)
{
    struct s_140644350_32 *v1;
    struct s_140644350_33 *v2;

    if ((a2->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140644350_32 *)a2->f0x48_64;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return (void *)&g_14a95dea0;
    }
    v2 = (struct s_140644350_33 *)a1->f0x48_64;
    if (__builtin_expect(!!(v2 != NULL && v1 != NULL), 1)) {
        if (__builtin_expect(!!(v2->f0x30_8 == 2 && v1->f0x30_8 == 2), 0)) {
            return (void *)&g_14a95dea4;
        }
    }
    return (void *)&g_14a95dea0;
}

int8_t sub_1406443a0(struct s_1406443a0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v2, v3, v6;
    struct s_1406443a0_32 *v4;
    uint64_t v5;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = a1->f0x14_32;
    if ((int32_t)v1 >= 0) {
        return 0;
    }
    v2 = ((*(uint32_u *)&g_14abbdf24 << 22) | (v1 >> 16)) & 0xfc07fff;
    sub_144d9edb0(*(uint32_u *)&g_14abbdf20, &local_38, v2);
    v3 = local_38 & 0xfffffff;
    sub_144da2320(((uint64_t)(v3 != 0xfffffff ? v3 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_34);
    if ((uint8_t)sub_144da2360(local_34) == 0) {
        return 0;
    }
    v4 = ((struct s_14011ab90_32 *)(*(ptr_u *)sub_144fb5500(((struct class_146306520 *)(&g_14abbdf18)), v2)));
    if (v4 != NULL) {
        v5 = (uint16_t)v1;
        if ((uint16_t)v1 < v4->f0x28_16 && *(uint64_u *)(v4->f0x30_64 + (v5 << 3)) == (uint64_t)a1) {
            *(uint32_u *)a2 = *(uint32_u *)(v4->f0x20_64 + (v5 << 2));
            sub_1423d5ef0(&local_3c, v2);
            v6 = local_3c;
            *(uint32_u *)a3 = v6;
            return 1;
        }
    }
    return 0;
}

int32_t sub_140644490(void *a1, uint64_t a2)
{
    struct s_140644490_33 *v1;
    uint8_t v2, v10;
    struct s_140644490_34 *v3;
    uint32_t v4, v6, v8, v12, v15;
    void *v5;
    uint64_t v7, v9, v13, v20, v22;
    uint128_t v11, v17, v18, v19, v21;
    bool v14;
    struct s_140644490_40 *v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140644490_33 *)sub_145230430(((void *)(a2)));
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
            return 0;
        }
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint32_u *)(*(uint64_u *)v5 + 2424);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v8 = *(uint32_u *)v7;
    if (((uint8_t)v8 & 6) != 0) {
        v9 = 92;
        v10 = v8;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(uint32_u *)v7;
        } else {
            v10 = v8;
        }
        if ((v10 & 0x20) != 0) {
            v9 = 92;
        } else {
            v9 = 88;
        }
    }
    v11 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v9) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint32_u *)v7;
    }
    v12 = v6 - 5;
    if ((v10 & 6) != 0) {
        v13 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(uint32_u *)v7;
        }
        if ((v10 & 0x20) != 0) {
            v13 = 92;
        } else {
            v13 = 88;
        }
    }
    v14 = v12 < 3;
    v15 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v13) << 4));
    v16 = ((struct s_1400461f0_38 *)(*(ptr_u *)(g_14928e5e0 + ((uint64_t)v14 << 3))));
    v17 = v16->f0x1d30_32;
    local_e8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_f8 = *(uint128_t *)(((char *)((void *)v16)) + 7456);
    local_108 = 0;
    v18 = *(uint128_t *)a1;
    v19 = *(uint128_t *)(((char *)(a1)) + 16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint32_u *)v7;
    }
    if ((v10 & 6) != 0) {
        v20 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(uint32_u *)v7;
        }
        if ((v10 & 0x20) == 0) {
            v20 = 88;
        } else {
            v20 = 92;
        }
    }
    v21 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v20) * 1840);
    v22 = ((uint64_t)(sub_144dd4320(v14)));
    local_a8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    local_d8 = v19;
    local_c8 = v18;
    local_b8 = v21;
    sub_144835f10(&local_98, v14, g_1492d7950 + ((uint32_t)v14 << 6), &local_a8, v15, v22, ((uint64_t)(&local_b8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)));
    return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(0, local_98) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}

uint64_t sub_140644800(struct s_140644800_0 *a1, struct s_143ef83c0_1 *a2, struct s_140644800_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_30[8];

    v1 = sub_144eac4f0(*(uint8_t *)(a3->f0xa0_64 + 240));
    sub_140644b10(((struct s_140005030_32 *)(local_30)), (uint32_t)v1);
    sub_140644ef0();
    sub_1448b3db0(a3, a2, a4, *(uint64_u *)(sub_144db7870(((void *)(a1->f0x8_64))) + 208));
    sub_140645130();
    return sub_140644920(((struct s_140005030_32 *)(local_30)));
}

void sub_140644880(struct s_140644880_0 *a1, uint64_t a2, struct s_140644e30_0 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint8_t local_38[8];

    v1 = a5;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_144eac4f0(v1);
    sub_140644b10(((struct s_140005030_32 *)(local_38)), (uint32_t)v3);
    sub_140644ef0();
    v4 = a1->f0x340_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)v2 + 156));
        v4 = VCALL(v5, 16)(v5);
        a1->f0x340_64 = v4;
    }
    sub_140644e30(a3, a2, v4, ((uint64_t)(a4)), v1);
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_38)));
    return;
}

uint64_t sub_140644920(struct s_140644920_0 *a1)
{
    int32_t v1, v5;
    struct s_140644920_35 *v2;
    struct s_140644920_34 *v3;
    uint32_t v4, v6, v7, v10, v12, v14;
    bool v8, v11, v16, v20;
    uint64_t v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208) = v1;
    if (v1 != 4) {
        v2 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v1 << 3))));
    } else {
        v2 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140644920_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3->f0x1470_64 = (uint64_t)v2;
    v4 = a1->f0x4_32;
    if (v4 == -1) {
        return (uint64_t)v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v2 = (struct s_140644920_35 *)v3->f0x1470_64;
        v5 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v3 = (struct s_140644920_34 *)(uint64_t)v2->f0x3988_32;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 2) + 5216) = v5;
    if (v5 < 1) {
        return (uint64_t)v3;
    }
    v6 = v2->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&v2->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            v3 = (struct s_140644920_34 *)(v8 ? (uint64_t)v6 : (uint64_t)v7);
            if (v6 == v7) break;
            v6 = (uint32_t)(uint64_t)v3;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&v2->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)v2->f0x28_64 >> 7) & 0xffffff;
            v13 = v2->f0x28_64;
            v14 = v12;
            while (v14 != 0) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = v2->f0x28_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b28;
                    v13 = v17;
                }
                v14 = v14 - 1;
            }
            v18 = v2->f0x28_64;
            do {
                local_38 = v18;
                for (; v18 <= 4294967295; v18 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 40, 1, &local_38) != 0) goto L_b28;
                }
                v19 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_38 != (uint64_t)v18);
        L_b28:
            v6 = v9;
        }
    }
    return (uint64_t)v3;
}

void *class_14651e490::vf16()
{
    return ((char *)((void *)this)) + 2160;
}

struct s_140644b10_0 *sub_140644b10(struct s_140644b10_0 *a1, int32_t a2)
{
    void *v1, *v7, *v9;
    uint64_t v2, v10, v19, v22, v25, v30;
    uint32_t v3, v4, v5, v11, v12, v13, v14, v16, v17, v23;
    int32_t v6;
    struct s_140644b10_37 *v8;
    bool v15, v21, v24, v26, v29;
    int64_t v18, v20, v27, v28;
    uint8_t local_50[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5208;
    v3 = *(uint32_u *)v2;
    a1->f0x0_32 = v3;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
        v5 = v3;
    } else {
        sub_1455db994();
        v4 = *(uint32_u *)v2;
        v5 = a1->f0x0_32;
    }
    if (v4 == (uint32_t)a2 || v5 == 4) {
        v6 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)v7 + 5232)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = v8->f0x3988_32;
                v6 = *(uint32_u *)(*(uint64_u *)v9 + (v10 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v10 = v8->f0x3988_32;
                }
            } else {
                v10 = v8->f0x3988_32;
                v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v10 << 2) + 5216);
            }
        } else {
            v8 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
            v10 = v8->f0x3988_32;
            v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v10 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v10 << 2) + 5216) = 0;
        if (v6 >= 1) {
            v11 = atomic_add32((uint64_t)&v8->f0x20_32, 0xffffffff);
            v12 = v11 - 1;
            if ((uint8_t)v12 == 0) {
                if ((v12 & 0xff0000) == 0) {
                    if ((v12 & 0xff00) != 0) {
                        v13 = v8->f0x20_32;
                        for (;;) {
                            v14 = atomic_cas32((uint64_t)&v8->f0x20_32, v13, v13 & 0xffff00ff);
                            v15 = v13 == v14;
                            v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            if (v13 != v14) {
                                v13 = v16;
                            } else {
                                break;
                            }
                        }
                        v17 = (v16 >> 8) & 0xff;
                        if (v17 != 0) {
                            v18 = v8->f0x28_64;
                            v19 = (uint64_t)v17 << 32;
                            *(uint64_u *)local_50 = v18;
                            for (;;) {
                                if (v18 < 0) {
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v8)) + 40, v17, local_50) != 0) break;
                                    v18 = *(uint64_u *)local_50;
                                } else {
                                    v20 = atomic_cas64((uint64_t)&v8->f0x28_64, (uint64_t)v18, v18 + v19);
                                    v21 = v18 == v20;
                                    v18 = v21 ? v18 : v20;
                                    if (*(uint64_u *)local_50 == (uint64_t)v18) break;
                                    *(uint64_u *)local_50 = v18;
                                }
                            }
                        }
                    }
                } else {
                    *(uint64_u *)&local_50[8] = v2;
                    v22 = v12;
                    do {
                        if (((uint32_t)v22 & 0xff0000) == 0) break;
                        v23 = atomic_cas32((uint64_t)&v8->f0x20_32, (uint32_t)v22, (uint32_t)(v22 - 0x10000));
                        v24 = (uint32_t)v22 == v23;
                        v25 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
                        v26 = (uint32_t)v22 != v23;
                        if (v26) {
                            v22 = v25;
                        } else {
                            v27 = v8->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_50 = v27;
                                for (;;) {
                                    if (v27 > -1) {
                                        v28 = atomic_cas64((uint64_t)&v8->f0x30_64, (uint64_t)v27, (uint64_t)(v27 + 4294967296));
                                        v29 = v27 == v28;
                                        v27 = v29 ? v27 : v28;
                                        if (*(uint64_u *)local_50 == (uint64_t)v27) goto break_b24;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v8)) + 48, 1, local_50) != 0) goto break_b24;
                                    v27 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b24:;
                    } while (v26);
                    v2 = *(uint64_u *)&local_50[8];
                }
            }
        }
    }
    a1->f0x4_32 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = a2;
    if (a2 != 4) {
        v30 = *(uint64_u *)(g_14abc3c20 + ((int64_t)a2 << 3));
    } else {
        v30 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) = v30;
    return a1;
}

void sub_140644e30(struct s_140644e30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14019a3d0_0 *v2, *v3;

    v1 = a5;
    a1->f0x10_64 = a3;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)a1 + 40)))->ctor(a4);
    if (a1->f0xa0_64 != 0) {
        return;
    }
    v2 = (struct s_14019a3d0_0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee628)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_14019a3d0_0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 != NULL) {
            sub_1406453c0(v2, ((void *)(a2)), v1);
        }
    } else {
        sub_1406453c0(v2, ((void *)(a2)), v1);
    }
    v3 = (struct s_14019a3d0_0 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14019a3d0(v3);
        sub_141e97c20(v3);
    }
    a1->f0xa0_64 = (uint64_t)v2;
    return;
}

struct class_146546510 *class_146546510::ctor(uint64_t a2)
{
    this->vt = ((struct class_146546510_vtbl *)((void *)&g_146546510));
    this->f0x8_64 = a2;
    return this;
}

int32_t sub_140644ef0(void)
{
    void *v1, *v4;
    uint64_t v2, v6, v7, v8, v12, v25;
    struct s_140644ef0_35 *v3;
    struct s_140644ef0_38 *v5;
    uint32_t v9, v10, v13, v15, v17, v24;
    bool v11, v14, v19, v23;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5232;
        v3 = ((struct s_140644920_35 *)(*(ptr_u *)v2));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = *(uint64_u *)v4 + ((uint64_t)v3->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            if (v5->f0x8_8 == 0) {
                sub_1455db994();
                v3 = ((struct s_140644920_35 *)(*(ptr_u *)v2));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v3 = ((struct s_140644920_35 *)(*(ptr_u *)v2));
            }
        } else {
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
    } else {
        v3 = ((struct s_140644920_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 4720;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    }
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 5216) == 0), 0)) {
        v9 = v3->f0x20_32;
        for (;;) {
        continue_b9:
            if ((v9 & 0x1ff0000) == 0) {
                v10 = atomic_cas32((uint64_t)&v3->f0x20_32, v9, v9 + 1);
                v11 = v9 == v10;
                if (v9 == v10) break;
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
            } else {
                v12 = v9;
                v13 = atomic_cas32((uint64_t)&v3->f0x20_32, v9, v9 + 256);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v12 : (uint64_t)v13;
                    continue;
                }
                v15 = ((uint32_t)v3->f0x28_64 >> 7) & 0xffffff;
                v16 = v3->f0x28_64;
                v17 = v15;
                while (v17 != 0) {
                    if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                        pause();
                        v16 = v3->f0x28_64;
                    } else {
                        v18 = atomic_cas64((uint64_t)&v3->f0x28_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v19 = v16 == v18;
                        v20 = v19 ? v16 : v18;
                        if (v16 == v20) {
                            v9 = v12;
                            goto continue_b9;
                        }
                        v16 = v20;
                    }
                    v17 = v17 - 1;
                }
                v21 = v3->f0x28_64;
                do {
                    local_38 = v21;
                    for (; v21 <= 4294967295; v21 = local_38) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 40, 1, &local_38) != 0) {
                            v9 = v12;
                            goto continue_b9;
                        }
                    }
                    v22 = atomic_cas64((uint64_t)&v3->f0x28_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v23 = v21 == v22;
                    v21 = v23 ? v21 : v22;
                } while (local_38 != (uint64_t)v21);
                v9 = v12;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = v3->f0x3988_32;
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v24 << 2) + 5216;
    *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    return v24;
}

void *class_14650f240::class_146543760__vf16_off1()
{
    return ((char *)((void *)this)) + 488;
}

void sub_140645130(void)
{
    void *v1, *v4, *v8;
    uint64_t v2, v6, v7, v10, v11, v12, v13, v14, v15, v24, v27, v30;
    struct s_140645130_35 *v3;
    struct s_140645130_37 *v5;
    struct s_140645130_39 *v9;
    uint32_t v16, v17, v18, v19, v21, v22, v28;
    bool v20, v26, v29, v31, v34;
    int64_t v23, v25, v32, v33;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5232;
        v3 = ((struct s_140644b10_37 *)(*(ptr_u *)v2));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = *(uint64_u *)v4 + ((uint64_t)v3->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
            if (v5->f0x8_8 == 0) {
                sub_1455db994();
                v3 = ((struct s_140644b10_37 *)(*(ptr_u *)v2));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
                } else {
                    sub_1455db994();
                    v8 = (void *)*(uint64_t __seg_gs *)0x58;
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = *(uint64_u *)v8 + ((uint64_t)v3->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                v3 = ((struct s_140644b10_37 *)(*(ptr_u *)v2));
                v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 5216;
                *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
            }
        } else {
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 4720;
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 5216;
            *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
            *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
        }
    } else {
        v3 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 4720;
        *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 5216;
        *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3->f0x3988_32 << 2) + 5216) != 0) {
        return;
    }
    v16 = atomic_add32((uint64_t)&v3->f0x20_32, 0xffffffff);
    v17 = v16 - 1;
    if ((uint8_t)v17 != 0) {
        return;
    }
    if ((v17 & 0xff0000) == 0) {
        if ((v17 & 0xff00) == 0) {
            return;
        }
        v18 = v3->f0x20_32;
        for (;;) {
            v19 = atomic_cas32((uint64_t)&v3->f0x20_32, v18, v18 & 0xffff00ff);
            v20 = v18 == v19;
            v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
            if (v18 != v19) {
                v18 = v21;
            } else {
                break;
            }
        }
        v22 = (v21 >> 8) & 0xff;
        if (v22 == 0) {
            return;
        }
        v23 = v3->f0x28_64;
        v24 = (uint64_t)v22 << 32;
        local_38 = v23;
        for (;;) {
            if (v23 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)v3)) + 40, v22, &local_38) != 0) break;
                v23 = local_38;
            } else {
                v25 = atomic_cas64((uint64_t)&v3->f0x28_64, (uint64_t)v23, v23 + v24);
                v26 = v23 == v25;
                v23 = v26 ? v23 : v25;
                if (local_38 == (uint64_t)v23) break;
                local_38 = v23;
            }
        }
    } else {
        v27 = v17;
        do {
            if (((uint32_t)v27 & 0xff0000) == 0) {
                return;
            }
            v28 = atomic_cas32((uint64_t)&v3->f0x20_32, (uint32_t)v27, (uint32_t)(v27 - 0x10000));
            v29 = (uint32_t)v27 == v28;
            v30 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
            v31 = (uint32_t)v27 != v28;
            if (v31) {
                v27 = v30;
            } else {
                v32 = v3->f0x30_64;
                for (;;) {
                    local_38 = v32;
                    for (;;) {
                        if (v32 > -1) {
                            v33 = atomic_cas64((uint64_t)&v3->f0x30_64, (uint64_t)v32, (uint64_t)(v32 + 4294967296));
                            v34 = v32 == v33;
                            v32 = v34 ? v32 : v33;
                            if (local_38 == (uint64_t)v32) goto break_b22;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)v3)) + 48, 1, &local_38) != 0) goto break_b22;
                        v32 = local_38;
                    }
                }
            }
        break_b22:;
        } while (v31);
    }
    return;
}

struct s_1406453c0_0 *sub_1406453c0(struct s_1406453c0_0 *a1, void *a2, uint8_t a3)
{
    struct class_1465603d8 *v1, *v2, *v3;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 4;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_8 = a3;
    a1->f0x108_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    a1->f0x110_64 = (uint64_t)a1 + 280;
    a1->f0x108_32 = 1;
    v1 = (struct class_1465603d8 *)sub_144e96700(((struct s_141035750_0 *)(&g_1498fa810)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465603d8 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 632, 16);
        if (v1 == NULL) {
            v2 = (struct class_1465603d8 *)a1->f0xe8_64;
            if (v2 == NULL) {
                a1->f0xd0_64 = (uint64_t)a2;
                return a1;
            }
            a1->f0xe8_64 = 0;
            v2->vt->vf0(v2, 1);
            a1->f0xd0_64 = (uint64_t)a2;
            return a1;
        }
    }
    ((struct class_14655e498 *)((struct class_14655e498 *)v1))->ctor();
    v1->vt = ((struct class_1465603d8_vtbl *)((void *)&g_1465603d8));
    v1->f0x270_64 = (uint64_t)a1;
    v3 = (struct class_1465603d8 *)a1->f0xe8_64;
    if (v3 == v1) {
        v1->vt->vf0(v1, 1);
        a1->f0xd0_64 = (uint64_t)a2;
        return a1;
    }
    a1->f0xe8_64 = (uint64_t)v1;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    a1->f0xd0_64 = (uint64_t)a2;
    return a1;
}

struct class_14655e498 *class_14655e498::ctor()
{
    struct class_14655e498 *self = this;
    void *v1;

    self->vt = ((struct class_14655e498_vtbl *)((void *)&g_14655e498));
    v1 = ((char *)((void *)self)) + 24;
    self->f0x10_64 = (uint64_t)v1;
    self->f0x8_64 = 8;
    self->f0x58_64 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 56) = v256(0, 0, 0, 0);
    self->f0x60_64 = (uint64_t)&self->f0x68_64;
    self->f0x58_32 = 4;
    self->f0x68_64 = 0;
    self->f0xe8_64 = 0;
    self->f0x168_64 = 0;
    self->f0x1e8_64 = 0;
    self->f0x268_8 = 1;
    return self;
}

void *class_146528580::vf16()
{
    return ((char *)((void *)this)) + 544;
}

void sub_140645540(struct class_146676680 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6;

    v1 = a1->f0xf0_16;
    v2 = (void *)a1->f0xe8_64;
    if (__builtin_expect(!!(v1 == a1->f0xf2_16), 0)) {
        v3 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(4, v3 << 4);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v4, v2, (uint32_t)v1 << 4);
        }
        v5 = ((uint32_t)v1 << 4) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v5 = 0;
            sub_140645720(((void *)(v5 + 8)));
        }
        *(uint64_u *)(v5 + 16) = 0;
        sub_140645720(((void *)(v5 + 24)));
        *(uint64_u *)(v5 + 32) = 0;
        sub_140645720(((void *)(v5 + 40)));
        *(uint64_u *)(v5 + 48) = 0;
        sub_140645720(((void *)(v5 + 56)));
        *(uint64_u *)(v5 + 64) = 0;
        sub_140645720(((void *)(v5 + 72)));
        *(uint64_u *)(v5 + 80) = 0;
        sub_140645720(((void *)(v5 + 88)));
        *(uint64_u *)(v5 + 96) = 0;
        sub_140645720(((void *)(v5 + 104)));
        *(uint64_u *)(v5 + 112) = 0;
        sub_140645720(((void *)(v5 + 120)));
        *(uint64_u *)(v5 + 128) = 0;
        sub_140645720(((void *)(v5 + 136)));
        *(uint64_u *)(v5 + 144) = 0;
        sub_140645720(((void *)(v5 + 152)));
        *(uint64_u *)(v5 + 160) = 0;
        sub_140645720(((void *)(v5 + 168)));
        *(uint64_u *)(v5 + 176) = 0;
        sub_140645720(((void *)(v5 + 184)));
        *(uint64_u *)(v5 + 192) = 0;
        sub_140645720(((void *)(v5 + 200)));
        *(uint64_u *)(v5 + 208) = 0;
        sub_140645720(((void *)(v5 + 216)));
        *(uint64_u *)(v5 + 224) = 0;
        sub_140645720(((void *)(v5 + 232)));
        *(uint64_u *)(v5 + 240) = 0;
        sub_140645720(((void *)(v5 + 248)));
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xf2_16 = v3;
        a1->f0xe8_64 = (uint64_t)v4;
        v6 = a1->f0xf0_16;
        v2 = v4;
    } else {
        v6 = v1;
    }
    a1->f0xf0_16 = v6 + 1;
    *(uint128_u *)(((char *)(v2)) + ((uint32_t)(uint16_t)v6 << 4)) = *(uint128_u *)a2;
    return;
}
