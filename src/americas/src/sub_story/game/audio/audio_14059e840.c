#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/stats/stats_140fea710.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e15a0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3c0.h"
#include "americas/src/sub_story/game/audio/audio_1440c73b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_14530f0b0.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"

void *sub_14059e840(struct s_14530f130_1 *a1, struct s_14059ec00_1 *a2, uint64_t a3, struct s_14059e840_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14059ec00_3 *v1;
    struct s_14059e840_33 *v2;
    bool v3;
    struct s_14059e840_32 *v4;
    void *v5;
    struct s_14059f250_1 *v6;

    v1 = (struct s_14059ec00_3 *)a5;
    v2 = (struct s_14059e840_33 *)a6;
    v3 = a4 == NULL;
    if (!v3) {
        if ((uint8_t)sub_144fa4c80(a4, 45) != 0) {
            return NULL;
        }
        v4 = (struct s_14059e840_32 *)sub_144fa4e80(a4->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_14059e9a0(v4->f0x278_32, v4->f0x290_8, 0) != 0) {
                return NULL;
            }
        }
        if ((uint8_t)sub_14530eff0(a4, 43) != 0) {
            return NULL;
        }
        if (a4->f0x30_8 == 4) {
            if ((uint8_t)sub_14530f130(a4, a1, 0) != 0) {
                return NULL;
            }
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!(v2->f0x1050_64 != 0), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_14059f130)((void *)v2 + 4176,   &v5);
            if (v5 != NULL) {
                return v5;
            }
        }
        v5 = (void *)sub_14059ec00(a1, a2, a3, v1);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            return v5;
        }
        v5 = (void *)sub_14059efa0(v1, v2);
    } else {
        v5 = (void *)sub_14059ec00(a1, a2, a3, v1);
    }
    if (((v5 != NULL) | v3) != 0) {
        return v5;
    }
    v6 = (struct s_14059f250_1 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a4, 0);
    if (v6 != NULL) {
        return sub_14059f250(v1, v6);
    }
    return NULL;
}

int8_t sub_14059e9a0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = 1;
    if ((a2 & 1) == 0 && (a3 != 0 || a1 - 1 >= *(uint32_u *)&g_14abbef40)) {
        v1 = 0;
    }
    return v1;
}

void sub_14059e9c0(struct s_14059e9c0_0 *a1, struct s_14059eb10_1 *a2, void *a3)
{
    struct s_14059e9c0_32 *v1;
    uint32_t v2, v3, v10;
    uint16_t v4;
    struct s_14059e9c0_33 *v5, *v7;
    uint64_t v6, v8;
    void *v9;
    uint8_t local_130[258];

    v1 = (struct s_14059e9c0_32 *)sub_14059eb10(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            v3 = 0x99f31749;
        } else {
            v4 = a1->f0x1c8_16;
            if (v4 == 0) {
                v3 = v2;
            } else {
                v5 = (struct s_14059e9c0_33 *)a1->f0x1c0_64;
                v6 = v4;
                v7 = v5;
                do {
                    v8 = v6 >> 1;
                    v9 = (void *)v7 + (v8 << 4);
                    v10 = *(uint32_u *)v9;
                    v6 = v10 >= v2 ? v8 : ~v8 + v6;
                    v7 = (struct s_14059e9c0_33 *)(v10 < v2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 4)), 0)) {
                    v3 = v2;
                } else {
                    if (v7->f0x0_32 == v2) {
                        *(uint64_u *)a3 = v7->f0x8_64;
                        return;
                    }
                    v3 = v2;
                }
            }
        }
    } else {
        v3 = 0x99f31749;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    sub_14530f0b0(local_130, sub_1400ff260(a1->f0x1d8_64, a1->f0x1e0_16, v3), a3);
    return;
}

void *sub_14059eb10(struct s_14059eb10_0 *a1, struct s_14059eb10_1 *a2)
{
    struct s_14059eb10_32 *v1;
    uint64_t v2, v4;
    struct s_14059eb10_33 *v3;
    void *v5;

    if (__builtin_expect(!!((uint8_t)sub_144fa4d10(a2) == 0), 1)) {
        v1 = (struct s_14059eb10_32 *)a2->f0x20_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = v1->f0x60_64;
        }
        return sub_14059eba0(a1->f0x128_64, a1->f0x130_16, v2);
    }
    v3 = (struct s_14059eb10_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 1);
    if (v3 != NULL) {
        v4 = v3->f0x30_64;
        if (v4 != 0) {
            v5 = (void *)sub_14059eba0(a1->f0x128_64, a1->f0x130_16, v4);
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    v1 = (struct s_14059eb10_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    return sub_14059eba0(a1->f0x128_64, a1->f0x130_16, v2);
}

void *sub_14059eba0(struct s_14059eba0_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_14059eba0_0 *v2;
    void *v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint64_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_14059eba0_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_64 == a3) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}

uint64_t sub_14059ec00(void *a1, struct s_14059ec00_1 *a2, uint64_t a3, struct s_14059ec00_3 *a4)
{
    uint32_t v1, v3;
    struct s_14059ec00_32 *v2;
    uint64_t v4, v5, v6;
    void *v7;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a4->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab7f650;
        sub_1410fadd0(v2->f0x2c8_64, v2->f0x2d0_16, &local_40, v1, a1, a2, a3);
        v3 = local_40;
        if (v3 != 0) {
            sub_14059ee70(&local_3c, 1);
            sub_14059ed00(local_28, v3);
            v4 = local_3c;
            v5 = 1;
            v6 = (uint64_t)local_28;
            v7 = (void *)sub_14059ee90(v4, v5, v6);
            return (uint64_t)v7;
        }
    }
    if (a2 == NULL || (a4->f0x94_32 & 0x400000) == 0) {
        return 0;
    }
    if (a2->f0x30_8 == 2) {
        if ((uint8_t)sub_14059eec0(a2, 1) != 0) {
            sub_14059ee70(&local_40, 1);
            sub_14059ed00(local_38, 0xbf81da9d);
            v4 = local_40;
            v5 = 1;
            v6 = (uint64_t)local_38;
            v7 = (void *)sub_14059ee90(v4, v5, v6);
            return (uint64_t)v7;
        }
    }
    return 0;
}

void sub_14059ed00(struct s_143d9a3c0_0 *a1, uint32_t a2)
{
    sub_143d9a3c0(a1, a2); return;
}

int32_t sub_14059ed10(struct s_14059ed10_0 *a1)
{
    struct s_14059ed10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14059ed10_32 *)sub_144fa4e80(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_14059e9a0(v1->f0x278_32, v1->f0x290_8, 0);
        }
    }
    return 0;
}

void sub_14059ed50(void *a1, struct s_14059ed50_1 *a2)
{
    uint32_t v1, v3;
    struct s_14059ed50_32 *v2;
    struct s_14059ed50_33 *v4;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14059ed50_32 *)sub_144fa4e80(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x2c8_32;
            if (v3 != 0) {
                v1 = v3;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
        v4 = (struct s_14059ed50_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = v4->f0xd8_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_14059edb0(struct s_14059edb0_0 *a1)
{
    uint8_t v1;
    struct s_14059edb0_32 *v2;
    uint64_t v3;

    v1 = 1;
    if ((a1->f0xb0_8 & 2) != 0 || (a1->f0x34_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_14059edb0_32 *)sub_144e258f0(a1);
    if (v2 != NULL) {
        v3 = sub_144e34620(v2->f0x170_64);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return (v2->f0x1bb_8 & 0x20) >> 5;
        }
    }
    return 0;
}

int32_t sub_14059ee00(struct s_14059ee00_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14059ee50_0 *v3;

    if (a1 != NULL) {
        v1 = sub_144e8f2f0(a1, &g_14ab45dd0);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        v3 = (struct s_14059ee50_0 *)sub_144fa4e80(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14059ee50(v3) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_14059ee50(struct s_14059ee50_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x2a8_8 == 0) {
        if (a1->f0x258_32 == 0) {
            v1 = a1->f0x278_32 != 0;
        }
    }
    return v1;
}

void sub_14059ee70(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 1;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1463b6ba8 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_14059ee90(uint32_t a1, uint32_t a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    return (void *)sub_140fea710(a1, 0, a2, shadow_2);
}

int32_t sub_14059eec0(struct s_14059eec0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1406035a0_0 *v2;
    struct s_140603290_1 *v3;
    struct s_140603290_0 *v4;
    uint64_t v5;

    if ((uint8_t)sub_14059ef80(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140ed2ad0(a1, 7) != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ec33c0)(a1, 7)   != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1406035a0_0 *)sub_144eb3780(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (sub_144f1bf10(v1) == 0) {
        v3 = (struct s_140603290_1 *)sub_144eb3750(v1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = (struct s_140603290_0 *)sub_1450572a0(v1);
            if (v4 == NULL) {
                return 0;
            }
            return sub_140603290(v4, v3);
        }
        v5 = v1;
    } else if (a2 == 0) {
        v5 = v1;
    } else {
        if ((uint8_t)sub_1406035a0(v2, 0, 0, 0) == 0) {
            return 0;
        }
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

int8_t sub_14059ef80(uint32_t a1)
{
    struct s_14059ef80_32 *v1;
    uint8_t v2;

    v1 = (struct s_14059ef80_32 *)sub_144ec34b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_8 & 1;
    }
    return v2;
}

uint64_t sub_14059efa0(struct s_14059efa0_0 *a1, struct s_14059efa0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;
    void *v7;
    uint64_t local_a8;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];

    if ((int8_t)a1->f0x88_8 >= 0) {
        return 0;
    }
    v1 = sub_14059f120(a2->f0x10cc_32, a2->f0x10d4_32);
    if ((int32_t)v1 < 1) {
        return 0;
    }
    sub_14059ee70(&local_84, (uint32_t)v1);
    v2 = local_84;
    if (v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)v1 == 3), 1)) {
        sub_1440c73b0(&local_94, a2->f0x10e8_32);
        sub_14059ed00(local_60, local_94);
        sub_1440c73b0(&local_98, a2->f0x10e0_32);
        sub_14059ed00(local_70, local_98);
        sub_1440c73b0(&local_9c, a2->f0x10d8_32);
        sub_14059ed00(local_80, local_9c);
        local_a8 = (uint64_t)local_60;
        v3 = v2;
        v4 = 3;
        v5 = (uint64_t)local_80;
        v6 = (uint64_t)local_70;
    } else {
        if ((uint32_t)v1 != 2) {
            if ((uint32_t)v1 != 1) {
                return 0;
            }
            sub_1440c73b0(&local_88, a2->f0x10d8_32);
            sub_14059ed00(local_30, local_88);
            v7 = (void *)sub_14059ee90(v2, 1, local_30);
            return (uint64_t)v7;
        }
        sub_1440c73b0(&local_8c, a2->f0x10e0_32);
        sub_14059ed00(local_40, local_8c);
        sub_1440c73b0(&local_90, a2->f0x10d8_32);
        sub_14059ed00(local_50, local_90);
        v3 = v2;
        v4 = 2;
        v5 = (uint64_t)local_50;
        v6 = (uint64_t)local_40;
    }
    v7 = (void *)sub_14059ee90(v3, v4, v5, v6);
    return (uint64_t)v7;
}

int32_t sub_14059f120(uint32_t a1, uint32_t a2)
{
    return -(int32_t)(a1 == 0) | a2;
}

__regs_t sub_14059f130(struct s_14059f130_0 *a1)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    uint64_t local_98;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return __regs(  0,   xmm0);
    }
    v1 = sub_14059f230(a1);
    if ((uint32_t)v1 == 0) {
        return __regs(  0,   xmm0);
    }
    v2 = (uint32_t)v1;
    sub_14059ee70(&local_84, (uint32_t)v1);
    v3 = local_84;
    if (v3 == 0) {
        return __regs(  0,   xmm0);
    }
    v4 = *(int32_u *)(g_1467548b4 + (v2 << 2)) + (uint64_t)g_1467548b4;
    switch (v2) {
    case 0:
        return __regs(  0,   xmm0);
    case 1:
        sub_14059ed00(local_30, a1->f0x50_32);
        sub_14059ee90(v3, 1, local_30,   &xmm0,   &v5);
        return __regs(  v5,   xmm0);
    case 2:
        sub_14059ed00(local_40, a1->f0x54_32);
        sub_14059ed00(local_50, a1->f0x50_32);
        v6 = 2;
        v7 = (uint64_t)local_50;
        v8 = (uint64_t)local_40;
        break;
    case 3:
        sub_14059ed00(local_60, a1->f0x58_32);
        sub_14059ed00(local_70, a1->f0x54_32);
        sub_14059ed00(local_80, a1->f0x50_32);
        local_98 = (uint64_t)local_60;
        v6 = 3;
        v7 = (uint64_t)local_80;
        v8 = (uint64_t)local_70;
        break;
    default:
        __indirect_jump(__undef64(),   v4,   g_1467548b4,   v2,   v3,   a1,   r9,   r10,   r11);
    }
    sub_14059ee90(v3, v6, v7, v8,   &xmm0,   &v5);
    return __regs(  v5,   xmm0);
}

int32_t sub_14059f230(struct s_14059f230_0 *a1)
{
    bool v1;

    v1 = a1->f0x50_32 != 0;
    return (a1->f0x54_32 == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 1)) + 1 - (a1->f0x58_32 == 0);
}

uint64_t sub_14059f250(struct s_14059f250_0 *a1, struct s_14059f250_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8, v10, v11, v12, v13, v14;
    struct s_14059f250_32 *v4;
    struct s_14059f250_33 *v9;
    uint64_t local_a8;
    uint8_t local_98[12];
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (__builtin_expect(!!((a1->f0x89_8 & 1) == 0), 0)) {
        return 0;
    }
    v1 = a2->f0x50_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    sub_1413e15a0(local_98, (void *)a2 + 72);
    sub_14059ee70(&local_84, v1);
    v2 = local_84;
    if (v2 == 0) {
        v3 = 0;
    } else if (v1 == 3) {
        v4 = *(ptr_u *)local_98;
        sub_14059ed00(local_60, v4->f0x8_32);
        sub_14059ed00(local_70, v4->f0x4_32);
        sub_14059ed00(local_80, v4->f0x0_32);
        local_a8 = (uint64_t)local_60;
        v5 = v2;
        v6 = 3;
        v7 = (uint64_t)local_80;
        v8 = (uint64_t)local_70;
        v3 = sub_14059ee90(v5, v6, v7, v8);
    } else if (v1 == 2) {
        v9 = *(ptr_u *)local_98;
        sub_14059ed00(local_40, v9->f0x4_32);
        sub_14059ed00(local_50, v9->f0x0_32);
        v10 = v2;
        v11 = 2;
        v12 = (uint64_t)local_50;
        v13 = (uint64_t)local_40;
        v3 = sub_14059ee90(v10, v11, v12, v13);
    } else if (v1 != 1) {
        v3 = 0;
    } else {
        sub_14059ed00(local_30, *(uint32_u *)*(uint64_u *)local_98);
        v3 = sub_14059ee90(v2, 1, local_30);
    }
    if (*(uint16_u *)&local_98[10] != 0) {
        v14 = *(uint64_u *)local_98;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return v3;
}
