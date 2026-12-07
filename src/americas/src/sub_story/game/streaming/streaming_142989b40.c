#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409611c0.h"
#include "americas/src/sub_story/game/scene/scene_140961210.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/renderer/renderer_141525690.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1ce20.h"
#include "americas/src/sub_story/game/network/network_141fb2100.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/streaming/streaming_142989660.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/network_143ecb770.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/camera/camera_145885470.h"
#include "americas/src/sub_story/game/stats/stats_145ea65a0.h"

uint64_t sub_142989b40(void)
{
    return sub_1403c9020(&g_147bc1508);
}

struct s_142989b50_0 *sub_142989b50(struct s_142989b50_0 *a1)
{
    a1->f0x0_64 = 0xffffffff003fffff;
    a1->f0x8_16 = 255;
    a1->f0xa_8 = 2;
    return a1;
}

struct class_14659e650 *sub_142989b70(void)
{
    return *(ptr_u *)&g_1469541d0;
}

struct class_14659e650 *sub_142989b80(void)
{
    return *(ptr_u *)&g_146954108;
}

struct class_14659e650 *sub_142989b90(void)
{
    return *(ptr_u *)&g_146953fe0;
}

struct class_14659e650 *sub_142989ba0(void)
{
    return *(ptr_u *)&g_146953f18;
}

struct s_141525690_0 *sub_142989bb0(void)
{
    struct s_141525690_0 *v1;

    v1 = (struct s_141525690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_141525690(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142989be0(void)
{
    return *(ptr_u *)&g_146953e48;
}

void *sub_142989bf0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_142989c30(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(v256_u *)(a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 24) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_142989c50(uint64_t a1, struct s_142989c50_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v3 = a2->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void sub_142989cb0(struct s_142989cb0_0 *a1, struct s_1447faca0_0 *a2, void *a3, uint32_t a4)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!(((a2 == NULL) | ((uint16_t)a4 > a1->f0x8_32)) == 0), 0)) {
            sub_1447faca0(a2, a3 + 40, a4); return;
        }
    }
    return;
}

int8_t sub_142989ce0(struct s_142989ce0_0 *a1, uint16_t a2, struct s_142989ce0_2 *a3)
{
    uint64_t r11;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v8;
    uint32_t v5, v9, v11;
    int16_t v6, v10;
    void *v7;

    if (a2 == 0xffff) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 5;
        v3 = 143;
        v4 = 0x53289294;
    } else if (a1 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 5;
        v3 = 150;
        v4 = 0x3e941426;
    } else {
        v5 = a3->f0x1c_32;
        if (v5 == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 5;
            v3 = 156;
            v4 = 0x5a2d0bf5;
        } else {
            v6 = a1->f0x38_16;
            v7 = (void *)a3->f0x20_64;
            v8 = (r11 & 0xffffffffffff0000) | 1;
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v7 + ((uint64_t)(uint16_t)(v8 - 1) << 1));
                if (v10 == 0xffff) {
                    v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v2 = 5;
                    v3 = 174;
                    v4 = 0x1d93bbbc;
                    sub_1457d1ec0(v1, v2, v3, v4);
                    return 0;
                }
                if (v6 <= v10) {
                    v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v2 = 5;
                    v3 = 179;
                    v4 = 0xc122cd45;
                    sub_1457d1ec0(v1, v2, v3, v4);
                    return 0;
                }
                v11 = v9 + *(uint16_u *)(a1->f0x30_64 + (uint64_t)v10 * 22 + 4);
                if (v5 > (uint16_t)v8) {
                    v8 = (uint32_t)v8 + 1;
                    v9 = v11;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v11 == a3->f0xc_32), 0)) {
                return 1;
            }
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 5;
            v3 = 192;
            v4 = 0x73a40501;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_142989e20(struct s_142989e20_0 *a1, struct s_142989e20_1 *a2)
{
    uint64_t r14;
    struct s_142989e20_32 *v1;
    uint64_t v2, v4, v7;
    uint32_t v3, v9;
    void *v5;
    struct s_14060e8d0_0 *v6;
    uint16_t v8;

    if ((uint8_t)sub_142989ce0(a1->f0x78_64, a1->f0x98_16, a2) == 0) {
        return;
    }
    v1 = (struct s_142989e20_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x1c_32 != 0) {
        v2 = (r14 & 0xffffffffffff0000) | 1;
        v3 = 0;
        for (;;) {
            v4 = v1->f0x30_64 + (uint64_t)*(uint16_u *)(a2->f0x20_64 + ((uint64_t)(uint16_t)(v2 - 1) << 1)) * 22;
            v5 = (void *)(v4 + 4);
            sub_1447f7130(a1, ((uint64_t)v3 << 4) + a2->f0x10_64, *(uint16_u *)(v4 + 6), *(uint16_u *)v5);
            r14 = (uint32_t)v2 + 1;
            if (a2->f0x1c_32 > (uint16_t)v2) {
                v2 = r14;
                v3 = v3 + *(uint16_u *)v5;
            } else {
                break;
            }
        }
    }
    v6 = (struct s_14060e8d0_0 *)a1->f0xe0_64;
    if (v6 == NULL) {
        a1->f0x101_8 = 1;
        return;
    }
    sub_1447f99f0(v6);
    if (a2->f0x1c_32 != 0) {
        v7 = (r14 & 0xffffffffffff0000) | 1;
        for (;;) {
            v8 = *(uint16_u *)(a2->f0x20_64 + ((uint64_t)(uint16_t)(v7 - 1) << 1));
            sub_1447f9a00(v6, v8, a2->f0x0_8 >> 7);
            v9 = a2->f0x2c_32;
            if (v9 != 0) {
                sub_1447f9a10(v6, v9, a2->f0x30_64, v8);
            }
            if (a2->f0x1c_32 > (uint16_t)v7) {
                v7 = (uint32_t)v7 + 1;
            } else {
                break;
            }
        }
    }
    sub_1447f99f0(v6);
    a1->f0x101_8 = 1;
    return;
}

int8_t sub_142989f40(struct s_142989f40_0 *a1)
{
    a1->f0x4_32 = (uint32_t)sub_144fc21d0("16:38:20 Nov 13 2026", 0);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_142989f70(struct s_142989f70_0 *a1)
{
    a1->f0x4_32 = 0;
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_142989f90(struct s_142989f90_0 *a1)
{
    uint32_t local_c;

    local_c = 2;
    a1->f0x4_32 = (uint32_t)sub_144f2a060(&local_c, 4, 0x9c0b241a);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_142989fd0(struct s_142989fd0_0 *a1)
{
    uint32_t local_c;

    local_c = 2;
    a1->f0x4_32 = (uint32_t)sub_144f2a060(&local_c, 4, 0x3040ba1b);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a010(struct s_14298a010_0 *a1)
{
    uint32_t local_c;

    local_c = 4;
    a1->f0x4_32 = (uint32_t)sub_144f2a060(&local_c, 4, 0xe646eae0);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a050(struct s_14298a050_0 *a1)
{
    uint32_t local_c;

    local_c = 0x2a1d431a;
    a1->f0x4_32 = (uint32_t)sub_144f2a060(&local_c, 4, 0);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a090(struct s_14298a090_0 *a1)
{
    a1->f0x4_32 = (uint32_t)sub_145ea65a0();
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a0c0(struct s_14298a0c0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7;
    bool v9;

    sub_140004b40(&g_147bc1518);
    sub_141fb2100();
    v2 = *(uint32_u *)&g_147bc2220 << 4;
    v1 = *(ptr_u *)&g_147bc2228;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    if ((uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) == v5) {
        v6 = 0;
    } else {
        v7 = v5 + 16;
        v6 = 0;
        do {
            if (v3 == v2) {
                v8 = v2;
                goto continue_b15;
            }
            v8 = v3 + 1;
            for (;;) {
                v9 = v8 == v2;
                if (v8 >= v2) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) goto continue_b15;
                v8 = v8 + 1;
            }
            v8 = v2;
        continue_b15:
            v6 = v6 + 1;
            v3 = v8;
        } while ((uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 16 != v7);
    }
    a1->f0x4_32 = v6;
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    sub_144d9dab0(&g_147bc1518);
    return 1;
}

int8_t sub_14298a1e0(struct s_14298a1e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_142666bc0();
    v2 = sub_142666c90();
    a1->f0x4_32 = v1;
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    a1->f0x10_32 = v2;
    if (a1->f0x14_8 == 0) {
        a1->f0x14_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a220(struct s_14298a220_0 *a1)
{
    a1->f0x4_32 = (uint32_t)sub_143ecb770();
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a250(struct s_14298a250_0 *a1, uint32_t a2)
{
    a1->f0x4_32 = (uint32_t)sub_142f5a970(*(uint64_u *)&g_14aae3b18, a2);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

void sub_14298a280(void)
{
    struct s_14298a280_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[12];
    uint64_t local_20;

    local_20 = (uint64_t)&g_149dd7bc8;
    sub_145350ed0(&local_20, local_30);
    v1 = *(ptr_u *)local_30;
    v2 = *(uint32_u *)&local_30[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_34);
            sub_144da24a0(&g_149dd7bc8, local_34);
            sub_144eaa760(local_30);
            v1 = *(ptr_u *)local_30;
            v4 = *(uint32_u *)&local_30[8];
            v3 = v4;
        } while (((v4 != -1) | (v1 != NULL)) != 0);
    }
    return;
}

int8_t sub_14298a320(struct s_14298a320_0 *a1)
{
    sub_14298a280();
    a1->f0x4_32 = 0;
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

int8_t sub_14298a350(struct s_14298a350_0 *a1)
{
    a1->f0x4_32 = (uint32_t)sub_145885470();
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}

void sub_14298a380(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;
    uint32_t local_298;
    uint8_t local_290[32];
    uint64_t local_270;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(uint32_u *)&g_147bc1ea4 = 1;
    *(uint32_u *)&g_147bc1eb0 = 2;
    local_270 = 4;
    sub_144dd57c0(local_290, 0, sub_140961250, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v1 = *(uint128_u *)local_290;
    v2 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_48[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_48[16] = v2;
    *(uint128_u *)local_48 = v1;
    sub_14298a960(0xe574c25e, local_48, 4);
    sub_144dd57c0(local_290, 0, sub_140961210, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v3 = *(uint128_u *)local_290;
    v4 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_68[16] = v4;
    *(uint128_u *)local_68 = v3;
    sub_14298a960(0xaf5fff37, local_68, 1);
    sub_144dd57c0(local_290, 0, sub_1409611c0, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v5 = *(uint128_u *)local_290;
    v6 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_88[16] = v6;
    *(uint128_u *)local_88 = v5;
    sub_14298a960(0x7345d2bb, local_88, 4);
    sub_144dd57c0(local_290, 0, sub_142989f70, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v7 = *(uint128_u *)local_290;
    v8 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_a8[16] = v8;
    *(uint128_u *)local_a8 = v7;
    sub_14298a960(0xcc75a94e, local_a8, 1);
    sub_144dd57c0(local_290, 0, sub_14298a050, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v9 = *(uint128_u *)local_290;
    v10 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_c8[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_c8[16] = v10;
    *(uint128_u *)local_c8 = v9;
    sub_14298a960(0xbe684d0b, local_c8, 4);
    sub_144dd57c0(local_290, 0, sub_142989f90, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v11 = *(uint128_u *)local_290;
    v12 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_e8[16] = v12;
    *(uint128_u *)local_e8 = v11;
    sub_14298a990(0x83090cd5, 16, local_e8);
    sub_144dd57c0(local_290, 0, sub_142989fd0, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v13 = *(uint128_u *)local_290;
    v14 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_108[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_108[16] = v14;
    *(uint128_u *)local_108 = v13;
    sub_14298a990(0x15e0510c, 8, local_108);
    sub_144dd57c0(local_290, 0, sub_14298a090, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v15 = *(uint128_u *)local_290;
    v16 = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_128[24] = v16;
    *(uint128_u *)local_128 = v15;
    sub_14298a9d0(local_128);
    sub_144dd57c0(local_290, 0, sub_14298a010, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v17 = *(uint128_u *)local_290;
    v18 = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_148[24] = v18;
    *(uint128_u *)local_148 = v17;
    sub_14298aa10(local_148);
    sub_144dd57c0(local_290, 0, sub_142989f40, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v19 = *(uint128_u *)local_290;
    v20 = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_168[24] = v20;
    *(uint128_u *)local_168 = v19;
    sub_14298aa50(local_168);
    sub_144dd57c0(local_290, 0, sub_14298a0c0, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v21 = *(uint128_u *)local_290;
    v22 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_188[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_188[16] = v22;
    *(uint128_u *)local_188 = v21;
    sub_14298aa90(local_188, &local_270);
    sub_144dd57c0(local_290, 0, sub_14298a350, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v23 = *(uint128_u *)local_290;
    v24 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_1a8[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_1a8[16] = v24;
    *(uint128_u *)local_1a8 = v23;
    sub_14298aad0(0x8c4670ec, local_1a8);
    sub_144dd57c0(local_290, 0, sub_14298a1e0, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v25 = *(uint128_u *)local_290;
    v26 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_1c8[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_1c8[16] = v26;
    *(uint128_u *)local_1c8 = v25;
    sub_14298ab10(0xd7ba9a65, local_1c8, 2, &local_270, 0);
    sub_144dd57c0(local_290, 0, sub_142989f70, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v27 = *(uint128_u *)local_290;
    v28 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_1e8[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_1e8[16] = v28;
    *(uint128_u *)local_1e8 = v27;
    sub_14298aad0(0x48346d79, local_1e8);
    sub_144dd57c0(local_290, 0, sub_14298a320, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v29 = *(uint128_u *)local_290;
    v30 = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_208[16] = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_208[24] = v30;
    *(uint128_u *)local_208 = v29;
    sub_14298ab50(local_208);
    sub_144dd57c0(local_290, 0, sub_142989f70, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    local_298 = 4;
    v31 = *(uint128_u *)local_290;
    v32 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_228[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_228[16] = v32;
    *(uint128_u *)local_228 = v31;
    sub_14298ab80(0x4014dce9, 2, 64, local_228);
    sub_144dd57c0(local_290, 0, sub_14298a220, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v33 = *(uint128_u *)local_290;
    v34 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_248[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_248[16] = v34;
    *(uint128_u *)local_248 = v33;
    sub_14298abc0(0xbb5b60f6, local_248);
    sub_144dd57c0(local_290, 0, sub_14298a250, 0, 0);
    *(ptr_u *)&local_290[24] = (void *)sub_14095eb60;
    v35 = *(uint128_u *)local_290;
    v36 = *(uint64_u *)&local_290[16];
    *(uint64_u *)&local_268[24] = *(uint64_u *)&local_290[24];
    *(uint64_u *)&local_268[16] = v36;
    *(uint128_u *)local_268 = v35;
    sub_14298abc0(0xcda21f5b, local_268);
    sub_14298abf0(1);
    sub_14298acf0();
    return;
}

void sub_14298a960(uint32_t a1, void *a2, uint32_t a3)
{
    v256_t v1;
    uint32_t local_38;
    uint8_t local_28[32];

    v1 = *(v256_u *)a2;
    local_38 = a3;
    *(v256_u *)local_28 = v1;
    sub_14298ab80(a1, 3, 129, local_28);
    return;
}

void sub_14298a990(uint32_t a1, uint32_t a2, void *a3)
{
    v256_t v1;
    uint32_t local_38;
    uint8_t local_28[32];

    v1 = *(v256_u *)a3;
    local_38 = 4;
    *(v256_u *)local_28 = v1;
    sub_14298ab80(a1, a2 | 3, 129, local_28);
    return;
}

void sub_14298a9d0(void *a1)
{
    v256_t v1;
    uint32_t local_38;
    uint8_t local_28[32];

    v1 = *(v256_u *)a1;
    local_38 = 4;
    *(v256_u *)local_28 = v1;
    sub_14298ab80(0xcfe3932c, 35, 129, local_28);
    return;
}

void sub_14298aa10(void *a1)
{
    v256_t v1;
    uint32_t local_38;
    uint8_t local_28[32];

    v1 = *(v256_u *)a1;
    local_38 = 4;
    *(v256_u *)local_28 = v1;
    sub_14298ab80(0x63f623f1, 67, 129, local_28);
    return;
}

void sub_14298aa50(void *a1)
{
    uint32_t local_2c;
    uint8_t local_28[32];

    local_2c = 4;
    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_14298ab10(0xe6e5263a, local_28, 1, &local_2c, 132);
    return;
}

void sub_14298aa90(void *a1, uint64_t a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_14298ab10(0x3dd53d44, local_28, 2, a2, 4);
    return;
}

void sub_14298aad0(uint32_t a1, void *a2)
{
    uint32_t local_2c;
    uint8_t local_28[32];

    local_2c = 4;
    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_14298ab10(a1, local_28, 1, &local_2c, 0);
    return;
}

void sub_14298ab10(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_28[32];

    v1 = a5 | 2;
    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_14298af20(a1, v1, 140, local_28, a3, a4);
    return;
}

void sub_14298ab50(void *a1)
{
    uint32_t local_2c;
    uint8_t local_28[32];

    local_2c = 4;
    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_14298b060(local_28, &local_2c);
    return;
}

void sub_14298ab80(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t local_28[32];
    uint8_t stack_arg_0[8];

    *(v256_u *)local_28 = *(v256_u *)a4;
    sub_14298af20(a1, a2, a3, local_28, 1, stack_arg_0);
    return;
}

void sub_14298abc0(uint32_t a1, void *a2)
{
    v256_t v1;
    uint32_t local_38;
    uint8_t local_28[32];

    v1 = *(v256_u *)a2;
    local_38 = 4;
    *(v256_u *)local_28 = v1;
    sub_14298ab80(a1, 0, 144, local_28);
    return;
}

void sub_14298abf0(uint32_t a1)
{
    int32_t v1;
    struct s_14298abf0_32 *v2;
    uint64_t v3, v10, v11, v12;
    uint32_t v4, v6;
    uint8_t v5, v7;
    void *v8, *v9;

    v1 = *(uint32_u *)&g_147bc1e98;
    if (v1 < 1) {
        sub_14298ad00(0);
        sub_14298ad00(1);
        sub_14298ad00(2); return;
    }
    v2 = (struct s_14298abf0_32 *)&g_147bc1568;
    v3 = v1;
    do {
        v4 = v2->f0x4_32;
        v5 = v2->f0x8_8;
        v6 = v2->f0x10_32;
        v7 = v2->f0x14_8;
        if ((~*(uint32_u *)((void *)v2 - 40) & a1) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)((void *)v2 - 8)))((void *)v2 - 32, v2)   != 0) {
                v8 = (void *)v2 - 36;
                *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
            }
        }
        if (v4 != v2->f0x4_32 || v5 != v2->f0x8_8 || v6 != v2->f0x10_32 || v7 != v2->f0x14_8) {
            v9 = (void *)v2 - 36;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
        }
        v2 = (void *)v2 + 80;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14298ad00(0);
    sub_14298ad00(1);
    sub_14298ad00(2);
    v10 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
    v11 = 0;
    do {
        v12 = v11 + (uint64_t)g_147bc1544;
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfb;
        v11 = v11 + 80;
    } while (v10 != v11);
    return;
}

void sub_14298acf0(void)
{
    sub_14298abf0(64); return;
}

void sub_14298ad00(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7, v10, v11, v14, v15, v16, v18, v20, v25;
    uint32_t v5, v9, v12, v13, v17, v19, v21, v22, v23, v24;
    uint8_t v8;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_147bc1e98;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return;
    }
    v2 = (int64_t)v1 << 4;
    v3 = (uint64_t)a1 * 12;
    v4 = v3 + (uint64_t)g_147bc1ea4;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = v2 + ((int64_t)v1 << 6);
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(g_147bc1544 + v7);
            if (((uint8_t)v9 & 1) == 0) {
                return;
            }
            v7 = v7 + 80;
            v8 = v8 | (uint8_t)((v9 & 4) >> 2);
        } while (v6 != v7);
    } else {
        v10 = v2 + ((int64_t)v1 << 6);
        v11 = 0;
        v8 = 0;
        do {
            if ((*(uint32_u *)(g_147bc153c + v11) & v5) == 0) goto continue_b6;
            v12 = *(uint32_u *)(g_147bc1544 + v11);
            if (__builtin_expect(!!(((uint8_t)v12 & 1) == 0), 1)) {
                return;
            }
            v13 = v12 & 4;
            v8 = (uint8_t)(v13 >> 2) | v8;
        continue_b6:
            v11 = v11 + 80;
        } while (v10 != v11);
    }
    if ((v8 & 1) == 0) {
        return;
    }
    v14 = v3 + (uint64_t)g_147bc1ea0;
    v15 = v3 + (uint64_t)g_147bc1ea8;
    *(uint32_u *)v15 = 0;
    v16 = 0;
    do {
        v17 = *(uint32_u *)v4;
        v18 = v16 * 80;
        v19 = *(uint32_u *)(g_147bc153c + v18);
        if (__builtin_expect(!!(v17 != 0), 0)) {
            if ((v17 & v19) == 0) goto continue_b16;
        }
        if ((uint32_t)sub_14298aef0(v19, (uint8_t)*(uint32_u *)(g_147bc1544 + v18)) != 0) goto continue_b16;
        v20 = v18 + (uint64_t)g_147bc1568;
        v21 = *(uint32_u *)v20;
        if (v21 == 0) goto continue_b16;
        if (__builtin_expect(!!(*(uint8_t *)(g_147bc1570 + v18) == 0), 0)) {
            sub_1457d1ec0(&g_146954018, 1, 979, 0x7fec979);
            v22 = *(uint32_u *)v20;
        } else {
            v23 = *(uint32_u *)v15;
            local_44 = *(uint32_u *)(g_147bc156c + v18);
            *(uint32_u *)v15 = (uint32_t)sub_144f2a060(&local_44, 4, v23);
            v22 = v21;
        }
        if (v22 < 2) goto continue_b16;
        if (__builtin_expect(!!(*(uint8_t *)(g_147bc157c + v18) == 0), 0)) {
            sub_1457d1ec0(&g_146954018, 1, 979, 0x7fec979);
            v22 = *(uint32_u *)v20;
        } else {
            v24 = *(uint32_u *)v15;
            local_44 = *(uint32_u *)(g_147bc1578 + v18);
            *(uint32_u *)v15 = (uint32_t)sub_144f2a060(&local_44, 4, v24);
        }
        if (v22 < 3) goto continue_b16;
        v25 = 2;
        do {
            sub_1457d1ec0(&g_146954018, 1, 979, 0x7fec979);
            v25 = v25 + 1;
        } while (v25 < *(uint32_u *)v20);
    continue_b16:
        v16 = v16 + 1;
    } while (v16 != (uint64_t)v1);
    *(uint8_t *)v14 = 1;
    return;
}

int32_t sub_14298aef0(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 0x20) != 0), 0)) {
        return 2;
    }
    return (uint32_t)((int32_t)(a1 << 25) >> 31) & 3;
}

void sub_14298af20(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint64_t v2, v7;
    uint32_t v3;
    v256_t v4, v5, v6;
    uint8_t local_88[32];
    uint8_t local_60[80];

    v1 = *(uint32_u *)&g_147bc1e98;
    if (__builtin_expect(!!(v1 == 30), 0)) {
        sub_1457d1ec0(&g_146954018, 1, 1526, 0x921dd191); return;
    }
    v2 = a6;
    v3 = a5;
    *(v256_u *)local_88 = *(v256_u *)a4;
    sub_14298aff0(local_60, a1, a2, a3, local_88, v3, v2);
    v4 = *(v256_u *)local_60;
    v5 = *(v256_u *)&local_60[32];
    v6 = *(v256_u *)&local_60[48];
    *(uint32_u *)&g_147bc1e98 = v1 + 1;
    v7 = (int64_t)v1 * 80;
    *(v256_u *)(g_147bc1558 + v7) = v5;
    *(v256_u *)(g_147bc1538 + v7) = v4;
    *(v256_u *)(g_147bc1568 + v7) = v6;
    return;
}

struct s_14298aff0_0 *sub_14298aff0(struct s_14298aff0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = a6;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = 0;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)v2;
    a1->f0x38_8 = 0;
    a1->f0x30_64 = 0;
    a1->f0x3c_64 = 4;
    a1->f0x44_8 = 0;
    a1->f0x48_32 = 4;
    v4 = 0;
    v5 = (void *)a1 + 60;
    do {
        v6 = v4 + 1;
        *(uint32_u *)v5 = *(uint32_u *)(v1 + (v4 << 2));
        v4 = v6;
        v5 = v5 + 12;
    } while (v3 != v4);
    return a1;
}

void sub_14298b060(void *a1, uint64_t a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_14298af20(0x87f54a35, 4, 140, local_28, 1, a2);
    return;
}

void sub_14298b0a0(void)
{
    *(uint32_u *)&g_147bc1e98 = 0;
    *(uint8_t *)&g_147bc1ea0 = 0;
    *(uint64_u *)&g_147bc1ebc = 0;
    *(uint64_u *)&g_147bc1ea4 = 0;
    *(uint8_t *)&g_147bc1eac = 0;
    *(uint64_u *)&g_147bc1eb0 = 0;
    *(uint8_t *)&g_147bc1eb8 = 0;
    return;
}
