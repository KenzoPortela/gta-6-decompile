#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431b5bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dbd90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/frontend/frontend_142dbcf10.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145a55970.h"
#include "americas/src/sub_story/game/network/network_145a559c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5420.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5460.h"

void *sub_1431b5bd0(struct s_1431b5bd0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint16_t v2, v16;
    struct s_1431b5bd0_32 *v3, *v9, *v18, *v22;
    uint64_t v4, v5, v6, v7, v8, v10, v13, v17, v19, v23, v24;
    void *v11, *v14, *v20, *v25;
    uint32_t v12, v15, v21, v26;

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v2 = a1->f0x10_16;
        if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
            if (v2 == 0) {
                return NULL;
            }
            v3 = (struct s_1431b5bd0_32 *)a1->f0x8_64;
            v4 = (uint32_t)v2 << 4;
            v5 = 0;
            while (*(uint32_u *)((void *)v3 + v5) != a2) {
                v5 = v5 + 16;
                if (v4 == v5) {
                    v6 = v2;
                    goto L_b25;
                }
            }
            v7 = v2;
        } else {
            if (v2 == 0) {
                return NULL;
            }
            v3 = (struct s_1431b5bd0_32 *)a1->f0x8_64;
            v8 = v2;
            v9 = v3;
            do {
                v10 = v8 >> 1;
                v11 = (void *)v9 + (v10 << 4);
                v12 = *(uint32_u *)v11;
                v8 = v12 >= a2 ? v10 : ~v10 + v8;
                v9 = (struct s_1431b5bd0_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v9->f0x0_32 != a2) {
                v6 = v2;
                goto L_b12;
            }
            v7 = v2;
        }
        do {
            v13 = v7 >> 1;
            v14 = (void *)v3 + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v7 = v15 >= a2 ? v13 : ~v13 + v7;
            v3 = (struct s_1431b5bd0_32 *)(v15 < a2 ? (uint64_t)v14 + 16 : (uint64_t)v3);
        } while ((int64_t)v7 > 0);
        return (void *)v3->f0x8_64;
    }
    v16 = a1->f0x10_16;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        if (__builtin_expect(!!(v16 == 0), 1)) {
            return NULL;
        }
        v6 = v16;
        v3 = (struct s_1431b5bd0_32 *)a1->f0x8_64;
        goto L_b25;
    }
    if (v16 == 0) {
        return NULL;
    }
    v6 = v16;
    v3 = (struct s_1431b5bd0_32 *)a1->f0x8_64;
L_b12:
    v17 = v6;
    v18 = v3;
    do {
        v19 = v17 >> 1;
        v20 = (void *)v18 + (v19 << 4);
        v21 = *(uint32_u *)v20;
        v17 = v21 > 0xe4df46d4 ? v19 : ~v19 + v17;
        v18 = (struct s_1431b5bd0_32 *)(v21 < 0xe4df46d5 ? (uint64_t)v20 + 16 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 == ((uint32_t)v6 << 4) + (uint64_t)v3 || v18->f0x0_32 != 0xe4df46d5) {
        return NULL;
    L_b25:
        v22 = v3;
        v23 = v6;
        while (v22->f0x0_32 != 0xe4df46d5) {
            if (v23 == 1) {
                return NULL;
            }
            v22 = (void *)v22 + 16;
            v23 = v23 - 1;
        }
    }
    for (;;) {
        v24 = v6 >> 1;
        v25 = (void *)v3 + (v24 << 4);
        v26 = *(uint32_u *)v25;
        v6 = v26 > 0xe4df46d4 ? v24 : ~v24 + v6;
        v3 = (struct s_1431b5bd0_32 *)(v26 < 0xe4df46d5 ? (uint64_t)v25 + 16 : (uint64_t)v3);
        if ((int64_t)v6 <= 0) {
            return (void *)v3->f0x8_64;
        }
    }
}

void sub_1431b5d70(void)
{
    void *v1, *v3, *v4, *v11;
    uint64_t v2, v8, v12, v13;
    uint8_t v5;
    struct s_1431b5d70_37 *v6;
    uint32_t v7, v9;
    struct s_1431b5d70_38 *v10;
    uint8_t local_108[160];
    uint8_t local_68[64];

    sub_145ed5420();
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_108[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_108 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_108[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_108[24] = v4;
    }
    v6 = *(ptr_u *)&g_14abcd238;
    *(uint8_t *)&local_108[19] = *(uint8_t *)&local_108[19] | 0x80;
    *(ptr_u *)v2 = local_108;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000134;
    v7 = v6->f0x4_32 + 1;
    v8 = 0xffffffffffffff40;
    for (;;) {
        v9 = v7 - 1;
        if (v7 == 1) {
            v10 = (void *)v6 + 96;
            break;
        }
        v11 = (void *)v6->f0x8_64;
        v12 = v8 + 192;
        if (*(uint32_u *)(v11 + v8 + 336) == 308) {
            v10 = v11 + v12;
            break;
        }
        v7 = v9;
        v8 = v12;
    }
    sub_1403c9020(local_68);
    if (v10->f0x94_32 != -1) {
        sub_145a55970(*(uint64_u *)&g_14abcd240, v10);
    }
    *(ptr_u *)local_108 = (void *)&g_14667d140;
    v13 = *(uint64_u *)&local_108[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v13;
    return;
}

void sub_1431b5f80(void)
{
    struct s_1431b5f80_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1431b5f80_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145ed5460();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000133;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 307) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145a559c0(*(uint64_u *)&g_14abcd240, v5); return;
}

int16_t sub_1431b6060(void)
{
    return *(uint16_u *)&g_149aa4128;
}

void *sub_1431b6070(int32_t a1)
{
    uint16_t v1;
    bool v2;
    struct s_1431b6070_32 *v3, *v8, *v16;
    uint64_t v4, v5, v6, v7, v9, v12, v13, v14, v15, v17, v20, v23;
    void *v10, *v18, *v21, *v24;
    int32_t v11, v19, v22, v25;

    v2 = *(uint8_t *)&g_149aa40e8 == 0;
    v1 = *(uint16_u *)&g_149aa40f8;
    if (v2) {
        if (v1 == 0) {
            return NULL;
        }
        v3 = *(ptr_u *)&g_149aa40f0;
        v4 = (uint32_t)v1 << 4;
        v5 = 0;
        do {
            if (*(uint32_u *)((void *)v3 + v5) == (uint32_t)a1) {
                v6 = v1;
                goto L_b6;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v3 = *(ptr_u *)&g_149aa40f0;
        v7 = v1;
        v8 = v3;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= a1 ? v9 : ~v9 + v7;
            v8 = (struct s_1431b6070_32 *)(v11 < a1 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 != ((uint32_t)v1 << 4) + (uint64_t)v3 && v8->f0x0_32 == (uint32_t)a1) {
            v6 = v1;
            goto L_b6;
        }
    }
    if (v2) {
        if (v1 == 0) {
            return NULL;
        }
        v12 = (uint32_t)v1 << 4;
        v13 = 0;
        while (*(uint32_u *)((void *)v3 + v13) != 0) {
            v13 = v13 + 16;
            if (v12 == v13) {
                return NULL;
            }
        }
        v14 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v15 = v1;
        v16 = v3;
        do {
            v17 = v15 >> 1;
            v18 = (void *)v16 + (v17 << 4);
            v19 = *(uint32_u *)v18;
            v15 = v19 > -1 ? v17 : ~v17 + v15;
            v16 = (struct s_1431b6070_32 *)(v19 < 0 ? (uint64_t)v18 + 16 : (uint64_t)v16);
        } while ((int64_t)v15 > 0);
        if ((uint64_t)v16 == ((uint32_t)v1 << 4) + (uint64_t)v3 || v16->f0x0_32 != 0) {
            return NULL;
        }
        v14 = v1;
    }
    for (;;) {
        v20 = v14 >> 1;
        v21 = (void *)v3 + (v20 << 4);
        v22 = *(uint32_u *)v21;
        v14 = v22 > -1 ? v20 : ~v20 + v14;
        v3 = (struct s_1431b6070_32 *)(v22 < 0 ? (uint64_t)v21 + 16 : (uint64_t)v3);
        if ((int64_t)v14 <= 0) {
            return (void *)v3->f0x8_64;
        }
    }
    do {
    L_b6:
        v23 = v6 >> 1;
        v24 = (void *)v3 + (v23 << 4);
        v25 = *(uint32_u *)v24;
        v6 = v25 >= a1 ? v23 : ~v23 + v6;
        v3 = (struct s_1431b6070_32 *)(v25 < a1 ? (uint64_t)v24 + 16 : (uint64_t)v3);
    } while ((int64_t)v6 > 0);
    return (void *)v3->f0x8_64;
}

void *sub_1431b6200(uint32_t a1)
{
    return (void *)((int32_t)a1 < 0 ? 0 : (*(uint16_u *)&g_149aa4128 <= a1 ? 0 : ((uint64_t)a1 << 4) + *(uint64_u *)&g_149aa4120));
}

void *sub_1431b6230(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a2 <= a3 ? 0 : a1 + (uint64_t)a3 * 40));
}

int32_t sub_1431b6250(uint32_t a1, struct s_1431b6250_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v8;
    int32_t v4;
    struct s_1431b6250_32 *v5;
    uint8_t local_78[44];

    v1 = (void *)sub_144f12500(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = sub_1403dbd90((uint8_t)v2);
        *(uint64_u *)local_78 = a2->f0x40_64;
        *(uint64_u *)&local_78[8] = 0xffffffff;
        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = v3;
        sub_144dd6e40(local_78);
        v4 = *(uint32_u *)&local_78[8];
        if (v4 < *(int32_u *)&local_78[16]) goto continue_b6;
        v5 = *(ptr_u *)local_78;
        if (v4 >= (int32_t)(v5->f0x1c_32 & 0x7fffffff)) goto continue_b6;
        v6 = v5->f0x20_64;
        if (((v6 == 0xffffffffffffffe0 - (uint64_t)v5) | (v6 == 1)) != 0) goto continue_b6;
        v7 = sub_145214910(v1, (uint8_t)v2, 1);
        if ((uint8_t)sub_1452d3db0((uint8_t)v7) == 0) {
            return 0;
        }
    continue_b6:
        v8 = v2 + 1;
        if (v2 != 30) {
            v2 = v8;
        } else {
            break;
        }
    }
    return (v8 & 0xffffffffffffff00) | 1;
}

int32_t sub_1431b6350(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1431b6430_1 *v3;
    uint8_t local_131;
    uint8_t local_130[258];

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
    sub_144ed0120(local_130, 0, a1);
    v1 = *(uint32_u *)&g_149aa4104;
    local_131 = 0;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_149aa4108;
    v4 = (uint64_t)v1 * 56;
    for (;;) {
        if ((uint8_t)sub_1431b6430(local_130, v3, *(uint32_u *)a2, &local_131) != 0) break;
        if (v4 == 56) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (void *)v3 + 56;
        v4 = v4 - 56;
    }
    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | local_131;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1431b6430(struct s_144e6e530_1 *a1, struct s_1431b6430_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v9;
    struct s_1431b6430_32 *v2;
    uint64_t v3, v6, v7, v8, v10, v11, v12, v15, v16;
    void *v4, *v13;
    struct class_146600350 *v14, *v17;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1431b6430_32 *)a2->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            if (v2->f0x8_32 == a3) {
                v4 = (void *)v2->f0x0_64;
                goto L_b16;
            }
            v2 = (void *)v2 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    v5 = a2->f0x1c_32;
    if (v5 != 0) {
        v6 = a2->f0x20_64;
        v7 = (uint64_t)v5 * 56;
        do {
            v8 = sub_1431b6430(a1, v6, a3, a4);
            if ((uint8_t)v8 == 0) goto continue_1431b6490;
            v2 = (struct s_1431b6430_32 *)((v8 & 0xffffffffffffff00) | 1);
            if (__builtin_expect(!!(*(uint8_t *)a4 != 1), 0)) {
                return (uint64_t)v2;
            }
            v4 = (void *)a2->f0x10_64;
            goto L_b16;
        continue_1431b6490:
            v6 = v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    v9 = a2->f0x2c_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = a2->f0x30_64;
    v11 = (uint64_t)v9 * 56;
    for (;;) {
        v12 = sub_1431b6430(a1, v10, a3, a4);
        if ((uint8_t)v12 != 0) break;
        if (v11 == 56) {
            return 0;
        }
        v10 = v10 + 56;
        v11 = v11 - 56;
    }
    if (*(uint8_t *)a4 != 1) {
        return (v12 & 0xffffffffffffff00) | 1;
    }
    v13 = (void *)a2->f0x10_64;
    if (v13 != NULL) {
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            v15 = sub_14519fae0(v14, a1);
            v16 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
            *(uint8_t *)a4 = v16;
            return (v16 & 0xffffffffffffff00) | 1;
        }
    }
    v16 = 0;
    *(uint8_t *)a4 = v16;
    return (v16 & 0xffffffffffffff00) | 1;
L_b16:
    v16 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        *(uint8_t *)a4 = v16;
        return (v16 & 0xffffffffffffff00) | 1;
    }
    v17 = *(ptr_u *)v4;
    if (v17 == NULL) {
        *(uint8_t *)a4 = v16;
        return (v16 & 0xffffffffffffff00) | 1;
    }
    v16 = sub_14519fae0(v17, a1);
    *(uint8_t *)a4 = v16;
    return (v16 & 0xffffffffffffff00) | 1;
}

void sub_1431b6530(struct s_1431b6530_0 *a1, struct s_1431b6530_1 *a2)
{
    uint32_t v1, v4, v9, v15;
    struct s_1431b66e0_1 *v2;
    uint64_t v3, v6, v11, v12, v17, v18;
    struct s_1431b66e0_1 *v5;
    struct s_1431b6530_32 *v7;
    struct s_1431b6530_33 *v8;
    void *v10, *v16;
    uint16_t v13;
    struct s_1431b6530_35 *v14;
    uint8_t local_130[258];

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
    sub_144ed0120(local_130, 0, a1);
    v1 = *(uint32_u *)&g_149aa4104;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149aa4108;
        v3 = (uint64_t)v1 * 56;
        do {
            sub_1431b66e0(local_130, v2, 0, a2);
            v2 = (void *)v2 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    if (a2->f0x4_32 != 0) {
        return;
    }
    v4 = *(uint32_u *)&g_149aa4114;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149aa4118;
        v6 = (uint64_t)v4 * 56;
        do {
            sub_1431b66e0(local_130, v5, 1, a2);
            v5 = (void *)v5 + 56;
            v6 = v6 - 56;
        } while (v6 != 0);
        if (a2->f0x4_32 != 0) {
            return;
        }
    }
    v7 = (struct s_1431b6530_32 *)sub_144e59150(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1431b6530_33 *)v7->f0x88_64;
    if (v8 != NULL) {
        v9 = v8->f0x6c_32;
        if (v9 != 0) {
            v10 = (void *)v8->f0x70_64;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                sub_1431b6880(a1, *(uint32_u *)(v10 + v12), a2);
                v12 = v12 + 4;
            } while (v11 != v12);
            return;
        }
    }
    v13 = v7->f0x15c_16;
    if (*(uint32_u *)(sub_144ef6450(v13) + 140) == 0) {
        return;
    }
    v14 = (struct s_1431b6530_35 *)sub_144ef6450(v13);
    v15 = v14->f0x8c_32;
    if (v15 != 0) {
        v16 = (void *)v14->f0x90_64;
        v17 = (uint64_t)v15 << 2;
        v18 = 0;
        do {
            sub_1431b6880(a1, *(uint32_u *)(v16 + v18), a2);
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    return;
}

void sub_1431b66e0(struct s_144e6e530_1 *a1, struct s_1431b66e0_1 *a2, uint32_t a3, struct s_1431b66e0_3 *a4)
{
    uint32_t v1, v6, v9, v10, v15, v18;
    void *v2, *v3, *v5, *v8, *v11, *v12, *v13;
    uint64_t v4, v7, v16, v17, v19, v20;
    struct class_146600350 *v14;
    uint64_t local_48;

    v1 = a2->f0x4_32;
    local_48 = (uint64_t)a2;
    if (v1 != 0) {
        v3 = (void *)a2->f0x8_64;
        v2 = (void *)a4 + 16;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                if ((uint8_t)sub_14519fae0(*(uint64_u *)v5, a1) == 0) goto continue_b15;
            }
            v6 = a4->f0x4_32;
            if (v6 != a4->f0x0_32) {
                v7 = v6;
                v8 = (void *)a4->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                if (v9 < 17) {
                    v10 = v6;
                    v8 = v2;
                } else {
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
                    v10 = a4->f0x4_32;
                }
                v11 = (void *)a4->f0x8_64;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 4);
                    v11 = (void *)a4->f0x8_64;
                }
                if (((v11 == NULL) | (v2 == v11)) == 0) {
                    sub_144d9c130(v11);
                }
                a4->f0x8_64 = (uint64_t)v8;
                a4->f0x0_32 = v9;
                v7 = a4->f0x4_32;
            }
            a4->f0x4_32 = v7 + 1;
            if (v8 != NULL) {
                v12 = v8 + ((uint64_t)(uint32_t)v7 << 4);
                *(ptr_u *)v12 = v3;
                *(uint32_u *)(v12 + 8) = 0xffffffff;
                *(uint32_u *)(v12 + 12) = a3;
            }
        continue_b15:
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    v13 = (void *)a2->f0x10_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            if ((uint8_t)sub_14519fae0(v14, a1) == 0) {
                v15 = a2->f0x2c_32;
                if (v15 == 0) {
                    return;
                }
                v16 = a2->f0x30_64;
                v17 = (uint64_t)v15 * 56;
                do {
                    sub_1431b66e0(a1, v16, a3, a4);
                    v16 = v16 + 56;
                    v17 = v17 - 56;
                } while (v17 != 0);
                return;
            }
        }
    }
    v18 = a2->f0x1c_32;
    if (v18 == 0) {
        return;
    }
    v19 = a2->f0x20_64;
    v20 = (uint64_t)v18 * 56;
    for (;;) {
        sub_1431b66e0(a1, v19, a3, a4);
        if (v20 == 56) {
            return;
        }
        v19 = v19 + 56;
        v20 = v20 - 56;
    }
}

void sub_1431b6880(struct s_1431b6880_0 *a1, uint32_t a2, struct s_1431b6880_2 *a3)
{
    uint64_t v1;

    v1 = sub_1451dbca0(a1->f0x9c_32);
    sub_1431b68f0(a1, sub_1431b6070((uint32_t)v1), a2, a3, (uint32_t)v1);
    if (a3->f0x4_32 == 0) {
        sub_1431b68f0(a1, sub_1431b6070(0), a2, a3, 0xffffffff);
    }
    return;
}

void sub_1431b68f0(void *a1, struct s_1431b5bd0_0 *a2, uint32_t a3, struct s_1431b68f0_3 *a4, uint32_t a5)
{
    struct s_1431b68f0_32 *v1;
    uint16_t v2, v3;
    uint32_t v4, v7, v10, v11, v13, v15;
    uint64_t v5, v8, v12;
    void *v6, *v9, *v14;
    uint64_t local_150;
    uint8_t local_148[258];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1431b68f0_32 *)sub_1431b5bd0(a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if ((uint32_t)sub_1404e8550(v2) == 0) {
        return;
    }
    local_150 = (uint64_t)a4 + 16;
    v3 = v2;
    v4 = 0;
    for (;;) {
        v5 = sub_1431b6230(v1->f0x0_64, v3, v4);
        if (v5 == 0) goto continue_b18;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b18;
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, a1);
        if ((uint8_t)sub_14519fae0(*(uint64_u *)v6, local_148) != 0) {
            v7 = a4->f0x4_32;
            if (v7 != a4->f0x0_32) {
                v8 = v7;
                v9 = (void *)a4->f0x8_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                if (v10 < 17) {
                    v11 = v7;
                    v9 = (void *)local_150;
                } else {
                    v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
                    v11 = a4->f0x4_32;
                }
                if (v11 != 0) {
                    memcpy(v9, a4->f0x8_64, (uint64_t)v11 << 4);
                }
                v12 = a4->f0x8_64;
                if (((v12 == 0) | (local_150 == v12)) == 0) {
                    sub_144d9c130(v12);
                }
                a4->f0x8_64 = (uint64_t)v9;
                a4->f0x0_32 = v10;
                v8 = a4->f0x4_32;
            }
            v13 = a5;
            a4->f0x4_32 = v8 + 1;
            v14 = v9 + ((uint64_t)(uint32_t)v8 << 4);
            *(uint64_u *)v14 = v5;
            *(uint32_u *)(v14 + 8) = v13;
            *(uint32_u *)(v14 + 12) = 2;
        }
        v3 = v1->f0x8_16;
    continue_b18:
        v15 = v4 + 1;
        if (v15 < (uint32_t)sub_1404e8550(v3)) {
            v4 = v15;
        } else {
            break;
        }
    }
    return;
}

void sub_1431b6ad0(void *a1, uint64_t a2)
{
    uint32_t v1, v5;
    struct s_1431b6ad0_32 *v2;
    void *v3;
    struct class_146600350 *v4;
    uint8_t local_148[258];

    *(uint32_u *)a1 = 0;
    if ((uint32_t)sub_1431b6060() == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_1431b6ad0_32 *)sub_1431b6200(v1);
        if (v2 == NULL) goto continue_b6;
        v3 = (void *)v2->f0x0_64;
        if (v3 == NULL) goto continue_b6;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b6;
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, a2);
        if ((uint8_t)sub_14519fae0(v4, local_148) != 0) {
            *(uint32_u *)a1 = v2->f0x8_32;
            break;
        }
    continue_b6:
        v5 = v1 + 1;
        if (v5 < (uint32_t)sub_1431b6060()) {
            v1 = v5;
        } else {
            break;
        }
    }
    return;
}
