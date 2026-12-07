#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143683ef0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a8720.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/camera/camera_1436303a0.h"
#include "americas/src/sub_story/game/animation/animation_14367f4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145984fb0.h"

void sub_143683ef0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_143684060_0 *v8;

    v1 = *(ptr_u *)&g_148efd850;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_148efd858;
    *(uint64_u *)&g_148efd850 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_14a945390;
    *(uint64_u *)&g_148efd858 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_149a9e888;
    *(uint64_u *)&g_14a945390 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = *(ptr_u *)&g_149feefc0;
    *(uint64_u *)&g_149a9e888 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = *(ptr_u *)&g_148efd860;
    *(uint64_u *)&g_149feefc0 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = *(ptr_u *)&g_148efd868;
    *(uint64_u *)&g_148efd860 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = *(ptr_u *)&g_14a952388;
    *(uint64_u *)&g_148efd868 = 0;
    if (v8 != NULL) {
        sub_143684060(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 232);
    }
    *(uint64_u *)&g_14a952388 = 0;
    return;
}

void sub_143684060(struct s_143684060_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24;
    void *v5, *v17, *v20;
    uint32_t v7, v18;
    struct s_140108000_1 *v8;
    uint8_t local_40[9];

    v1 = a1->f0xc8_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0xc0_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0xc8_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0xc0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xb8_8 = 1;
    sub_145985150(local_40);
    *(uint8_t *)&local_40[8] = *(uint8_t *)&local_40[8] | 8;
    v7 = a1->f0xac_32;
    if (v7 != 0) {
        v8 = (struct s_140108000_1 *)a1->f0xb0_64;
        v9 = (uint64_t)v7 << 7;
        do {
            sub_140107cf0(local_40, v8, 0);
            v8 = (void *)v8 + 128;
            v9 = v9 - 128;
        } while (v9 != 0);
    }
    a1->f0xac_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v11 = a1->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v12 = a1->f0x38_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    v13 = a1->f0x50_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    v14 = a1->f0x68_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    v15 = a1->f0x80_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    v16 = a1->f0x98_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    v17 = (void *)a1->f0xd8_64;
    v18 = a1->f0xd4_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 104;
        v20 = v17 + 15;
        v21 = 0;
        do {
            v22 = *(uint64_u *)(v17 + v21 + 96);
            if (v22 != 0) {
                ((fn_t)v22)(((uint64_t)v20 + v21) & 0xfffffffffffffff0);
            }
            v21 = v21 + 104;
        } while (v19 != v21);
        v17 = (void *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    if (a1->f0xca_16 != 0) {
        v23 = a1->f0xc0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    a1->f0xac_32 = 0;
    v24 = a1->f0xb0_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    sub_14367f4e0((void *)a1 + 120);
    sub_1436303b0((void *)a1 + 24);
    sub_1416a8720(a1);
    return;
}
