#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434773c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/stats/stats_1457649d0.h"

void sub_1434773c0(struct class_14640dfd0 *a1)
{
    struct s_1434773c0_32 *v1;
    struct s_1434773c0_33 *v2;
    uint32_t v3;
    uint64_t v4, v8, v11, v14, v15;
    struct s_1434773c0_34 *v5, *v9;
    struct s_1434773c0_35 *v6;
    void *v7, *v10, *v13, *v16;
    uint16_t v12;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[760];
    uint64_t local_118;
    uint8_t local_110[36];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x388_32 = 0xffffffff;
    v1 = (struct s_1434773c0_32 *)sub_1416082c0(a1);
    v2 = (struct s_1434773c0_33 *)a1->f0x10_64;
    v3 = v1->f0x2f4_32;
    v4 = sub_1450b03d0(v2->f0x9c_32);
    if (a1->f0x68_32 != 0) {
        v5 = (struct s_1434773c0_34 *)a1->f0x20_64;
        if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 238 && (v5->f0xc0_8 & 2) == 0) {
            ((struct class_1465f5630 *)((struct class_1465f5630 *)v5))->vf134(((struct class_1466e16d8 *)(((char *)((void *)v1)) + 496)));
            ((struct class_1465f5630 *)((struct class_1465f5630 *)a1->f0x20_64))->vf135(v3);
            v6 = (struct s_1434773c0_35 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
            if (v6 != NULL) {
                sub_143477730(a1, ((struct s_1405c23b0_0 *)(v6)));
                v6->f0x3d8_32 = ((uint32_t)(uint8_t)v4 << 18) | (v6->f0x3d8_32 & 0xfffbffff);
                v6->f0x2f4_32 = v3;
                v7 = ((char *)((void *)a1)) + 864;
                local_4d8 = *(uint128_t *)v7;
                v8 = ((struct class_14640da50 *)(a1))->sub_1414ce270(&local_4d8);
                sub_1414ce1d0(((struct class_14640da50 *)(a1)), ((struct s_1402a4170_0 *)(v6)), (uint8_t)v8, 2.0f);
                v6->f0x3d8_8 = v6->f0x3d8_8 & 0xfd;
                local_4e8 = *(uint128_t *)v7;
                ((struct class_14640da50 *)(a1))->sub_1457649d0(&local_4e8, v6);
                v9 = (struct s_1434773c0_34 *)a1->f0x20_64;
                local_4f8 = *(uint128_t *)v7;
                ((struct class_146415300 *)((struct class_146415300 *)v9))->vf144(v2, &local_4f8, (uint64_t)((__clobbered_r9 & 0xffffffffffffff00) | 1));
            }
            sub_144ecf9b0();
            return;
        }
    }
    v10 = ((char *)((void *)a1)) + 864;
    local_508 = *(uint128_t *)v10;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), &local_508);
    *(uint32_u *)&local_4c8[756] = v3;
    *(uint64_u *)&local_110[24] = (*(uint64_u *)&local_110[24] & 0xfeffffffffffdfff) | 0x2000;
    sub_141609850(a1, ((struct class_1466e1680 *)(local_4c8)));
    *(uint32_u *)&local_110[32] = ((uint32_t)(uint8_t)v4 << 18) | (*(uint32_u *)&local_110[32] & 0xfffbffff);
    local_518 = *(uint128_t *)v10;
    v11 = ((struct class_14640da50 *)(a1))->sub_1414ce270(&local_518);
    sub_1414ce1d0(((struct class_14640da50 *)(a1)), ((struct s_1402a4170_0 *)(local_4c8)), (uint8_t)v11, 2.0f);
    local_528 = *(uint128_t *)v10;
    ((struct class_14640da50 *)(a1))->sub_1457649d0(&local_528, ((struct s_1434773c0_35 *)(local_4c8)));
    ((struct class_14640da50 *)(a1))->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v1)), ((struct s_1405c23b0_0 *)(local_4c8)));
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4c8)), 0);
    *(ptr_u *)local_4c8 = (void *)&g_1466e1680;
    v12 = *(uint16_u *)&local_110[18];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_110[8];
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, v16);
            }
            v15 = v15 + 8;
            *(uint64_u *)v16 = 0;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v19 = (struct s_1450cb0e0_0 *)local_118;
    if (v19 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_1450cb0e0(v19, &local_118);
    sub_144ecf9b0();
    return;
}

int32_t sub_1434776b0(struct class_14640dfd0 *a1)
{
    uint32_t v1;
    struct s_1403e6060_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)((struct class_14640dfd0 *)(a1))->vf148() != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1403e6060_0 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint8_t)sub_1403e6060(v2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((*(uint8_t *)(((char *)(sub_1416082c0(a1))) + 1216) & 0x20) >> 5) << 1) + 10);
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_143477730(struct class_14640dfd0 *a1, struct s_143477730_1 *a2)
{
    struct s_143477730_32 *v1;
    v256_t v2, v3;
    uint64_t v4, v5, v9, v12, v17, v18, v19, v20;
    uint16_t v6, v11, v13, v16;
    void *v7, *v8, *v15;
    struct s_1450cb0e0_0 *v10;
    struct s_145302dc0_1 *v14;

    v1 = (struct s_143477730_32 *)sub_1416082c0(a1);
    a2->f0x2fc_8 = v1->f0x2fc_8;
    a2->f0x200_32 = v1->f0x200_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)v1)) + 528)));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 660);
    *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)(((char *)((void *)v1)) + 640);
    *(v256_u *)(((char *)((void *)a2)) + 660) = v2;
    v3 = *(v256_u *)(((char *)((void *)v1)) + 720);
    *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)(((char *)((void *)v1)) + 704);
    *(v256_u *)(((char *)((void *)a2)) + 720) = v3;
    ((struct class_14640da50 *)(a1))->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v1)), a2);
    a2->f0x2fd_8 = v1->f0x2fd_8;
    v4 = (v1->f0x3d0_64 & 0x10000000000004) | (a2->f0x3d0_64 & 0xffeffffffffffffb);
    a2->f0x3d0_64 = v4;
    v5 = (v4 & 0xfffffbdfffffffff) | (v1->f0x3d0_64 & 0x2000000000) | 0x40000000000;
    a2->f0x465_8 = f32_to_i32_trunc(f32_min_x86(10.0f, (float)(int32_t)(uint32_t)v1->f0x465_8 * 0.039215688f) * 25.5f);
    a2->f0x3d0_64 = v5;
    *(uint128_u *)(((char *)((void *)a2)) + 920) = *(uint128_u *)(((char *)((void *)v1)) + 920);
    v6 = a2->f0x3ca_16;
    v7 = (void *)a2->f0x3c0_64;
    if (v6 != 0) {
        v8 = v7;
        v9 = (uint32_t)v6 << 3;
        do {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v8);
            }
            *(uint64_u *)v8 = 0;
            v8 = ((char *)(v8)) + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a2->f0x3c0_64 = 0;
    a2->f0x3c8_32 = 0;
    v11 = v1->f0x3c8_16;
    if (v11 == 0) {
        return;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v1->f0x3c0_64 + (v12 << 3))));
        if (v14 == NULL) goto continue_b15;
        v15 = (void *)a2->f0x3c0_64;
        v16 = a2->f0x3c8_16;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 3;
            v18 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v15)) + v18) == (uint64_t)v14) goto continue_b15;
                v18 = v18 + 8;
                if (v17 == v18) break;
            }
        }
        if (v16 != a2->f0x3ca_16) {
            v19 = v16;
            v20 = v16;
        } else {
            sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)a2)) + 960)), (uint64_t)v16 + 16, v16);
            v19 = a2->f0x3c8_16;
            v15 = (void *)a2->f0x3c0_64;
            v20 = v19;
        }
        a2->f0x3c8_16 = (uint32_t)v19 + 1;
        sub_145302dc0(((char *)(v15)) + (v20 << 3), v14);
        v13 = v1->f0x3c8_16;
    continue_b15:
        v12 = v12 + 1;
    } while (v12 < v13);
    return;
}
