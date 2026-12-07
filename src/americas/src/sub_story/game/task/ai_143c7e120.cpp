#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7e120.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/stats/stats_143c7e210.h"

void class_14653d608::sub_143c7e120()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    int32_t v3;
    void *v4, *v8;
    struct s_143c7e120_32 *v5;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_e8[32];
    uint8_t local_c8[64];
    uint8_t local_88[108];

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)&local_c8[32] = v2;
    *(v256_u *)local_c8 = v2;
    sub_141380160(((struct s_141380160_0 *)(local_88)));
    *(uint128_t *)local_88 = *(uint128_t *)(((char *)(sub_14010a570(((char *)((void *)this)) + 16))) + 48);
    *(uint64_u *)&local_88[16] = 0x4248000000000010;
    *(ptr_u *)&local_88[88] = local_c8;
    sub_141810670(((struct s_1418106a0_0 *)(local_88)));
    v3 = *(uint32_u *)&local_88[104];
    this->f0xb04_32 = v3;
    if (v3 >= 1) {
        v4 = *(ptr_u *)&g_14a9e88c0;
        v5 = ((struct s_14001b020_1 *)(((char *)((void *)this)) + 2832));
        v6 = 0;
        do {
            v5->f0x0_64 = 0xffffffffffff;
            v5->f0x8_32 = 0;
            v7 = *(uint32_u *)(local_e8 + (v6 << 2) + 32);
            v6 = v6 + 1;
            v8 = ((char *)((void *)v5)) + 16;
            *(uint128_t *)v8 = v_shuffle32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v7 << 3) + 3120) + (uint64_t)(v7 >> 16) * 52), *(uint128_u *)v8, 0, 1, 2, 7);
            *(uint64_u *)(((char *)((void *)v5)) + 32) = 0;
            *(uint64_u *)(((char *)((void *)v5)) + 40) = 0x3f800000;
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 64));
        } while ((uint64_t)v3 != v6);
    }
    this->sub_143c7e210();
    return;
}
