#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb4580.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_141104a10.h"
#include "americas/src/sub_story/game/animation/animation_141104a60.h"
#include "americas/src/sub_story/game/animation/animation_141104ab0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/system/system_144781bc0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cb4580(struct s_144cb4580_0 *a1, struct s_144cb4580_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb4760(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cb45c0(struct s_144cb45c0_0 *a1, struct s_144cb45c0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb4750(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cb4600(struct s_144cb4600_0 *a1, struct s_144cb4600_1 *a2, uint32_t a3)
{
    struct s_144cb4600_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cb4600_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0xd90_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}

void sub_144cb4650(struct s_144cb4650_0 *a1, struct s_144cb4650_1 *a2, uint32_t a3)
{
    struct s_144cb4650_32 *v1;

    v1 = (struct s_144cb4650_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0xd98_32); return;
}

void sub_144cb4670(struct s_144cb4670_0 *a1, struct s_144cb4670_1 *a2, uint32_t a3)
{
    struct s_144cb4670_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4670_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xd9c_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb46b0(struct s_144cb46b0_0 *a1, struct s_144cb46b0_1 *a2, uint32_t a3)
{
    struct s_144cb46b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb46b0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xd9d_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb46f0(struct s_144cb46f0_0 *a1, struct s_144cb46f0_1 *a2, uint32_t a3)
{
    struct s_144cb46f0_32 *v1;

    v1 = (struct s_144cb46f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0xda4_32); return;
}

void sub_144cb4710(struct s_144cb4710_0 *a1, struct s_144cb4710_1 *a2, uint32_t a3)
{
    struct s_144cb4710_32 *v1;

    v1 = (struct s_144cb4710_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0xd94_32); return;
}

void sub_144cb4730(struct s_144cb4730_0 *a1, struct s_144cb4730_1 *a2, uint32_t a3)
{
    struct s_144cb4730_32 *v1;

    v1 = (struct s_144cb4730_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0xda0_32); return;
}

void sub_144cb4750(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 3456);
    return;
}

void sub_144cb4760(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 3440);
    return;
}
