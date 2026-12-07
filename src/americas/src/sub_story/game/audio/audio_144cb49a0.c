#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/scene/scene_1400ff530.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144cb4890.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/audio/audio_1458b61a0.h"
#include "americas/src/sub_story/game/network/network_1459473d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145947400.h"

__regs_t sub_144cb49a0(struct s_144ede720_0 *a1, struct s_144cb49a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cb4b60_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cb4b60_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cb4b60(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cb49e0(void *a1, struct s_144cb49e0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cb4b60)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cb49f0(struct s_144cb49f0_0 *a1, struct s_144cb49f0_1 *a2, uint32_t a3)
{
    struct s_144cb49f0_32 *v1;

    v1 = (struct s_144cb49f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0xb64_32); return;
}

void sub_144cb4a10(struct s_144e62380_0 *a1, struct s_144cb4a10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1459473e0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1459473e0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0), 0)) {
            sub_1459473e0(v1, local_9); return;
        }
    }
    return;
}

void sub_144cb4a50(struct s_144cb4a50_0 *a1, struct s_144cb4a50_1 *a2, uint32_t a3)
{
    struct s_144cb4a50_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4a50_32 *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_145948b40(v1->f0xba4_32);
        sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
    }
    return;
}

__regs_t sub_144cb4a90(struct s_144e62380_0 *a1, struct s_144cb4a90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1458b61b0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1458b61b0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_1458b61b0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cb4ad0(struct s_144cb4ad0_0 *a1, struct s_144cb4ad0_1 *a2, uint32_t a3)
{
    struct s_144cb4ad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4ad0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xba8_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb4b10(struct s_144cb4b10_0 *a1, struct s_144cb4b10_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb4b50(v1);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

int8_t sub_144cb4b50(void *a1)
{
    return sub_1459474a0(a1);
}

void sub_144cb4b60(struct s_144cb4b60_0 *a1, uint32_t a2)
{
    a1->f0xb64_32 = a2;
    return;
}
