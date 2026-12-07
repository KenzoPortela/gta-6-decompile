#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a26f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/text/text_141be4a60.h"
#include "americas/src/sub_story/game/audio/audio_141cd33d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3430.h"
#include "americas/src/sub_story/game/audio/audio_141cd3470.h"
#include "americas/src/sub_story/game/audio/audio_141cd34b0.h"
#include "americas/src/sub_story/game/physics/physics_1446415f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"

void sub_145a26f50(struct class_1466605f0 *a1)
{
    uint64_t v1, v7, v8;
    uint8_t v2, v3, v4, v5;
    struct class_1463cbb20 *v6;

    a1->f0xc4_32 = a1->f0xc4_32 | 0x240;
    *(uint128_t *)&a1->f0x790_64 = 0;
    a1->f0x790_64 = ((uint64_t)(sub_1457daf00(a1, ((uint64_t)(sub_1446415f0)), 0, ((char *)((void *)a1)) + 1944)));
    a1->f0x5f0_64 = 0;
    sub_140a410b0(((char *)((void *)a1)) + 296, 0);
    v1 = a1->f0x138_64;
    a1->f0x138_64 = 0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x140_64 = 0;
    sub_1455411a0(((char *)((void *)a1)) + 392, 0);
    a1->f0xa9d_8 = a1->f0xa9d_8 | 8;
    sub_14546b690(((char *)((void *)a1)) + 1320, 0);
    a1->f0x948_64 = 0xbf8000000001ffff;
    a1->f0x600_32 = 0x1ffff;
    a1->f0x5f8_64 = 0x1ffff;
    a1->f0x500_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1552) = v256(0, 0, 0, 0);
    a1->f0xa9e_8 = a1->f0xa9e_8 & 0x1f;
    a1->f0xa48_32 = 0xffffffff;
    if (a1->f0x498_16 != 0) {
        a1->f0x498_16 = 0;
    }
    if (a1->f0x4b0_16 != 0) {
        a1->f0x4b0_16 = 0;
    }
    if (a1->f0x450_8 != 0) {
        a1->f0x450_8 = 0;
    }
    a1->f0xa99_8 = a1->f0xa99_8 & 7;
    sub_141cd33d0(((void *)(a1->f0x170_64)), a1->f0x17a_16);
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    sub_141cd34b0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 368)), 8, 0);
    v2 = a1->f0xa9c_8;
    v3 = a1->f0xa9a_8;
    a1->f0xa9b_8 = a1->f0xa9b_8 & 0x80;
    a1->f0xa9c_8 = (v2 & 1) | 0x80;
    if (a1->f0x3f0_32 != 0) {
        a1->f0x3f0_32 = 0;
    }
    v4 = a1->f0xa9d_8;
    if (a1->f0x408_32 != 0) {
        a1->f0x408_32 = 0;
    }
    a1->f0xa9d_8 = (v4 & 0xf8) + 1;
    a1->f0xa9a_8 = v3 & 0xfc;
    *(uint64_u *)(((char *)((void *)a1)) + 2304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2344) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2352) = 0;
    sub_145302dc0(((char *)((void *)a1)) + 2368, 0);
    a1->f0x9f4_32 = 0x3f800000;
    a1->f0xa98_8 = 0;
    a1->f0xa99_8 = a1->f0xa99_8 & 0xf8;
    a1->f0xa9d_8 = a1->f0xa9d_8 & 0xf;
    v5 = a1->f0xa9e_8;
    a1->f0xa9a_8 = a1->f0xa9a_8 & 3;
    if (a1->f0x468_8 != 0) {
        a1->f0x468_8 = 0;
    }
    if (a1->f0x480_8 != 0) {
        a1->f0x480_8 = 0;
    }
    a1->f0xa93_16 = 0;
    a1->f0xa9f_8 = 12;
    a1->f0xaa0_8 = a1->f0xaa0_8 & 0xf0;
    a1->f0x180_64 = 0;
    a1->f0xa95_8 = 0;
    a1->f0xa9e_8 = v5 & 0xe0;
    v6 = (struct class_1463cbb20 *)sub_141be4a60();
    if (v6 != NULL) {
        ((struct class_1463cbb20 *)(v6))->ctor();
    }
    a1->f0x7d0_64 = (uint64_t)v6;
    a1->f0x120_32 = 0;
    a1->f0x314_32 = 0;
    a1->f0xa80_8 = 0;
    a1->f0xa90_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2384) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2392) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2416) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2424) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2432) = 0;
    a1->f0xa96_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2448) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2456) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2464) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2472) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2480) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2488) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2496) = 0;
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x8b;
    if ((*(uint8_t *)&g_14a955021 & 8) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955020, 2048);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 8) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550a0, 2048);
    }
    sub_141cd3430(((struct class_1463fa7c0 *)(a1)));
    sub_141cd3470(((struct class_1463fa7c0 *)(a1))); return;
}
