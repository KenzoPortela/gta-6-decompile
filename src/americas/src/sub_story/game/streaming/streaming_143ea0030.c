#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea0030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140225380.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/peds/peds_1408746b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/audio/audio_14253cb80.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a10.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/peds/peds_143997fc0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9ff10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_143ea0030(void *a1, float a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9)
{
    uint128_t v1, v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8;
    uint128_t local_88;
    uint8_t local_78[96];

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, *(uint128_u *)a1, 4, 5, 6, 3);
    v4 = (void *)a8;
    v5 = a6;
    v6 = a5;
    v7 = a7;
    v8 = a9;
    *(uint128_t *)local_78 = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_78[16] = v_fadd32x4(v2, v3);
    *(uint128_t *)&local_78[32] = v3;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x100000000;
    local_88 = *(uint128_u *)v4;
    return sub_143ea00e0(local_78, a3, a4, v6, v5, v7, v8, &local_88);
}

int8_t sub_143ea00e0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v3, v4;
    struct s_143ea00e0_32 *v2;
    uint64_t v5, v6, v7;
    uint32_t v8, v9;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = a7;
    v2 = (struct s_143ea00e0_32 *)a8;
    *(uint8_t *)local_50 = 0;
    v3 = a6;
    v4 = a5;
    *(uint8_t *)&local_50[1] = v1;
    v5 = v2->f0x0_64;
    v6 = v2->f0x8_64;
    *(uint64_u *)local_40 = v5;
    *(uint64_u *)&local_40[8] = v6;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v7 = sub_140350170(local_40);
    }
    *(uint64_u *)&local_50[8] = v7;
    v8 = a3 == 0 ? (uint32_t)a2 << 1 : (uint32_t)(((uint64_t)a2 << 1) + 4);
    v9 = a4 == 0 ? v8 : v8 + 8;
    sub_140637630(a1, sub_143ea01d0, local_50, v4 == 0 ? v9 : v9 | 0x10, &g_14aad4060, 3, 1, (uint32_t)v3 << 1, 32);
    return *(uint8_t *)local_50;
}

int32_t sub_143ea01d0(struct s_143ea01d0_0 *a1, struct s_143ea01d0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x0_8 != 0 || a2->f0x8_64 == (uint64_t)a1) {
        return v1;
    }
    if (a2->f0x1_8 == 1 && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
            return v1;
        }
    }
    a2->f0x0_8 = 1;
    return 0;
}

int32_t sub_143ea0220(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    v1 = sub_1427c8a10(a1, &local_20, &local_28);
    if ((uint8_t)v1 != 0) {
        *(uint64_u *)a2 = local_20;
        v2 = sub_1427c2f60(a1);
        *(uint64_u *)a3 = (uint32_t)v2 - local_28;
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_143ea0270(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    struct s_1427aa550_0 *v2;
    uint8_t local_20[16];

    if (a2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_20 = v1;
        *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1427aa550_0 *)sub_14526e340(local_20);
            if (v2 != NULL) {
                return sub_1427aa550(v2, a2, a3);
            }
        }
    }
    return 0;
}

int32_t sub_143ea02f0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_140225380_0 *v2;
    uint8_t local_18[16];

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_140225380_0 *)sub_14526e340(local_18);
            if (v2 != NULL) {
                return sub_140225380(v2, a2);
            }
        }
    }
    return 0;
}

int8_t sub_143ea0360(struct s_143ea0360_0 *a1)
{
    uint64_t v1, v2;
    struct s_143ea0360_32 *v3;
    struct s_143ea0360_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143ea0360_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_143ea0360_33 *)sub_144ef6380(v3->f0x9c_32);
            if (v4 != NULL) {
                return (v4->f0x18_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}

int8_t sub_143ea03b0(void)
{
    return sub_140075140();
}

int32_t sub_143ea03c0(struct s_140369730_0 *a1)
{
    return sub_140369730(a1);
}

int32_t sub_143ea03d0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_143ea03d0_32 *v2;
    struct s_143ea03d0_33 *v3, *v7;
    uint64_t v4, v5, v6, v8, v9, v11;
    struct s_143ea03d0_34 *v10;
    uint32_t v12;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_143ea03d0_32 *)sub_14526e340(local_28);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143ea03d0_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    v5 = sub_142799490(v4);
    v6 = sub_143e479a0((uint8_t)v5, a2);
    v7 = (struct s_143ea03d0_33 *)v2->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x60_64;
    }
    v9 = sub_142799490(v8);
    if ((v6 | sub_140065fb0((uint8_t)v9, a2)) != 0) {
        v10 = (struct s_143ea03d0_34 *)sub_1450a16e0(v2->f0x9c_32);
        v11 = sub_143997fc0(v10->f0x2c4_32, v10->f0x2c8_64, a2);
        v12 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v11 != 0) {
            return v12;
        }
        if (sub_1408746b0(v10, a2) != 0) {
            return v12;
        }
    }
    return 0;
}

int32_t sub_143ea04c0(uint32_t a1)
{
    struct s_143ea04c0_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_143ea04c0_32 *)sub_140065fb0(0, a1);
        if (v1 != NULL) {
            return sub_1411d6060(v1->f0x18_32);
        }
    }
    return 0;
}

int8_t sub_143ea04f0(struct s_143ea04f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143ea04f0_32 *v3;
    struct s_143ea04f0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143ea04f0_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_143ea04f0_33 *)sub_144ef6380(v3->f0x9c_32);
            if (v4 != NULL) {
                return (v4->f0x18_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}

int8_t sub_143ea0540(uint32_t a1)
{
    struct s_143ea0540_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149e576c8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            if (*(uint8_t *)(v4 + v2 * v1->f0x8_32 + 193) > 3) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143ea05a0(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_141397390(a1);
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    if (((v1 == NULL) | a2) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_143ea05e0(uint32_t a1)
{
    struct s_143ea05e0_32 *v1;

    v1 = (struct s_143ea05e0_32 *)sub_1417f9690();
    return sub_1433481a0(v1->f0x0_32, v1->f0x8_64, a1);
}

int32_t sub_143ea0600(uint64_t a1, uint8_t a2)
{
    struct s_143ea0600_32 *v1;
    struct s_14253cb80_1 *v2;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 0;
        }
        a1 = (uint32_t)a1;
    }
    v2 = (struct s_14253cb80_1 *)sub_144f1f810(a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_14253cfa0(v2, v1);
}

int32_t sub_143ea0660(void *a1, uint128_t a2, uint8_t a3)
{
    struct s_143ea0660_32 *v1;
    uint64_t v2;
    uint128_t local_38;

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    local_38 = *(uint128_t *)a1;
    v2 = sub_14253d000(&local_38, a2, v1);
    return v2;
}

int8_t sub_143ea06c0(struct s_143e9ff10_0 *a1, struct s_143e9ff10_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3, v6;
    void *v4;
    uint128_t v5;
    uint128_t local_b8;
    uint8_t local_a8[96];

    v1 = a6;
    v2 = a7;
    v3 = a9;
    v4 = (void *)a8;
    sub_143e9ff10(a1, a2);
    v5 = *(uint128_t *)a2;
    v6 = a5;
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(uint128_t *)&local_a8[16] = v5;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x500000000;
    local_b8 = *(uint128_u *)v4;
    return sub_143ea00e0(local_a8, a3, a4, v6, v1, v2, v3, &local_b8);
}
