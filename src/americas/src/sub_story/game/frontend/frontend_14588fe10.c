#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61ad0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c5d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void *sub_14588fe10(struct s_14588fe10_0 *a1, uint64_t a2, struct s_14588fec0_3 *a3, uint8_t a4)
{
    void *v1;
    struct s_141b61a70_0 *v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return NULL;
    }
    if (a4 != 0) {
        v2 = (struct s_141b61a70_0 *)a1->f0x178_64;
        if (v2 != NULL) {
            sub_14588fec0(v2, v1, a2, a3);
            return (void *)v2;
        }
        v2 = (struct s_141b61a70_0 *)sub_141b9c5d0();
        if (v2 != NULL) {
            sub_141b61a70(v2);
        }
        a1->f0x178_64 = (uint64_t)v2;
    } else {
        v2 = (struct s_141b61a70_0 *)a1->f0x170_64;
        if (v2 != NULL) {
            sub_14588fec0(v2, v1, a2, a3);
            return (void *)v2;
        }
        v2 = (struct s_141b61a70_0 *)sub_141b9c5d0();
        if (v2 != NULL) {
            sub_141b61a70(v2);
        }
        a1->f0x170_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        sub_14588fec0(v2, v1, a2, a3);
        return (void *)v2;
    }
    return NULL;
}

void sub_14588fec0(struct s_14588fec0_0 *a1, struct s_14588fec0_1 *a2, uint64_t a3, struct s_14588fec0_3 *a4)
{
    struct s_14588fec0_32 *v1;
    uint32_t v2;

    sub_141b61ad0(a1);
    a1->f0x0_32 = (uint32_t)sub_14588ff60(a2->f0xf8_16);
    sub_14546b690((void *)a1 + 48, a2);
    v1 = *(ptr_u *)&g_1499a9fe0;
    v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x38_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if (a4 != NULL) {
        a1->f0x4d_64 = a4->f0xd_64;
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a4;
        sub_1453c60b0((void *)a1 + 88, (void *)a4 + 24);
        a1->f0x70_64 = a4->f0x30_64;
    }
    return;
}

int32_t sub_14588ff60(uint32_t a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147bdcaa2 + 1;
    *(uint16_u *)&g_147bdcaa2 = v1;
    return v1 | (a1 << 16);
}
