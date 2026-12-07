#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7340.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/physics/physics_141e06110.h"
#include "americas/src/sub_story/game/peds/peds_141fca7c0.h"
#include "americas/src/sub_story/game/animation/animation_141fca820.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/physics/physics_14556e270.h"

void sub_142badac0(struct s_142badac0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == a2) {
        return;
    }
    if (v1 != 0) {
        sub_142badb70(a1);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_142baddb0(a2) != 0) {
            a1->f0x0_32 = a2;
            a1->f0x4_8 = 1;
        }
    }
    return;
}

void *sub_142badb00(struct s_142badb00_0 *a1, uint32_t a2)
{
    struct s_142badb00_32 *v1;
    uint32_t v2;
    struct s_142badb00_33 *v3;

    if (a1->f0x0_32 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    if ((uint8_t)sub_142badd80(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_142badb00_32 *)sub_1406d7340(a1->f0x0_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(v1->f0x48_64 + ((uint64_t)(a2 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_142badb00_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3->f0x8_64;
}

void sub_142badb70(struct s_142badb70_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        sub_142badba0(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

void sub_142badba0(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_142badba0_32 *v2;
    uint16_t v4;
    void *v5, *v7, *v11;
    uint64_t v6, v8, v10;
    v256_t v9, v12, v13, v15;
    uint128_t v14;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abcdb50;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_142badbe5;
        if (v2->f0xc_32 == 0) break;
        v3 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v3 != 1) break;
        sub_140004b40(&g_14abcdba8);
        v4 = *(uint16_u *)&g_14abcdba0;
        v5 = *(ptr_u *)&g_14abcdb98;
        if (v4 != *(uint16_u *)&g_14abcdba2) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = (uint64_t)v4 << 2;
            v7 = (void *)sub_144d9c140(4, v8 + 1024);
            memcpy(v7, v5, v8);
            v9 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
            v10 = 256;
            do {
                v11 = v7 + v8;
                v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v9, v9));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v7,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
                v8 = v8 + 32;
                v10 = v10 - 8;
            } while (v10 != 0);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            *(uint16_u *)&g_14abcdba2 = v4 + 256;
            *(ptr_u *)&g_14abcdb98 = v7;
            v6 = *(uint16_u *)&g_14abcdba0;
        }
        *(uint16_u *)&g_14abcdba0 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)(uint16_t)v6 << 2)) = a1;
        sub_144d9dab0(&g_14abcdba8); return;
    continue_142badbe5:
        v2 = (struct s_142badba0_32 *)v2->f0x10_64;
    }
    return;
}

int32_t sub_142badd80(struct s_142badd80_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x4_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_142274b90(v2);
            a1->f0x4_8 = v1;
        }
    }
    return v1;
}

int8_t sub_142baddb0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    void *v2, *v4;
    struct s_142baddb0_32 *v9;
    struct s_142baddb0_33 *v12;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[12];

    local_2c = a1;
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a955208 + ((uint64_t)(a1 % *(uint32_u *)&g_14a955210) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9551f8;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_142baddf1;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_14a955184 & 0x3f) << 22) | v6;
        sub_144d9edb0(*(uint32_u *)&g_14a955180, &local_28, v7);
        sub_144e701f0(local_24, local_28);
        if (*(uint16_u *)local_24 == 0xffff) break;
        if ((uint8_t)sub_141fca820(v7) == 0) break;
        v8 = *(uint32_u *)&g_14abcdb50;
        if (v8 != 0) {
            v9 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(a1 % v8) << 3));
            for (; v9 != NULL; v9 = v9->f0x10_64) {
                if (v9->f0x0_32 == a1) {
                    v10 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
                    return 1;
                }
            }
        }
        sub_140004b40(&g_14abcdb78);
        v11 = *(uint32_u *)&g_14abcdb50;
        if (v11 != 0) {
            v12 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(a1 % v11) << 3));
            for (; v12 != NULL; v12 = v12->f0x10_64) {
                if (v12->f0x0_32 == a1) {
                    v13 = atomic_add32((uint64_t)&v12->f0xc_32, 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdb78,   &v9);
                    return 1;
                }
            }
        }
        sub_142bad840(local_24);
        v14 = *(uint32_u *)&g_14a955184;
        *(uint32_u *)&local_24[8] = 1;
        sub_141fca7c0(local_24, v7, v14, (__clobbered_r9 & 0xffffffffffff0000) | 17);
        sub_142badf30(&local_2c);
        sub_142276100(&local_2c, local_24);
        sub_144fefc30(local_24);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdb78,   &v9);
        return 1;
    continue_142baddf1:
        v15 = *(uint32_u *)(v4 + 8);
        if (v15 == -1) break;
        v3 = v15;
    }
    return 0;
}

void sub_142badf30(void *a1)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v16, v19, v20, v24, v25;
    uint8_t v5;
    void *v7, *v10, *v14;
    struct s_142badf30_32 *v12, *v13;
    struct s_142badf30_33 *v17;
    struct s_142badf30_34 *v18;
    struct s_142badf30_35 *v21;
    struct s_142badf30_36 *v22;
    uint16_t v23;

    v1 = *(uint32_u *)&g_147bdf6d8;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bdf6d8 = v2;
        *(uint64_u *)&g_147bdf6d0 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bdf6d0 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_147bdf6f0 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_147bdf6f0 == 0;
    }
    v6 = *(uint32_u *)&g_147bdf6e0 + 1;
    *(uint32_u *)&g_147bdf6e0 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_147bdf6d0;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_147bdf6d0;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_142badf30_32 *)v12->f0x18_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x18_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_147bdf6d8 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = *(uint32_u *)&g_147bdf6d8;
        }
        *(ptr_u *)&g_147bdf6d0 = v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a1 % v4;
    v17 = *(ptr_u *)&g_147bdf6e8;
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142badf30_34 *)v17->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(v7 + (v16 << 3));
        v17->f0x10_64 = v18->f0x0_64;
        v17->f0x8_32 = v17->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        *(uint128_u *)((void *)v18 + 8) = 0;
        v18->f0x18_64 = v19;
    }
    v20 = v16 << 3;
    *(ptr_u *)(*(uint64_u *)&g_147bdf6d0 + v20) = v18;
    v21 = *(ptr_u *)(*(uint64_u *)&g_147bdf6d0 + v20);
    v22 = (struct s_142badf30_36 *)sub_142bae130(*(uint32_u *)a1);
    if (v22 == NULL) {
        return;
    }
    v23 = v22->f0x8_16;
    if (v23 != 0) {
        sub_14556e270((void *)v21 + 8, v23);
        if (v22->f0x8_16 != 0) {
            v24 = 0;
            v25 = 0;
            do {
                sub_1402e3f60(v21->f0x10_64 + v25, *(uint32_u *)(v22->f0x0_64 + (v24 << 2)), 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
                v24 = v24 + 1;
                v25 = v25 + 8;
            } while (v24 < v22->f0x8_16);
        }
    }
    return;
}

void *sub_142bae130(uint32_t a1)
{
    uint32_t v1;
    struct s_142bae130_32 *v2;

    v1 = *(uint32_u *)&g_14abcdbd0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcdbc8 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142bae130_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2->f0x8_64;
}
