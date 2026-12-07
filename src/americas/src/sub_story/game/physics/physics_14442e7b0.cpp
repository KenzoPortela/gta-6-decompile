#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_140c06350.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d8b90.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_141613890.h"
#include "americas/src/sub_story/game/control/control_1416138a0.h"
#include "americas/src/sub_story/game/control/control_1416138b0.h"
#include "americas/src/sub_story/game/control/control_1416138c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14188eaa0.h"
#include "americas/src/sub_story/game/task/ai_14188ec10.h"
#include "americas/src/sub_story/game/stats/stats_1418bea80.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/audio/audio_1419780b0.h"
#include "americas/src/sub_story/game/system/system_14199ef10.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/audio/audio_1420eea50.h"
#include "americas/src/sub_story/game/audio/audio_1420eed90.h"
#include "americas/src/sub_story/game/physics/physics_14442e350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/game/animation/animation_145536e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6c30.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/weapons/weapons_145f172c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f172d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17360.h"

uint64_t sub_14442e7b0(void)
{
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6cf8))->dtor();
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6bb0))->dtor();
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6a68))->dtor();
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6920))->dtor();
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc67d8))->dtor();
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6690))->dtor();
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6548))->dtor();
    return ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6400))->dtor();
}

int32_t sub_14442e820(struct s_14442e820_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x84_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x98_32;
    *(uint64_u *)a2 = v1 * v2 + a1->f0xa4_64;
    *(uint32_u *)a3 = v2;
    return 1;
}

int8_t sub_14442e850(struct s_14442e850_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = a2 != 0;
    a1->f0x80_32 = v1;
    return v1;
}

int32_t sub_14442e860(struct s_14442e860_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(a2 != 1 || v1 != 0), 0)) {
            return v1;
        }
    } else {
        if (v1 != 1) {
            return v1;
        }
        if (*(uint8_t *)&g_149dc6318 != 0) {
            return 1;
        }
    }
    a1->f0x44_32 = a2;
    return a2;
}

struct s_14442e890_16 *sub_14442e890(void *a1, uint64_t a2)
{
    struct s_14442e890_16 *v1;

    v1 = ((struct s_141fa0080_2 *)(*(ptr_u *)a1));
    v1->f0x0_64 = a2;
    v1->f0x18_8 = 1;
    return v1;
}

int8_t sub_14442e8a0(struct s_14442e8a0_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x1c4_8, 10);
}

int32_t sub_14442e8b0(struct s_14442e8b0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1454f50f0(((struct s_140004b40_0 *)(&g_149dc6e28)));
    if ((uint8_t)v1 != 0) {
        v2 = ((char *)((void *)a1)) + 624;
        *(uint32_u *)&g_149dc6e48 = 0;
        sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e70)), ((struct s_1400548c0_2 *)(v2)), 0);
        BinkClose(a1->f0x10_64, v2, 0);
        sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e70)), 0, 1);
        *(uint32_u *)&g_149dc6e48 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc6e28)));
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_14442e930(struct s_14442e930_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x1c5_8, 3));
    return;
}

void sub_14442e940(struct s_14442e940_0 *a1)
{
    if (a1->f0x1c4_8 == 10) {
        sub_1418bea80(a1); return;
    }
    return;
}

void sub_14442e950(struct s_1411d8ba0_0 *a1)
{
    sub_1411d8b90(a1);
    sub_1419780b0(((struct s_1419780b0_0 *)(a1)), 1); return;
}

uint64_t sub_14442e970(struct s_14442e970_0 *a1, struct s_14442e970_1 *a2, uint8_t a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];

    a1->f0x20_32 = 0;
    if ((*(uint64_u *)&g_149dd6eb8 | *(uint64_u *)&g_149dd6ea8) == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a2)) + 256;
    sub_14188ec10(local_128, a2, v1);
    v2 = (void *)sub_140968480(local_128, 1);
    if (v2 == NULL) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149dc6e28)));
    v3 = a2->f0x248_32;
    v4 = sub_1419463e0(v3);
    local_130 = v4;
    local_138 = 0;
    local_13c = 0;
    if (__builtin_expect(!!(v4 != -1), 0)) {
        v5 = sub_145f172d0(v3);
    } else {
        sub_14188eaa0(v2, &local_130, a2, &local_138, ((uint64_t)(&local_13c)), ((uint64_t)(((char *)((void *)a2)) + 664)), ((uint64_t)(v1)), a3 ^ 1);
        v5 = local_138;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc6e28)));
    return v5;
}

int32_t sub_14442ea70(struct s_14442ea70_0 *a1, struct s_14442ea70_1 *a2)
{
    uint64_t v1, v5, v8, v9, v13;
    uint8_t v2;
    uint128_t v3, v4;
    uint32_t v6;
    v256_t v7;
    struct s_14442ea70_32 *v10;
    int64_t v11;
    int32_t v12;
    uint8_t local_478[40];
    uint8_t local_450[4];
    uint8_t local_44c[36];
    uint8_t local_428[32];
    uint8_t local_408[48];
    uint8_t local_3d8;
    uint8_t local_2d8[680];

    *(v256_u *)&local_408[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    memcpy(local_2d8, a2, 680);
    sub_14442ed40(((struct s_14442ed40_0 *)(local_2d8)), ((struct s_140384c90_32 *)(local_408)), local_450, local_44c);
    v1 = a2->f0x298_64;
    if (v1 != 0) {
        *(uint8_t *)&local_450[3] = *(uint8_t *)&local_450[3] | 4;
    }
    *(ptr_u *)local_428 = ((char *)((void *)a2)) + 256;
    *(uint32_u *)&local_428[8] = a2->f0x248_32;
    *(ptr_u *)&local_428[24] = a1;
    sub_14188ec10(&local_3d8, a2, ((char *)((void *)a2)) + 256);
    v2 = local_3d8;
    *(ptr_u *)&local_428[16] = &local_3d8;
    if (v2 == 0 || a2->f0x100_8 == 0) {
        return 0;
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_149dc6e28,   &v3,   &v4);
    *(uint32_u *)&g_149dc6e48 = 0;
    if (a2->f0x278_64 == -1) {
        v5 = 0;
    } else if (a2->f0x280_64 == -1) {
        v5 = 1;
    } else if (a2->f0x288_64 == -1) {
        v5 = 2;
    } else {
        if (a2->f0x290_64 != -1) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc6e28)));
            return v6;
        }
        v5 = 3;
    }
    v7 = concat256_128(v3, v4);
    *(v256_u *)&local_44c[4] = v_eq32x8(v7, v7);
    sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e70)), ((struct s_1400548c0_2 *)(((char *)((void *)a2)) + 600)), 0);
    sub_1416138c0(((struct s_1400548c0_2 *)(g_149dc6e50)), ((struct s_1400548c0_2 *)(((char *)((void *)a2)) + 632)), 0);
    v8 = *(uint32_u *)local_450;
    *(uint16_u *)&g_146d30fe6 = a2->f0x252_16;
    v9 = BinkOpenWithOptions(v1 != 0 ? v1 : (uint64_t)local_428, local_408, v8);
    a1->f0x50_64 = v9;
    if (v9 != 0) {
        BinkGetFrameBuffersInfo(v9, ((char *)((void *)a1)) + 88);
        v10 = (struct s_14442ea70_32 *)a1->f0x50_64;
        a1->f0x1f8_64 = a1->f0x5c_64;
        a1->f0x200_8 = a1->f0xb8_32 != 0;
        a1->f0x201_8 = a1->f0xa8_32 != 0;
        v11 = v10->f0x18_32;
        a1->f0x204_f32 = (float)(int64_t)(uint64_t)v10->f0x14_32 / (float)v11;
        a1->f0x208_32 = v10->f0x8_32;
        BinkClose(v10, v11);
        a1->f0x50_64 = 0;
    }
    a1->f0x234_32 = a2->f0x218_32;
    v12 = *(uint32_u *)&g_149dc6e48;
    v13 = (int64_t)(v12 < 3 ? v12 : 3) << 3;
    *(uint64_u *)(local_478 + v13 + 48) = *(uint64_u *)(g_149dc6e50 + v13);
    sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e70)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(g_149dc6e50)), 0, 1);
    *(uint16_u *)&g_146d30fe6 = 0xffff;
    *(uint32_u *)&g_149dc6e48 = 0;
    if (a2->f0x278_64 == -1) {
        a2->f0x278_64 = *(uint64_u *)&local_44c[4];
    }
    if (a2->f0x280_64 == -1) {
        a2->f0x280_64 = *(uint64_u *)&local_44c[12];
    }
    if (a2->f0x288_64 == -1) {
        a2->f0x288_64 = *(uint64_u *)&local_44c[20];
    }
    if (a2->f0x290_64 == -1) {
        a2->f0x290_64 = *(uint64_u *)&local_44c[28];
    }
    v6 = ((uint64_t)&a2->f0x278_64 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(((char *)((void *)a2)) + 632 + (v5 << 3)) != -1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc6e28)));
    return v6;
}

void sub_14442ed40(struct s_14442ed40_0 *a1, struct s_14442ed40_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3;
    uint8_t v2;

    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = a1->f0x210_32;
    *(uint32_u *)a3 = v1 | 0x440;
    if (__builtin_expect(!!(a1->f0x251_8 == 1), 0)) {
        *(uint32_u *)a3 = v1 | 0x448;
    }
    *(uint32_u *)a4 = a1->f0x218_32;
    v2 = a1->f0x214_8;
    a2->f0x1c_32 = (uint32_t)v2 ^ 1;
    a2->f0x20_64 = v2 == 0 ? (uint64_t)a4 : 0;
    v3 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v3 | 0x4000;
    if (a1->f0x250_8 == 1) {
        *(uint32_u *)a3 = v3 | 0x8204000;
    }
    return;
}

void sub_14442edc0(struct s_14442ee40_0 *a1, void *a2)
{
    uint8_t local_3f8[16];
    uint8_t local_3e0[544];
    uint8_t local_1c0[56];
    uint8_t local_188[32];
    uint8_t local_168[336];

    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1c0)));
    sub_1416138c0(((struct s_1400548c0_2 *)(local_188)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_168)), 0, 1);
    *(ptr_u *)&local_3f8[8] = a1;
    memcpy(local_3e0, a2, 680);
    *(uint8_t *)local_3f8 = 2;
    sub_14442ee40(a1);
    sub_1420eebc0(local_3f8);
    return;
}

void sub_14442ee40(struct s_14442ee40_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x1c4_8, 2));
    return;
}

void sub_14442ee50(struct s_14442ef10_0 *a1, void *a2)
{
    uint8_t local_400[564];
    uint8_t local_1c8[52];
    uint8_t local_190[32];
    uint8_t local_170[56];

    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1c8)));
    *(uint8_t *)&local_400[24] = 0;
    *(uint8_t *)&local_400[280] = 0;
    *(uint32_u *)&local_400[560] = 0;
    *(uint128_u *)&local_400[536] = 0;
    *(uint64_u *)&local_400[551] = 0;
    *(uint64_u *)&local_1c8[40] = 0;
    *(uint32_u *)&local_1c8[48] = 0xffff0000;
    sub_1416138c0(((struct s_1400548c0_2 *)(local_190)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_170)), 0, 1);
    *(uint64_u *)&local_170[32] = 0;
    *(uint8_t *)&local_170[40] = 0;
    *(ptr_u *)&local_400[8] = a1;
    *(ptr_u *)&local_170[48] = a2;
    *(uint8_t *)local_400 = 4;
    sub_14442ef10(a1);
    sub_1420eebc0(local_400);
    return;
}

int8_t sub_14442ef10(struct s_14442ef10_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x1c4_8, 4);
}

void sub_14442ef20(struct s_14442ef20_0 *a1, struct s_14442ef20_1 *a2)
{
    bool v1;
    uint8_t local_2b8[672];

    if (__builtin_expect(!!((*(uint64_u *)&g_149dd6eb8 | *(uint64_u *)&g_149dd6ea8) == 0), 1)) {
        return;
    }
    *(uint16_u *)&g_146d30fe6 = a2->f0x252_16;
    if (a2->f0x200_64 == 0) {
        if (a2->f0x215_8 == 0) {
            a1->f0x23e_8 = 0;
            sub_1419463d0(a1, 3);
            return;
        }
        memcpy(local_2b8, a2, 680);
        sub_14442e970(a1, ((struct s_140c9ef60_32 *)(local_2b8)), 1);
        v1 = *(uint64_u *)&local_2b8[664] != 0;
        a1->f0x23e_8 = v1;
        if (!v1) {
            sub_1419463d0(a1, 3);
            return;
        }
    } else {
        a1->f0x23e_8 = 1;
    }
    sub_14442efd0(a1);
    sub_14442e930(a1);
    return;
}

int8_t sub_14442efd0(struct s_14442efd0_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x1c4_8, 3);
}

void sub_14442efe0(struct s_14442efe0_0 *a1, struct s_14442efe0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint32_u *)&g_149dc6e48 = 0;
    sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e70)), ((struct s_1400548c0_2 *)(((char *)((void *)a2)) + 600)), 0);
    sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e50)), ((struct s_1400548c0_2 *)(((char *)((void *)a2)) + 632)), 0);
    *(uint16_u *)&g_146d30fe6 = a2->f0x252_16;
    a1->f0x50_64 = BinkOpenWithOptions(a3, a4, v1);
    sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e70)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(&g_149dc6e50)), 0, 1);
    *(uint16_u *)&g_146d30fe6 = 0xffff;
    *(uint32_u *)&g_149dc6e48 = 0;
    return;
}

void sub_14442f0a0(struct s_14442f0a0_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x1c4_8, 7));
    return;
}

int8_t sub_14442f0b0(struct s_14442f0b0_0 *a1, struct s_14442f0b0_1 *a2)
{
    struct s_14442f0b0_32 *v1;
    uint8_t v2, v3, v4;
    struct s_1420eed90_1 *v5;

    v1 = (struct s_14442f0b0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint16_u *)&g_146d30fe6 = 0xffff;
        return v2;
    }
    if (a2->f0x214_8 == 0) {
        v3 = (int32_t)v1->f0x38_32 > 0;
    } else {
        v3 = 0;
    }
    a1->f0x230_8 = v3;
    v4 = v3 | a1->f0x1ca_8;
    a1->f0x1ca_8 = v4;
    a1->f0x1e6_8 = v4;
    a1->f0x20_32 = a2->f0x24c_32;
    a1->f0x238_32 = a2->f0x248_32;
    v5 = (struct s_1420eed90_1 *)a2->f0x208_64;
    a1->f0x48_8 = v5 != NULL;
    if (a2->f0x250_8 == 0) {
        sub_1420eed90(a1, v5);
        if (a1->f0x190_8 == 0) {
            v2 = 0;
            *(uint16_u *)&g_146d30fe6 = 0xffff;
            return v2;
        }
    } else {
        a1->f0x190_8 = 0;
        a1->f0x198_8 = 1;
    }
    sub_14442f160(a1);
    v2 = 1;
    *(uint16_u *)&g_146d30fe6 = 0xffff;
    return v2;
}

void sub_14442f160(struct s_14442f160_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x1c4_8, 8));
    return;
}

void sub_14442f170(uint32_t a1, void *a2, void *a3, uint16_t a4)
{
    uint8_t local_410[564];
    uint8_t local_1d8[52];
    uint8_t local_1a0[32];
    uint8_t local_180[41];
    uint8_t local_148[275];

    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1d8)));
    *(uint8_t *)&local_410[24] = 0;
    *(uint8_t *)&local_410[280] = 0;
    *(uint32_u *)&local_410[560] = 0;
    *(uint128_u *)&local_410[536] = 0;
    *(uint64_u *)&local_410[551] = 0;
    *(uint64_u *)&local_1d8[40] = 0;
    *(uint32_u *)&local_1d8[48] = 0xffff0000;
    sub_1416138c0(((struct s_1400548c0_2 *)(local_1a0)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_180)), 0, 1);
    *(uint64_u *)&local_180[32] = 0;
    *(uint8_t *)&local_180[40] = 0;
    *(uint8_t *)local_410 = 3;
    *(ptr_u *)&local_148[264] = a3;
    memcpy(local_148, a2, 264);
    *(uint32_u *)&local_1d8[40] = a1;
    *(uint16_u *)&local_148[272] = a4;
    *(uint8_t *)&local_148[274] = 1;
    sub_1420eebc0(local_410);
    return;
}

void sub_14442f260(void *a1, void *a2)
{
    uint8_t local_3f8[16];
    uint8_t local_3e0[544];
    uint8_t local_1c0[56];
    uint8_t local_188[32];
    uint8_t local_168[336];

    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1c0)));
    sub_1416138c0(((struct s_1400548c0_2 *)(local_188)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_168)), 0, 1);
    *(ptr_u *)&local_3f8[8] = a1;
    memcpy(local_3e0, a2, 680);
    *(uint8_t *)local_3f8 = 0;
    sub_1420eebc0(local_3f8);
    return;
}

uint64_t sub_14442f2e0(struct s_14442f2e0_0 *a1)
{
    a1->f0x1e4_8 = 0;
    a1->f0x1c7_8 = 0;
    if (a1->f0x1c4_8 == 9) {
        BinkPause(a1->f0x50_64, 1);
        a1->f0x1cc_64 = 0x100000001;
    }
    a1->f0x1d8_32 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141613890)(a1, 1)));
}

__regs_t sub_14442f340(struct s_14442f340_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1, v4, v6, v7, v14, v17, v19;
    uint64_t v2, v5, v8, v9;
    uint32_t v3, v11, v12, v13, v15, v16, v18, v20, v21, v22, v23;
    struct s_14442f340_32 *v10;

    v1 = a1->f0x1c4_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != 9) {
        return __regs(  v2,   xmm0);
    }
    if (a1->f0x1b5_8 == 1) {
        v3 = *(uint32_u *)(a1->f0x50_64 + 16);
        a1->f0x1d0_32 = v3;
        v2 = v3;
    }
    if (a1->f0x1e4_8 == 1) {
        if (a1->f0x1e5_8 == 0 && a1->f0x1cc_32 == 0) {
            a1->f0x1c7_8 = 0;
            BinkPause(a1->f0x50_64, 1,   &xmm0,   &v2);
        }
    }
    v4 = a1->f0x1c9_8;
    if (v4 == a1->f0x1e5_8) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        a1->f0x1e5_8 = v4;
        BinkSetWillLoop(a1->f0x50_64, v4,   &xmm0,   &v5);
    }
    v6 = a1->f0x1c7_8;
    v2 = (v5 & 0xffffffffffffff00) | v6;
    a1->f0x1e6_8 = a1->f0x1ca_8;
    if (v6 == a1->f0x1c8_8) {
        v7 = v2;
    } else {
        BinkWait(a1->f0x50_64,   &xmm0,   &v8);
        v2 = (v8 & 0xffffffffffffff00) | a1->f0x1c7_8;
        v7 = a1->f0x1c8_8;
    }
    if ((v7 & 1) == 0 && ((uint8_t)v2 & 1) != 0) {
        BinkPause(a1->f0x50_64, 0,   &xmm0,   &v9);
        v2 = (v9 & 0xffffffffffffff00) | a1->f0x1c7_8;
    }
    a1->f0x1c8_8 = v2;
    if (((uint8_t)v2 & 1) != 0) {
        v10 = (struct s_14442f340_32 *)a1->f0x50_64;
        if (v10 != NULL && v10->f0x11c_32 != 0) {
            BinkPause(v10, 0,   &xmm0,   &v2);
        }
    }
    v11 = a1->f0x1cc_32;
    if (v11 != 0) {
        v12 = v11 + 1;
        if (v12 == a1->f0x1d0_32) {
            v2 = v12;
        } else {
            sub_1416138a0(a1, v11);
            a1->f0x1cc_32 = 0;
            v2 = v12;
        }
    }
    if (a1->f0x1c7_8 != 1) {
        v13 = a1->f0x1dc_32;
        if (v13 < 2) {
            return __regs(  v2,   xmm0);
        }
        return __tailcall(sub_1416138b0(a1, v13));
    }
    v14 = a1->f0x1d4_8;
    a1->f0x1ec_8 = v14;
    if (v14 == 1) {
        v15 = a1->f0x1dc_32;
        v16 = a1->f0x1d0_32;
        v17 = v15 < v16;
        v18 = v16 - v15;
        v19 = (v18 < 4) & v17;
        if ((~((v18 > 3) & v17) & ((int32_t)(v15 - v16) < 5)) != 0) {
            v20 = v15;
            v21 = v16;
        } else {
            sub_1416138a0(a1, v15);
            v20 = a1->f0x1dc_32;
            v21 = a1->f0x1d0_32;
        }
        v22 = a1->f0x1e8_32;
        sub_1416138b0(a1, v22 != 0 ? v22 + 1 : (v19 != 0 ? v21 : v20));
        if (a1->f0x1f0_32 == 0) {
            sub_1416138b0(a1, 1);
        }
    }
    v23 = a1->f0x1e0_32;
    a1->f0x1f4_32 = v23;
    v2 = v23;
    v13 = a1->f0x1dc_32;
    if (v13 >= 2) {
        return __tailcall(sub_1416138b0(a1, v13));
    }
    return __regs(  v2,   xmm0);
}

float sub_14442f530(struct s_14442f530_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x1c4_8 != 9) {
        v1 = 0;
    } else if (a1->f0x208_32 < 2) {
        v1 = 0;
    } else {
        v2 = sub_140c06950(a1);
        v1 = as_u32((float)(int64_t)(uint64_t)((uint32_t)v2 - 1) * 100.0f / (float)(int64_t)(uint64_t)(a1->f0x208_32 - 1));
    }
    return as_f32(v1);
}

int32_t sub_14442f580(struct s_14442f580_0 *a1, uint128_t a2)
{
    int32_t v1, v4, v5, v7, v8, v9;
    float v2;
    int64_t v3;
    uint64_t v6;

    v1 = a1->f0x208_32;
    v2 = a1->f0x204_f32;
    v3 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(fmodf(a2, (float)(int64_t)(uint64_t)v1 / v2))) * v2);
    v4 = v3 + 1;
    v5 = (uint32_t)v3 == -1 ? 1 : (v4 >= v1 ? v1 : v4);
    v6 = BinkGetKeyFrame(a1->f0x50_64, v5, 2);
    v7 = a1->f0x208_32;
    if ((((uint32_t)v6 == v7) | ((uint32_t)v6 < 2)) != 0) {
        v8 = v5;
    } else {
        v9 = (uint32_t)v6 - v5 < 10 ? (uint32_t)v6 : v5;
        v8 = v9 == 0 ? 1 : (v9 < v7 ? v9 : v7);
    }
    return v8;
}

int8_t sub_14442f620(struct s_14442f620_0 *a1)
{
    a1->f0x1d4_8 = 1;
    *(uint8_t *)&g_149dc6318 = 1;
    return 1;
}

__regs_t sub_14442f630(struct s_14442f630_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v5;
    int64_t v3;
    uint128_t v4;
    uint64_t v6, v7;

    a1->f0x1d8_32 = a2;
    v1 = a1->f0x208_32;
    v2 = (float)(int64_t)(uint64_t)(a2 + 1) * 0.001f * a1->f0x204_f32;
    v3 = f32_to_i64_trunc(f32_round_ceil(v2));
    if (((v1 == (uint32_t)v3) | ((a1->f0x1dc_32 < (uint32_t)v3) | (a1->f0x1ca_8 ^ 1))) != 0) {
        v4 = insert128(xmm0, as_u32(v2), 0, 32);
    } else {
        v5 = v2 - (float)(int64_t)(uint64_t)(uint32_t)v3;
        v4 = insert128(xmm0, as_u32(v5), 0, 32);
        if (v5 > 0.8f) {
            v3 = (uint32_t)v3 + 1;
        }
    }
    if (a1->f0x1e5_8 != 1) {
        v6 = (uint32_t)v3 < v1 ? (uint32_t)v3 : v1;
        v7 = v3;
    } else {
        v7 = (uint32_t)v3 / v1;
        v6 = (uint32_t)v3 % v1;
    }
    sub_141613890(((struct s_1402ef0e0_0 *)(a1)), v6);
    if (__builtin_expect(!!(a1->f0x1dc_32 == 0), 0)) {
        return __tailcall(sub_141613890(((struct s_1402ef0e0_0 *)(a1)), 1));
    }
    return __regs(  v7,   v4);
}

void sub_14442f6e0(struct s_14442f6e0_0 *a1, uint8_t a2)
{
    struct s_14442f6e0_32 *v1;
    uint32_t v2, v3;

    a1->f0x1d4_8 = 0;
    if (a2 != 0) {
        sub_1411d8b90(a1); return;
    }
    a1->f0x1d8_32 = 0;
    sub_141613890(((struct s_1402ef0e0_0 *)(a1)), 1);
    sub_1416138b0(((struct s_1402ef0e0_0 *)(a1)), 1);
    v1 = (struct s_14442f6e0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v3 = v2 == -1 ? 1 : v2 + 1;
        a1->f0x1cc_32 = v3;
        if (v3 > v1->f0xc_32) {
            a1->f0x1cc_32 = a1->f0x1e5_8 != 0 ? 1 : v2;
        }
    }
    return;
}

void sub_14442f760(struct s_14442f760_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    int64_t v2;
    void *v3;
    uint8_t local_88[61];

    if (a1->f0x198_8 != 0) {
        return;
    }
    if ((int32_t)a1->f0x58_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = ((char *)((void *)a1)) + (v1 << 1);
            if (*(uint32_u *)(((char *)(v3)) + 120) != 0) {
                v4 = *(uint64_u *)(a1->f0x160_64 + v1);
                *(uint128_u *)&local_88[12] = 0;
                *(uint128_t *)local_88 = 0;
                *(uint64_u *)&local_88[48] = v4;
                *(uint128_u *)&local_88[32] = 0;
                *(uint32_u *)&local_88[56] = 0;
                *(uint8_t *)&local_88[60] = 2;
                if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_88))) != 0) {
                    *(uint64_u *)(((char *)(v3)) + 112) = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(v3)) + 124) = *(uint32_u *)&local_88[8];
                    sub_144e8abe0(((struct s_140b96f50_2 *)(local_88)));
                }
            }
            if (*(uint32_u *)(((char *)(v3)) + 136) != 0) {
                v5 = *(uint64_u *)(a1->f0x160_64 + v1 + 8);
                *(uint128_u *)&local_88[12] = 0;
                *(uint128_t *)local_88 = 0;
                *(uint64_u *)&local_88[48] = v5;
                *(uint128_u *)&local_88[32] = 0;
                *(uint32_u *)&local_88[56] = 0;
                *(uint8_t *)&local_88[60] = 2;
                if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_88))) != 0) {
                    *(uint64_u *)(((char *)(v3)) + 128) = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(v3)) + 140) = *(uint32_u *)&local_88[8];
                    sub_144e8abe0(((struct s_140b96f50_2 *)(local_88)));
                }
            }
            if (*(uint32_u *)(((char *)(v3)) + 152) != 0) {
                v6 = *(uint64_u *)(a1->f0x160_64 + v1 + 16);
                *(uint128_u *)&local_88[12] = 0;
                *(uint128_t *)local_88 = 0;
                *(uint64_u *)&local_88[48] = v6;
                *(uint128_u *)&local_88[32] = 0;
                *(uint32_u *)&local_88[56] = 0;
                *(uint8_t *)&local_88[60] = 2;
                if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_88))) != 0) {
                    *(uint64_u *)(((char *)(v3)) + 144) = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(v3)) + 156) = *(uint32_u *)&local_88[8];
                    sub_144e8abe0(((struct s_140b96f50_2 *)(local_88)));
                }
            }
            if (*(uint32_u *)(((char *)(v3)) + 168) != 0) {
                v7 = *(uint64_u *)(a1->f0x160_64 + v1 + 24);
                *(uint128_u *)&local_88[12] = 0;
                *(uint128_t *)local_88 = 0;
                *(uint64_u *)&local_88[48] = v7;
                *(uint128_u *)&local_88[32] = 0;
                *(uint32_u *)&local_88[56] = 0;
                *(uint8_t *)&local_88[60] = 2;
                if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_88))) != 0) {
                    *(uint64_u *)(((char *)(v3)) + 160) = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(v3)) + 172) = *(uint32_u *)&local_88[8];
                    sub_144e8abe0(((struct s_140b96f50_2 *)(local_88)));
                }
            }
            if (*(uint32_u *)(((char *)(v3)) + 184) == 0) goto continue_b18;
            v8 = *(uint64_u *)(a1->f0x160_64 + v1 + 32);
            *(uint128_u *)&local_88[12] = 0;
            *(uint128_t *)local_88 = 0;
            *(uint64_u *)&local_88[48] = v8;
            *(uint128_u *)&local_88[32] = 0;
            *(uint32_u *)&local_88[56] = 0;
            *(uint8_t *)&local_88[60] = 2;
            if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_88))) != 0) {
                *(uint64_u *)(((char *)(v3)) + 176) = *(uint64_u *)local_88;
                *(uint32_u *)(((char *)(v3)) + 188) = *(uint32_u *)&local_88[8];
                sub_144e8abe0(((struct s_140b96f50_2 *)(local_88)));
            }
        continue_b18:
            v2 = v2 + 1;
            v1 = v1 + 40;
        } while (v2 < (int32_t)a1->f0x58_32);
    }
    BinkRegisterFrameBuffers(a1->f0x50_64, ((char *)((void *)a1)) + 88);
    a1->f0x1b8_8 = 0;
    return;
}

int8_t sub_14442f9e0(struct s_14442f9e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x1ec_8 != 0), 0)) {
        if (a1->f0x1b5_8 != 1) {
            v1 = 0;
        } else {
            v2 = *(uint32_u *)(a1->f0x50_64 + 16);
            v1 = v2 == a1->f0x1f0_32;
        }
    } else {
        v3 = BinkWait(a1->f0x50_64);
        v1 = (uint32_t)v3 != 0;
    }
    return v1;
}

int8_t sub_14442fa20(struct s_14442fa20_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v5;
    struct s_14442fa20_32 *v4;
    bool v6;

    if (a1->f0x1ec_8 == 0) {
        v1 = BinkShouldSkip(a1->f0x50_64);
        v2 = (uint32_t)v1 != 0;
    } else {
        v3 = a1->f0x1f0_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return 0;
        }
        v4 = (struct s_14442fa20_32 *)a1->f0x50_64;
        v5 = v4->f0x10_32;
        v6 = v5 < v3;
        if (v5 == v3) {
            return 0;
        }
        v2 = 1;
        if (__builtin_expect(!!(v6 || (a1->f0x1e5_8 == 1 && v3 <= 5 && v4->f0x8_32 - v5 < 11)), 0)) {
            return v2;
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14442fa80(void)
{
    uint32_t v1, v3, v10;
    int64_t v2, v4, v6, v7, v8, v11, v16;
    bool v5, v9, v17;
    uint8_t v12;
    struct s_14442fa80_32 *v13;
    uint64_t v14, v15;
    uint64_t local_428;
    uint8_t local_420[16];
    uint8_t local_408[688];
    uint8_t local_158[275];

    for (;;) {
    break_b1:
        v1 = ((uint32_t)*(uint64_u *)&g_149dd6e88 >> 7) & 0xffffff;
        if (v1 != 0) {
            v2 = *(uint64_u *)&g_149dd6e88;
            v3 = v1;
            for (;;) {
                if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                    pause();
                    v2 = *(uint64_u *)&g_149dd6e88;
                } else {
                    v4 = atomic_cas64((uint64_t)&g_149dd6e88, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                    v5 = v2 == v4;
                    v6 = v5 ? v2 : v4;
                    if (v2 == v6) goto L_b13;
                    v2 = v6;
                }
                if (v3 == 1) break;
                v3 = v3 - 1;
            }
        }
        v7 = *(uint64_u *)&g_149dd6e88;
        do {
            local_428 = v7;
            for (; v7 <= 4294967295; v7 = local_428) {
                if ((uint8_t)sub_140006180(&g_149dd6e88, 1, &local_428) != 0) goto L_b13;
            }
            v8 = atomic_cas64((uint64_t)&g_149dd6e88, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
        } while (local_428 != (uint64_t)v7);
    L_b13:
        sub_144e9b640(((struct s_140c75480_0 *)(&g_149dd6e60)));
        v10 = *(uint32_u *)&g_149dd6e7c;
        *(uint32_u *)&g_149dd6e7c = v10 + 1;
        if (__builtin_expect(!!(v10 == 65), 0)) {
            *(uint32_u *)&g_149dd6e7c = 0;
        }
        memcpy(local_420, ((char *)((void *)&g_149dc6ea0)) + (int64_t)*(int32_u *)&g_149dd6e7c * 992, 992);
        *(uint32_u *)&g_149dd6e80 = *(uint32_u *)&g_149dd6e80 - 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_149dd6e60)));
        v11 = *(uint64_u *)&g_149dc6e98;
        for (;;) {
            local_428 = v11;
            for (; v11 <= -1; v11 = local_428) {
                if ((uint8_t)sub_1400062d0(&g_149dc6e98, 1, &local_428) == 0) continue;
            L_b20:
                v12 = *(uint8_t *)local_420;
                if (__builtin_expect(!!(v12 <= 5), 1)) {
                    v13 = ((struct s_140060330_0 *)(*(ptr_u *)&local_420[8]));
                    v14 = *(int32_u *)(g_146767d1c + ((uint64_t)v12 << 2)) + (uint64_t)g_146767d1c;
                    switch ((uint64_t)v12) {
                    case 0:
                        sub_14199ef10(v13, ((struct s_14199ef20_1 *)(local_408)));
                        goto break_b1;
                    case 1:
                        for (;;) {
                            if ((uint8_t)sub_14442e8b0(((struct s_140001830_35 *)(local_420))) != 0) break;
                            Sleep(1);
                        }
                        goto break_b1;
                    case 2:
                        sub_14442ef20(v13, ((struct s_14442ef20_1 *)(local_408)));
                        goto break_b1;
                    case 3:
                        break;
                    case 4:
                        v15 = sub_14442ea70(v13, ((struct s_14442ea70_1 *)(*(uint64_u *)&local_408[680])));
                        if (v13->f0x1c4_8 == 11) goto break_b1;
                        v13->f0x23d_8 = v15;
                        sub_14442fd00(v13);
                        goto break_b1;
                    case 5:
                        return v14;
                    default:
                        __unreachable();
                    }
                }
                ((fn_t)*(uint64_u *)&g_149dd6ec0)(&g_149dd6ea8, *(uint8_t *)&local_158[274], local_158, *(uint64_u *)*(uint64_u *)&local_158[264], *(uint32_u *)&local_408[584], *(uint16_u *)&local_158[272], 0);
                goto break_b1;
            }
            v16 = atomic_cas64((uint64_t)&g_149dc6e98, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v17 = v11 == v16;
            v11 = v17 ? v11 : v16;
            if (local_428 == (uint64_t)v11) goto L_b20;
        }
    }
}

void sub_14442fce0(void)
{
    sub_145f17360(0);
    BinkSetSoundSystem(sub_145f172c0, 0); return;
}

int8_t sub_14442fd00(struct s_14442fd00_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x1c4_8, 5);
}

void sub_14442fd10(void)
{
    uint32_t v1;
    uint8_t local_408[564];
    uint8_t local_1d0[52];
    uint8_t local_198[32];
    uint8_t local_178[41];
    uint8_t local_148[288];

    *(uint8_t *)local_408 = 5;
    *(uint128_u *)&local_408[8] = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1d0)));
    *(uint8_t *)&local_408[24] = 0;
    *(uint8_t *)&local_408[280] = 0;
    *(uint32_u *)&local_408[560] = 0;
    *(uint128_u *)&local_408[536] = 0;
    *(uint64_u *)&local_408[551] = 0;
    *(uint64_u *)&local_1d0[40] = 0;
    *(uint32_u *)&local_1d0[48] = 0xffff0000;
    sub_1416138c0(((struct s_1400548c0_2 *)(local_198)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_178)), 0, 1);
    *(uint64_u *)&local_178[32] = 0;
    *(uint8_t *)&local_178[40] = 0;
    memset(local_148, 0, 283);
    sub_1420eebc0(local_408);
    sub_145b32780(((void *)(*(uint64_u *)&g_149dc6e90)));
    v1 = *(uint32_u *)&g_149dd6ea4;
    if (v1 != 0) {
        BinkRequestStopAsyncThreadsMulti(&g_149dd6e90, v1);
        BinkWaitStopAsyncThreadsMulti(&g_149dd6e90, *(uint32_u *)&g_149dd6ea4);
    }
    *(uint32_u *)&g_149dd6ea0 = 0;
    *(uint32_u *)&g_149dd6ea4 = 0;
    BinkFreeGlobals();
    return;
}

void sub_14442fe20(struct s_14442fe20_0 *a1, struct s_14199ef20_1 *a2)
{
    if ((uint8_t)sub_14199ef10(a1, a2) != 0) {
        if ((uint8_t)sub_14442f0b0(a1, a2) != 0) {
            sub_145536e00(a1);
        }
    }
    return;
}
