#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

int32_t sub_141c15290(struct s_141c152a0_0 *a1)
{
    return sub_141c152a0(a1);
}

int32_t sub_141c152a0(struct s_141c152a0_0 *a1)
{
    uint32_t v1, v3, v8, v12, v14;
    void *v2, *v7, *v10;
    uint64_t v4, v5, v6, v13;
    int32_t v9;
    int64_t v11, v15;
    uint32_t local_40;

    v1 = *(uint32_u *)&g_14a01e7ec;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01e7f0;
        v3 = a1->f0x14_32;
        v4 = ((uint64_t)v1 << 9) + ((uint64_t)v1 << 10);
        v5 = 0;
        do {
            sub_141227100(*(uint64_u *)(v2 + v5 + 1472), &local_40);
            if (local_40 == v3) goto L_b8;
            v5 = v5 + 1536;
        } while (v4 != v5);
    }
    if (v1 != *(uint32_u *)&g_14a01e7e8) {
        v6 = v1;
    } else {
        sub_141c15850((v1 > 1 ? v1 >> 1 : 1) + v1);
        v6 = *(uint32_u *)&g_14a01e7ec;
    }
    v7 = *(ptr_u *)&g_14a01e7f0;
    *(uint32_u *)&g_14a01e7ec = v6 + 1;
    if (v7 != NULL) {
        sub_141c153b0(v7 + (uint64_t)(uint32_t)v6 * 1536, a1);
    }
L_b8:
    v8 = *(uint32_u *)&g_14a01e7cc;
    v9 = v8 - 1;
    if (v9 <= -1) {
        return v8;
    }
    v10 = *(ptr_u *)&g_14a01e7d0;
    v11 = (uint64_t)(uint32_t)v9 + 1;
    v12 = v8;
    for (;;) {
        v13 = (uint64_t)v10 + (v11 << 2) - 4;
        if (*(uint32_u *)v13 == a1->f0x14_32) {
            if ((uint32_t)v11 != v12) {
                *(uint32_u *)v13 = *(uint32_u *)(v10 + ((uint64_t)(v12 - 1) << 2));
                v12 = *(uint32_u *)&g_14a01e7cc;
                v10 = *(ptr_u *)&g_14a01e7d0;
            }
            v14 = v12 - 1;
            *(uint32_u *)&g_14a01e7cc = v14;
            v12 = v14;
        }
        v15 = v11 - 1;
        if (v11 < 2) break;
        v11 = v15;
    }
    return v12;
}

struct s_141c153b0_0 *sub_141c153b0(struct s_141c153b0_0 *a1, struct s_141c153b0_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0x3fffff;
    a1->f0x5f_8 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_32 = 0;
    *(uint64_u *)((void *)a1 + 96) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 104) = 0xffffffff;
    a1->f0x70_64 = 0xffffffff;
    a1->f0x84_8 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_8 = 0;
    a1->f0x90_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_32 = 0x3fffff;
    a1->f0xdf_8 = 0;
    a1->f0xd8_32 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    *(uint64_u *)((void *)a1 + 224) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 232) = 0xffffffff;
    a1->f0xf0_64 = 0xffffffff;
    a1->f0x104_8 = 0;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_8 = 0;
    a1->f0x110_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0x3fffff;
    a1->f0x15f_8 = 0;
    *(uint128_u *)((void *)a1 + 328) = 0;
    a1->f0x158_32 = 0;
    *(uint64_u *)((void *)a1 + 352) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 360) = 0xffffffff;
    a1->f0x170_64 = 0xffffffff;
    a1->f0x184_8 = 0;
    a1->f0x188_32 = 0xffffffff;
    a1->f0x18c_8 = 0;
    a1->f0x190_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 416) = v256(0, 0, 0, 0);
    a1->f0x1c0_32 = 0x3fffff;
    a1->f0x1df_8 = 0;
    a1->f0x1d8_32 = 0;
    *(uint128_u *)((void *)a1 + 456) = 0;
    *(uint64_u *)((void *)a1 + 480) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 488) = 0xffffffff;
    a1->f0x1f0_64 = 0xffffffff;
    a1->f0x204_8 = 0;
    a1->f0x208_32 = 0xffffffff;
    a1->f0x20c_8 = 0;
    a1->f0x210_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 544) = v256(0, 0, 0, 0);
    a1->f0x240_32 = 0x3fffff;
    a1->f0x25f_8 = 0;
    a1->f0x258_32 = 0;
    *(uint128_u *)((void *)a1 + 584) = 0;
    *(uint64_u *)((void *)a1 + 608) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 616) = 0xffffffff;
    a1->f0x270_64 = 0xffffffff;
    a1->f0x280_32 = 0;
    a1->f0x294_8 = 0;
    a1->f0x298_32 = 0xffffffff;
    a1->f0x29c_8 = 0;
    a1->f0x2a0_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 688) = v256(0, 0, 0, 0);
    a1->f0x2d0_32 = 0x3fffff;
    a1->f0x2ef_8 = 0;
    a1->f0x2e8_32 = 0;
    *(uint128_u *)((void *)a1 + 728) = 0;
    *(uint64_u *)((void *)a1 + 752) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 760) = 0xffffffff;
    a1->f0x300_64 = 0xffffffff;
    a1->f0x314_8 = 0;
    a1->f0x318_32 = 0xffffffff;
    a1->f0x31c_8 = 0;
    a1->f0x320_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 816) = v256(0, 0, 0, 0);
    a1->f0x350_32 = 0x3fffff;
    a1->f0x36f_8 = 0;
    a1->f0x368_32 = 0;
    *(uint128_u *)((void *)a1 + 856) = 0;
    *(uint64_u *)((void *)a1 + 880) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 888) = 0xffffffff;
    a1->f0x380_64 = 0xffffffff;
    a1->f0x394_8 = 0;
    a1->f0x398_32 = 0xffffffff;
    a1->f0x39c_8 = 0;
    a1->f0x3a0_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 944) = v256(0, 0, 0, 0);
    a1->f0x3d0_32 = 0x3fffff;
    a1->f0x3ef_8 = 0;
    a1->f0x3e8_32 = 0;
    *(uint128_u *)((void *)a1 + 984) = 0;
    *(uint64_u *)((void *)a1 + 1008) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 1016) = 0xffffffff;
    a1->f0x400_64 = 0xffffffff;
    a1->f0x414_8 = 0;
    a1->f0x418_32 = 0xffffffff;
    a1->f0x41c_8 = 0;
    a1->f0x420_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 1072) = v256(0, 0, 0, 0);
    a1->f0x450_32 = 0x3fffff;
    a1->f0x46f_8 = 0;
    a1->f0x468_32 = 0;
    *(uint128_u *)((void *)a1 + 1112) = 0;
    *(uint64_u *)((void *)a1 + 1136) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 1144) = 0xffffffff;
    a1->f0x480_64 = 0xffffffff;
    a1->f0x494_8 = 0;
    a1->f0x498_32 = 0xffffffff;
    a1->f0x49c_8 = 0;
    a1->f0x4a0_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    a1->f0x4d0_32 = 0x3fffff;
    a1->f0x4ef_8 = 0;
    a1->f0x4e8_32 = 0;
    *(uint128_u *)((void *)a1 + 1240) = 0;
    *(uint64_u *)((void *)a1 + 1264) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 1272) = 0xffffffff;
    a1->f0x500_64 = 0xffffffff;
    a1->f0x510_32 = 0;
    a1->f0x520_32 = 0x1ffff;
    a1->f0x524_8 = 0;
    a1->f0x528_32 = 0x1ffff;
    a1->f0x52c_8 = 0;
    a1->f0x530_32 = 0x1ffff;
    a1->f0x534_8 = 0;
    a1->f0x538_32 = 0x1ffff;
    a1->f0x53c_8 = 0;
    a1->f0x540_32 = 0x1ffff;
    a1->f0x544_8 = 0;
    a1->f0x548_32 = 0x1ffff;
    a1->f0x54c_8 = 0;
    a1->f0x550_32 = 0x1ffff;
    a1->f0x554_8 = 0;
    a1->f0x558_32 = 0x1ffff;
    a1->f0x55c_8 = 0;
    a1->f0x560_32 = 0x1ffff;
    a1->f0x564_8 = 0;
    a1->f0x568_32 = 0x1ffff;
    a1->f0x56c_8 = 0;
    a1->f0x570_32 = 0x1ffff;
    a1->f0x574_8 = 0;
    a1->f0x578_32 = 0x1ffff;
    a1->f0x57c_8 = 0;
    a1->f0x580_32 = 0x1ffff;
    a1->f0x584_8 = 0;
    a1->f0x588_32 = 0x1ffff;
    a1->f0x58c_8 = 0;
    a1->f0x590_32 = 0x1ffff;
    a1->f0x594_8 = 0;
    a1->f0x598_32 = 0x1ffff;
    a1->f0x59c_8 = 0;
    *(uint64_u *)((void *)a1 + 1440) = 0x3fffff00000000;
    *(uint64_u *)((void *)a1 + 1448) = 0x3fffff003fffff;
    a1->f0x5b0_64 = 0x3fffff003fffff;
    a1->f0x5b8_32 = 0;
    a1->f0x5c0_64 = (uint64_t)a2;
    sub_1450caf90(a2, (void *)a1 + 1472);
    a1->f0x5cc_64 = 0;
    a1->f0x5b8_32 = 0;
    *(uint128_t *)((void *)a1 + 1504) = 0;
    a1->f0x5f0_16 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x5c8_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.030517578f);
    a1->f0x5f1_8 = a2->f0x88_f32 > 10000.0f;
    return a1;
}

void sub_141c15850(uint32_t a1)
{
    uint64_t v1, v5, v9, v10, v14, v15, v18, v19;
    struct s_141c15850_32 *v2, *v6;
    uint32_t v3;
    struct s_141c15850_33 *v4, *v7;
    int32_t v8, v13;
    void *v11, *v12;
    struct s_1450caf90_0 *v16;
    v256_t v17;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1;
    v2 = (struct s_141c15850_32 *)sub_144d9c140(16, (v1 << 9) + (v1 << 10));
    v3 = *(uint32_u *)&g_14a01e7ec;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14a01e7f0;
        local_6c = a1;
        local_68 = v3;
        local_60 = (uint64_t)v2;
        v5 = (uint64_t)v3 * 1536 + (uint64_t)v4;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b8;
            sub_141227120(v6, v7);
            sub_141227120((void *)v6 + 656, (void *)v7 + 656);
            v6->f0x520_32 = 0x1ffff;
            v6->f0x524_8 = 0;
            v6->f0x528_32 = 0x1ffff;
            v6->f0x52c_8 = 0;
            v6->f0x530_32 = 0x1ffff;
            v6->f0x534_8 = 0;
            v6->f0x538_32 = 0x1ffff;
            v6->f0x53c_8 = 0;
            v6->f0x540_32 = 0x1ffff;
            v6->f0x544_8 = 0;
            v6->f0x548_32 = 0x1ffff;
            v6->f0x54c_8 = 0;
            v6->f0x550_32 = 0x1ffff;
            v6->f0x554_8 = 0;
            v6->f0x558_32 = 0x1ffff;
            v6->f0x55c_8 = 0;
            v6->f0x560_32 = 0x1ffff;
            v6->f0x564_8 = 0;
            v6->f0x568_32 = 0x1ffff;
            v6->f0x56c_8 = 0;
            v6->f0x570_32 = 0x1ffff;
            v6->f0x574_8 = 0;
            v6->f0x578_32 = 0x1ffff;
            v6->f0x57c_8 = 0;
            v6->f0x580_32 = 0x1ffff;
            v6->f0x584_8 = 0;
            v6->f0x588_32 = 0x1ffff;
            v6->f0x58c_8 = 0;
            v6->f0x590_32 = 0x1ffff;
            v6->f0x594_8 = 0;
            v6->f0x598_32 = 0x1ffff;
            v6->f0x59c_8 = 0;
            v8 = v7->f0x5a0_32;
            v6->f0x5a0_32 = v8;
            if (v8 != 0) {
                v9 = (uint64_t)v7 + ((int64_t)v8 << 3) + 1312;
                v10 = 1312;
                for (;;) {
                    v11 = (void *)v7 + v10;
                    v12 = (void *)v6 + v10;
                    *(uint32_u *)v12 = *(uint32_u *)v11;
                    *(uint8_t *)(v12 + 4) = *(uint8_t *)(v11 + 4);
                    v10 = v10 + 8;
                    if ((uint64_t)v11 + 8 == v9) break;
                }
            }
            *(uint64_u *)((void *)v6 + 1444) = 0x3fffff003fffff;
            *(uint64_u *)((void *)v6 + 1452) = 0x3fffff003fffff;
            v6->f0x5b4_32 = 0x3fffff;
            v13 = v7->f0x5b8_32;
            v6->f0x5b8_32 = v13;
            if (v13 != 0) {
                v14 = (int64_t)v13 << 2;
                v15 = 0;
                for (;;) {
                    *(uint32_u *)((void *)v6 + v15 + 1444) = *(uint32_u *)((void *)v7 + v15 + 1444);
                    v15 = v15 + 4;
                    if (v14 == v15) break;
                }
            }
            v16 = (struct s_1450caf90_0 *)v7->f0x5c0_64;
            v6->f0x5c0_64 = (uint64_t)v16;
            if (v16 != NULL) {
                sub_1450caf90(v16, (void *)v6 + 1472);
            }
            v17 = *(v256_u *)((void *)v7 + 1480);
            *(v256_u *)((void *)v6 + 1490) = *(v256_u *)((void *)v7 + 1490);
            *(v256_u *)((void *)v6 + 1480) = v17;
        continue_b8:
            v7 = (void *)v7 + 1536;
            v6 = (void *)v6 + 1536;
        } while ((uint64_t)v7 != v5);
        v18 = ((uint64_t)v3 << 9) + ((uint64_t)v3 << 10);
        do {
            sub_1412274b0(v4);
            v4 = (void *)v4 + 1536;
            v18 = v18 - 1536;
        } while (v18 != 0);
    }
    v19 = *(uint64_u *)&g_14a01e7f0;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(ptr_u *)&g_14a01e7f0 = v2;
    *(uint32_u *)&g_14a01e7e8 = a1;
    return;
}
