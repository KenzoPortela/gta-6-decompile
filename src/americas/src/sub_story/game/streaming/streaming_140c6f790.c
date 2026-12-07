#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_1413aa040.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b5e0.h"
#include "americas/src/sub_story/game/network/network_1414d6e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6fd0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_142dc68a0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_1437e7ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140c6f790(struct class_1466508f0 *a1)
{
    struct s_140c6f790_33 *v1;
    uint32_t v2, v13, v20;
    struct s_140c6f790_34 *v3;
    struct s_140c6f790_35 *v4;
    struct s_143632490_0 *v5;
    struct s_140c6f790_36 *v6;
    void *v7, *v9, *v16;
    uint8_t v8;
    uint128_t v10;
    uint64_t v11, v14, v15;
    struct s_140c6f790_38 *v12;
    struct s_140c6f790_39 *v17;
    struct s_140212920_0 *v18;
    struct s_140c6fc10_0 *v19;
    uint8_t local_8e;
    uint8_t local_8d;
    uint8_t local_8c[20];
    uint64_t local_78;
    uint8_t local_6c[5];

    v1 = (struct s_140c6f790_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140c6f790_34 *)sub_144d9f7c0(v2);
    v4 = (struct s_140c6f790_35 *)sub_144f12500(v2);
    v5 = (struct s_143632490_0 *)v3->f0x6e68_64;
    if (v5 == NULL) {
        return 0;
    }
    local_78 = 0;
    sub_140c6fa00(v5, local_8c, &local_78);
    v6 = (struct s_140c6f790_36 *)local_78;
    if (v6 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x48bda6ce, &local_78)   == 0) {
        return 0;
    }
    if (v6->f0x9_8 == 1) {
        v6->f0x9_8 = 0;
    }
    if (v6->f0x8_8 != 1) {
        return 0;
    }
    if (*(uint32_u *)local_8c == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c6fee0(a1->f0x10_64) != 0) {
        return 0;
    }
    v3->f0x176_8 = v3->f0x176_8 | 0x80;
    v7 = (void *)v3 + 8144;
    sub_140c6fb00(v7, &local_8d);
    v8 = local_8d & 0xfe;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_8e = v8;
    sub_140c6fa90(v7, 1, &local_8e);
    v9 = (void *)a1 + 640;
    sub_14020f240(v9);
    sub_1408e2260(v9, &g_146650e18);
    sub_1402104d0(v9, v1, &g_146650e18, 0);
    sub_140c6fa20(v7, local_6c);
    v10 = *(uint32_u *)local_6c;
    v11 = ((uint64_t)&g_146650e18 & 0xffffffffffffff00) | *(uint8_t *)&local_6c[4];
    if (v3->f0x27d0_64 == 0) {
        v12 = (struct s_140c6f790_38 *)v3->f0x6e70_64;
        if (v12 != NULL) {
            v13 = v12->f0x14_32;
            *(uint64_u *)&local_8c[4] = v13;
            if (v13 != 0) {
                v14 = v12->f0x18_64;
                *(uint64_u *)&local_8c[4] = *(uint64_u *)&local_8c[4] << 3;
                *(uint64_u *)&local_8c[12] = v14;
                v15 = 0;
                for (;;) {
                    v16 = (void *)sub_141bd6fd0(*(uint64_u *)(*(uint64_u *)&local_8c[12] + v15));
                    if (v16 != NULL) break;
                    v15 = v15 + 8;
                    if (*(uint64_u *)&local_8c[4] == v15) goto L_b11;
                }
                v17 = (struct s_140c6f790_39 *)sub_14147b5e0(v16, 0);
                if (v17 != NULL) {
                    v11 = ((uint64_t)&g_146650e18 & 0xffffffffffffff00) | (uint8_t)(v17->f0x1c_32 != 0xadd23fff);
                    v10 = v17->f0x0_32;
                }
            }
        }
    }
L_b11:
    sub_140a8f830(v3);
    v18 = (struct s_140212920_0 *)sub_144f124c0(v4->f0x30_64, 0);
    sub_140212840(v18, a1->f0x2d0_64, v10, (uint8_t)v11 != 0);
    v6->f0x8_16 = 256;
    sub_140c6fa10(v7);
    v19 = (struct s_140c6fc10_0 *)sub_1451cada0(v1->f0x9c_32);
    if (v19 != NULL) {
        sub_140c6fc10(v19);
    }
    sub_140888f20(v3);
    v20 = (v11 & 0xffffffffffffff00) | 1;
    sub_1409e9e00(v7, 1);
    return v20;
}

int32_t sub_140c6fa00(struct s_143632490_0 *a1, void *a2, void *a3)
{
    return sub_143632490(a1, a2, a3);
}

void sub_140c6fa10(struct s_1451d2dd0_0 *a1)
{
    sub_1451d2dd0(a1); return;
}

void sub_140c6fa20(struct s_140c6fa20_0 *a1, struct s_140c6fa20_1 *a2)
{
    struct s_1413aa040_0 *v1;

    v1 = (struct s_1413aa040_0 *)a1->f0x158_64;
    if (v1 == NULL) {
        a2->f0x0_32 = 0x3ecccccd;
        *(uint64_u *)((void *)a2 + 4) = 0;
        *(uint64_u *)((void *)a2 + 12) = 0x117c7366;
    } else {
        sub_1413aa040(v1, a2, a1->f0x0_64, a1->f0x6b0_64, a1->f0x6b8_64, a1->f0x7f8_64, a1->f0x800_64);
    }
    return;
}

void sub_140c6fa90(struct s_14543fc60_0 *a1, uint64_t a2, void *a3)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1431fd830(a1, a2, *(uint8_t *)a3, 0); return;
}

void sub_140c6fb00(struct s_144f872a0_0 *a1, void *a2)
{
    uint8_t v1, v2, v3, v4, v5, v7, v8;
    uint64_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint8_t *)a2;
    } else {
        v1 = 0;
    }
    v2 = ((uint8_t)sub_144f872a0(a1, 0) ^ v1) & 1;
    v3 = ((-(uint8_t)sub_144f872a0(a1, 1) ^ v1) & 2) | v2;
    v4 = ((-(uint8_t)sub_144f872a0(a1, 2) ^ v1) & 4) | v3;
    v5 = ((-(uint8_t)sub_144f872a0(a1, 3) ^ v1) & 8) | v4;
    v6 = sub_144f872a0(a1, 4);
    v7 = (v1 & 0xef) ^ v5;
    v8 = ((uint8_t)v6 << 4) | v7;
    *(uint8_t *)a2 = ((-(uint8_t)sub_144f872a0(a1, 5) ^ v7) & 0x20) ^ v8;
    return;
}

void sub_140c6fc10(struct s_140c6fc10_0 *a1)
{
    void *v1, *v4, *v8, *v10, *v17, *v19;
    struct s_140c6fc10_32 *v2;
    struct s_140c6fc10_33 *v3;
    uint32_t v5, v6, v7, v9, v11, v12, v14, v15, v16, v18, v20, v21, v23, v24;
    struct s_140c6fc10_34 *v13;
    struct s_142dc68a0_0 *v22;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c6fc10_32 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_140626aa0(a1, v1, v2, 1);
    v3 = (struct s_140c6fc10_33 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    sub_140c6fe80(v3);
    v4 = (void *)v3->f0x4f8_64;
    v5 = v3->f0x4f0_32 - 1;
    v6 = 0x774b77;
    for (;;) {
        v7 = v6 & v5;
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = movemask8x16(v_eq8x16(*(uint128_u *)v8, u128(0x1818181818181818, 0x1818181818181818)));
        if (v9 == 0) goto continue_140c6fe5a;
        v10 = v8 + 16;
        v11 = (uint16_t)v9;
        do {
            v12 = ctz32(v11);
            if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != 0x12110fe4) goto continue_140c6fe4f;
            v13 = *(ptr_u *)(v4 + (uint64_t)(((v7 << 4) | v12) >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 24);
            if (v13 == NULL) {
                v14 = v5;
            } else {
                v13->f0x0_64 = 0;
                *(uint128_u *)((void *)v13 + 264) = 0;
                *(uint128_u *)((void *)v13 + 276) = 0;
                *(uint128_u *)((void *)v13 + 672) = 0;
                v13->f0x2b0_64 = 0;
                *(uint64_u *)((void *)v13 + 292) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v13 + 300) = 0xbf800000bf800000;
                v13->f0x134_64 = 0xbf800000bf800000;
                v13->f0x8_64 = 4;
                v13->f0x140_64 = 0;
                v13->f0xf0_64 = 0;
                v13->f0xf8_64 = 0xffffffff;
                v13->f0x100_32 = 0xbf800000;
                v13->f0x104_16 = 0;
                *(uint128_u *)((void *)v13 + 584) = 0;
                *(uint128_u *)((void *)v13 + 596) = 0;
                *(uint64_u *)((void *)v13 + 612) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v13 + 620) = 0xbf800000bf800000;
                v13->f0x274_64 = 0xbf800000bf800000;
                v13->f0x14c_32 = 0;
                v13->f0x148_32 = 4;
                v13->f0x280_64 = 0;
                v13->f0x230_64 = 0;
                v13->f0x238_64 = 0xffffffff;
                v13->f0x240_32 = 0xbf800000;
                v13->f0x244_16 = 0;
                v13->f0x292_16 = 0;
                v13->f0x294_8 = 1;
                v13->f0x299_16 = 0;
                v14 = v3->f0x4f0_32 - 1;
                v4 = (void *)v3->f0x4f8_64;
            }
            v15 = 0x1ef9d7c;
            for (;;) {
                v16 = v15 & v14;
                v17 = v4 + (uint64_t)v16 * 400;
                v18 = movemask8x16(v_eq8x16(*(uint128_u *)v17, u128(0x2b2b2b2b2b2b2b2b, 0x2b2b2b2b2b2b2b2b)));
                if (v18 == 0) goto continue_140c6fe68;
                v19 = v17 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v19 + (uint64_t)v21 * 24) != 0xc9b4499c) goto continue_140c6fe61;
                    v22 = *(ptr_u *)(v4 + (uint64_t)(((v16 << 4) | v21) >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24 + 24);
                    if (v22 != NULL) {
                        sub_142dc68a0(v22); return;
                    }
                    return;
                continue_140c6fe61:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            continue_140c6fe68:
                v15 = v16 + 1;
            }
        continue_140c6fe4f:
            v24 = (v11 - 1) & v11;
            v11 = v24;
        } while (v11 != 0);
    continue_140c6fe5a:
        v6 = v7 + 1;
    }
}

void sub_140c6fe80(struct s_140c6fe80_0 *a1)
{
    float v1;
    bool v2;

    v1 = a1->f0x454_f32;
    v2 = f32_unordered(v1, 1.0f);
    if (f32_lessgreater(v1, 1.0f) || v2) {
        if (v1 >= 0.0f) {
            sub_1414d7130(a1, v1, (void *)a1 + 480);
        }
    } else {
        *(v256_u *)((void *)a1 + 480) = *(v256_u *)((void *)a1 + 512);
    }
    a1->f0x454_32 = 0;
    return;
}

int32_t sub_140c6fee0(struct s_140c6fee0_0 *a1)
{
    void *v1;
    uint64_t v2, v8, v10, v12, v13, v14, v17;
    uint32_t v3, v11, v19;
    struct s_140c6fee0_37 *v4;
    uint8_t v5, v6, v7;
    uint128_t v9;
    struct s_140cebb50_0 *v15;
    int32_t v16;
    struct s_140c6fee0_44 *v18;
    uint8_t local_e8[40];
    uint8_t local_c0[44];
    uint32_t local_8c;
    uint8_t local_88[56];
    uint64_t local_50;
    uint8_t local_48[44];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    sub_144f3ef00(local_48, a1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v3 = 2;
    }
    local_8c = v3;
    sub_1452fbda0(local_48, local_c0, &local_8c);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_c0[28] = 10;
        v5 = v4->f0x8_8;
        *(uint128_t *)local_88 = *(uint128_u *)local_c0;
        if (v5 != 0) {
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c0[16];
            *(uint32_u *)&local_88[24] = *(uint32_u *)&local_c0[24];
        } else {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c0[16];
            if (v6 != 0) {
                *(uint32_u *)&local_88[24] = *(uint32_u *)&local_c0[24];
            } else {
                sub_1455db994();
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_88[24] = *(uint32_u *)&local_c0[24];
                if (v7 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)&local_c0[28] = 10;
        *(uint128_t *)local_88 = *(uint128_u *)local_c0;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c0[16];
        *(uint32_u *)&local_88[24] = *(uint32_u *)&local_c0[24];
    }
    v8 = *(uint64_u *)&local_c0[32];
    *(uint32_u *)&local_88[28] = 10;
    *(uint64_u *)&local_88[32] = v8;
    *(uint32_u *)&local_88[40] = *(uint32_u *)&local_c0[40];
    if ((uint8_t)sub_140c70250(local_88) == 0) {
        return 0;
    }
    v9 = *(uint128_t *)local_88;
    *(uint64_u *)&local_88[48] = 0x200000002;
    local_50 = 0xe7d84dd3831e3be5;
    *(uint128_t *)local_48 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)v2;
    if (v10 == 0) {
        *(uint64_u *)&local_48[16] = 0;
    }
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_88[16];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v2;
    }
    if (v10 == 0) {
        *(uint32_u *)&local_48[24] = 0;
    }
    *(uint32_u *)&local_48[24] = *(uint32_u *)&local_88[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint32_u *)&local_88[40];
    v12 = *(uint64_u *)&local_88[32];
    *(uint32_u *)&local_48[28] = 10;
    *(uint32_u *)&local_48[40] = v11;
    *(uint64_u *)&local_48[32] = v12;
    sub_1437e7ea0(local_48, local_c0, &local_50, 2);
    v13 = sub_140c70250(local_c0);
    v14 = (uint32_t)v13;
    if ((uint8_t)v13 != 0) {
        return v14;
    }
    v15 = (struct s_140cebb50_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640), 298);
    if (v15 == NULL) {
        return v14;
    }
    *(uint32_u *)&local_c0[32] = 0;
    sub_142b4cd80(v15, local_c0);
    v16 = *(uint32_u *)&local_c0[32];
    if (v16 < 1) {
        return 0;
    }
    v17 = 0;
    do {
        v18 = *(ptr_u *)(local_e8 + (v17 << 3) + 40);
        if (v18 == NULL) goto continue_140c7023a;
        v19 = (int32_t)(v18->f0xd0_32 << 7) >> 25;
        if (v19 != 6 && v19 != 1) {
            return (v14 & 0xffffffffffffff00) | 1;
        }
    continue_140c7023a:
        v17 = v17 + 1;
    } while ((uint64_t)v16 != v17);
    return 0;
}
