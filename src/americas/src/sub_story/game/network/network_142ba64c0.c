#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ba64c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"
#include "americas/src/sub_story/game/system/system_1442a9530.h"
#include "americas/src/sub_story/game/network/network_1452d6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455098f0.h"
#include "americas/src/sub_story/game/stats/stats_1455a2da0.h"

uint64_t sub_142ba64c0(struct s_142ba64c0_0 *a1, struct s_142ba64c0_1 *a2)
{
    struct s_142ba64c0_32 *v1;
    uint8_t v2, v3, v4;
    struct s_1400746e0_0 *v5, *v12;
    uint64_t v6, v9, v10;
    uint32_t v7;
    struct s_142ba64c0_34 *v8;
    void *v11;

    v1 = (struct s_142ba64c0_32 *)a1->f0x0_64;
    sub_1452d6d70(a2, ((uint64_t)a2 & 0xffffffffffffff00) | ((v1->f0x1f0_8 & 0x10) >> 4));
    sub_1455098f0(a2, (__clobbered_rdx & 0xffffffffffffff00) | ((v1->f0x1f0_8 & 0x20) >> 5));
    sub_1455a2da0(a2, (v1->f0x1f0_8 & 0x40) >> 6);
    sub_1454cd4f0(a2, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((v1->f0x1f0_8 & (((*(uint8_t *)a1->f0x8_64 == 4) << 2) + 4)) != 0));
    v2 = *(uint8_t *)(a1->f0x10_64 + 48);
    if (v2 == 3) {
        v3 = *(uint8_t *)a1->f0x18_64;
        *(uint64_u *)(a2->f0x40_64 + 248) = v1->f0xe8_64;
        v4 = (uint64_t)(v3 != 0) * 3;
        if ((v1->f0x1f2_8 & 1) != 0) {
            v5 = *(ptr_u *)a1->f0x20_64;
            if (v5 != NULL && *(uint8_t *)a1->f0x8_64 == 3) {
                sub_1421264b0(a2, v5);
            }
        }
    } else if (v2 != 2) {
        v4 = 1;
    } else {
        v6 = v1->f0x100_64;
        v4 = 2;
        if (v6 != 0) {
            v7 = v1->f0x108_32;
            if (v7 != -1) {
                v8 = (struct s_142ba64c0_34 *)a2->f0x40_64;
                v8->f0x110_64 = v6;
                v8->f0x1fc_32 = v7;
                v8->f0x204_8 = v8->f0x204_8 | 0x20;
            }
        }
    }
    v9 = a2->f0x40_64 + 516;
    *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xe7) | (v4 << 3);
    v10 = a2->f0x40_64 + 519;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
    v11 = (void *)a1->f0x20_64;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL && (v1->f0x1f2_8 & 2) != 0) {
        v11 = (void *)sub_1442a9530(a2->f0x40_64, v12);
    }
    if ((int8_t)v1->f0x1f2_8 <= -1) {
        v11 = (void *)a2->f0x40_64;
        *(uint8_t *)(v11 + 519) = *(uint8_t *)(v11 + 519) | 1;
    }
    return (uint64_t)v11;
}
