#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdc3e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/stats/stats_140467d20.h"
#include "americas/src/sub_story/game/stats/stats_140467d30.h"
#include "americas/src/sub_story/game/audio/audio_140674e40.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140db64d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0a80.h"
#include "americas/src/sub_story/game/scene/scene_1412877f0.h"
#include "americas/src/sub_story/game/scene/scene_141287800.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f83a0.h"

void sub_144cdc3e0(struct s_144ea3f30_0 *a1, struct s_144cdc3e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1450f8430_0 *v1;
    uint64_t local_10;

    v1 = (struct s_1450f8430_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) != 0) {
            sub_144cdc690(v1, local_10); return;
        }
    }
    return;
}

void sub_144cdc420(struct s_1450f8430_1 *a1, struct s_144cdc420_1 *a2)
{
    sub_144cdc690(a2->f0x40_64, a1); return;
}

void sub_144cdc430(struct s_144cdc430_0 *a1, struct s_144cdc430_1 *a2, uint32_t a3)
{
    struct s_144cdc430_32 *v1;

    v1 = (struct s_144cdc430_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1411b0a80(a1->f0x10_64, a3, v1->f0x6b8_64); return;
}

void sub_144cdc450(struct s_144ea3f30_0 *a1, struct s_144cdc450_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1450f83a0_0 *v1;
    uint64_t local_10;

    v1 = (struct s_1450f83a0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) != 0) {
            sub_144cdc680(v1, local_10); return;
        }
    }
    return;
}

void sub_144cdc490(struct s_1450f83a0_1 *a1, struct s_144cdc490_1 *a2)
{
    sub_144cdc680(a2->f0x40_64, a1); return;
}

void sub_144cdc4a0(struct s_144cdc4a0_0 *a1, struct s_144cdc4a0_1 *a2, uint32_t a3)
{
    struct s_144cdc4a0_32 *v1;

    v1 = (struct s_144cdc4a0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1411b0a80(a1->f0x10_64, a3, v1->f0x6c0_64); return;
}

__regs_t sub_144cdc4c0(struct s_144dc9cb0_0 *a1, struct s_144cdc4c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_145027190_0 *v1;
    uint32_t local_c;

    v1 = (struct s_145027190_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140674e40(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cdc500(struct s_144ede720_0 *a1, struct s_144cdc500_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_140b24550(v1, local_c); return;
        }
    }
    return;
}

void sub_144cdc540(struct s_144ede720_0 *a1, struct s_144cdc540_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141287810_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141287810_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_141287800(v1, local_c); return;
        }
    }
    return;
}

__regs_t sub_144cdc580(struct s_1450b3ee0_0 *a1, struct s_144cdc580_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140b24330_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_140b24330_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140b24320(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cdc5c0(struct s_144ede720_0 *a1, struct s_144cdc5c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140d29da0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140d29da0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_140d29d90(v1, local_c); return;
        }
    }
    return;
}

void sub_144cdc600(struct s_144ede720_0 *a1, struct s_144cdc600_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_140db64d0(v1, local_c); return;
        }
    }
    return;
}

void sub_144cdc640(struct s_144e62380_0 *a1, struct s_144cdc640_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140467d40_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140467d40_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140467d30(v1, local_9); return;
        }
    }
    return;
}

void sub_144cdc680(struct s_1450f83a0_0 *a1, struct s_1450f83a0_1 *a2)
{
    sub_1450f83a0(a1, a2, 1); return;
}

void sub_144cdc690(struct s_1450f8430_0 *a1, struct s_1450f8430_1 *a2)
{
    sub_1450f8430(a1, a2, 1); return;
}
