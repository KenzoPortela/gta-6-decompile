#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141285150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e3660.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed5f0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141285150(struct s_141285150_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v7, *v8;
    uint32_t v3, v5, v6, v9, v11, v12;
    struct s_141285150_32 *v4;
    struct s_141285150_33 *v10;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint8_t local_84[76];

    if ((int32_t)a1->f0x1bc_32 <= a2) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = (void *)a1 + (v1 * 9 + v1 * 18 + v1);
    v3 = *(uint32_u *)(v2 + 324);
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    if (a3 - 14 > 3 && a3 + 1 >= 3) {
        v9 = (uint32_t)sub_1432ed700(a1->f0xb48_64, a3, v8);
    } else {
        sub_141285320(a1->f0xb48_64, &local_90, a3);
        v10 = (struct s_141285150_33 *)a1->f0xb48_64;
        v11 = local_90;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 81))(v10)   == 0) {
            v9 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v10, 21)(v10), local_8c, v11);
            if (*(uint8_t *)local_8c == 0) {
                v9 = 0xffffffff;
            } else {
                v9 = *(uint32_u *)&local_8c[4];
            }
        }
    }
    sub_141285310(v8);
    if ((uint8_t)sub_1412853c0(a1->f0xb48_64, v8, v9) == 0) {
        v12 = *(uint32_u *)(v2 + 304);
        *(uint32_u *)local_84 = 1;
        *(uint64_u *)&local_84[4] = 0;
        *(uint8_t *)&local_84[12] = 0;
        *(uint64_u *)&local_84[16] = 0xffffffffffffffff;
        *(uint32_u *)&local_84[24] = 0xffffffff;
        *(uint32_u *)&local_84[28] = v12;
        *(uint32_u *)&local_84[32] = 0;
        *(uint32_u *)&local_84[36] = a3;
        *(uint64_u *)&local_84[40] = 3;
        *(uint64_u *)&local_84[48] = 0xffffffff;
        *(uint8_t *)&local_84[56] = 1;
        *(uint64_u *)&local_84[60] = 0;
        *(uint64_u *)&local_84[68] = 0x3f80000000000000;
        sub_1403bee70(a1, local_84);
    }
    return;
}

uint64_t sub_141285310(struct s_1403e3660_0 *a1)
{
    return sub_1403e3660(a1, 0);
}

void sub_141285320(struct s_141285320_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    *(uint32_u *)a2 = 0;
    v1 = a3 - 14;
    if (v1 > 3) {
        if (a3 > 1) {
            return;
        }
        v2 = sub_144f3a1d0(a1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0x7d177861;
        } else {
            v3 = (uint32_t)sub_144edcff0(v2 + 5136, a3) == 1 ? (uint32_t)0x83c1537c : 0x7d177861;
        }
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v3 = 0x6832474;
            break;
        case 1:
            v3 = 0xbe6e144b;
            break;
        case 2:
            v3 = 0xae3476dc;
            break;
        case 3:
            v3 = 0x9befd253;
            break;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a2 = v3;
    return;
}

uint64_t sub_1412853c0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_e8[64];
    uint8_t local_a8[107];

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a3 == -1) {
        v1 = 0;
    } else {
        *(uint64_u *)local_e8 = 0x3f800000;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[32] = 0;
        *(uint64_u *)&local_e8[40] = 0x3f800000;
        *(uint128_t *)&local_e8[48] = 0;
        VCALL(a1, 28)(a1, a3, local_e8);
        v2 = *(uint128_t *)&local_e8[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0)) & 7) == 0) {
            v1 = 0;
        } else {
            *(uint8_t *)&local_a8[106] = 0;
            *(ptr_u *)local_a8 = a1;
            *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
            *(uint128_t *)&local_a8[64] = 0;
            *(uint64_u *)&local_a8[80] = 0;
            *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
            *(uint16_u *)&local_a8[104] = 0;
            *(uint32_u *)&local_a8[20] = 0xffffffff;
            *(uint32_u *)&local_a8[16] = a3;
            *(uint128_t *)&local_a8[32] = 0;
            *(uint64_u *)&local_a8[48] = 0;
            *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
            *(uint64_u *)&local_a8[96] = 1024;
            v1 = sub_1412854e0(a2, local_a8);
        }
    }
    return v1;
}
