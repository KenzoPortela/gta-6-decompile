#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145565f90.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

uint64_t class_146505270__vf3(uint64_t a1, uint32_t a2)
{
    struct s_145565f90_32 *v1;
    uint8_t v2;
    void *v3, *v7;
    struct s_145565f90_33 *v4;
    uint16_t v5;
    uint32_t v6, v10, v11, v12;
    uint64_t v8, v9;
    bool v13;
    int32_t v14, v15;

    v1 = (struct s_145565f90_32 *)sub_144e929d0(a2);
    v2 = v1->f0x84_8;
    if ((v2 & 7) != 3) {
        return (uint64_t)v1;
    }
    v3 = (void *)sub_14003b530(&g_14a92e700, v1->f0x58_32);
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x28_16;
    if (v5 == 0) {
        v1->f0x84_8 = v2 | 0x40;
        return (uint64_t)v3;
    }
    v6 = v1->f0x68_32;
    v7 = (void *)v4->f0x20_64;
    v8 = 0;
    v9 = (uint32_t)v5 - 1;
    for (;;) {
        v10 = v8 + v9;
        v11 = v10 >> 1;
        v12 = *(uint32_u *)(v7 + ((uint64_t)v11 << 2));
        if (v12 == v6) break;
        v13 = v12 < v6;
        v14 = v13 ? (uint32_t)v9 : v11 - 1;
        v15 = v13 ? v11 + 1 : (uint32_t)v8;
        if (v15 > v14) {
            v3 = (void *)(uint64_t)v6;
            v1->f0x84_8 = v2 | 0x40;
            return (uint64_t)v3;
        }
        v8 = (uint32_t)v15;
        v9 = (uint32_t)v14;
    }
    v1->f0x82_8 = (uint8_t)(v10 >> 1);
    return v6;
}
