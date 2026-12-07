#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a205c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141a205c0(struct class_1461da3a0 *a1, uint64_t a2, struct s_141a205c0_2 *a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_141a205c0_32 *v2;
    int8_t v3;
    void *v4;
    uint8_t local_218[100];
    uint8_t local_1b0[180];
    uint8_t local_f8[194];

    if (a1->f0xc8_64 == 0) {
        return;
    }
    sub_141a20850(local_218, &g_1475a1450);
    v1 = sub_144e66270(*(uint32_u *)(a1->f0xc8_64 + 4));
    v2 = (struct s_141a205c0_32 *)a1->f0xc8_64;
    if ((uint32_t)v1 != 0) {
        *(uint32_u *)&local_218[96] = v2->f0x4_32;
    }
    *(uint8_t *)&local_f8[193] = 1;
    *(uint32_u *)&local_1b0[32] = 5;
    *(uint32_u *)&local_f8[52] = 1;
    *(uint32_u *)&local_1b0[176] = v2->f0x8_32;
    *(ptr_u *)&local_f8[32] = (void *)v2 + 13;
    *(uint8_t *)&local_f8[156] = 1;
    sub_14132ad80(local_1b0, 0x9d8b0a7c);
    *(uint64_u *)&local_f8[24] = a2;
    *(uint32_u *)&local_f8[64] = a4;
    *(uint32_u *)&local_f8[40] = a3->f0x18_32;
    *(uint32_u *)&local_218[40] = a3->f0x10_32;
    *(uint32_u *)&local_1b0[72] = a3->f0x14_32;
    v3 = a3->f0xf_8;
    if ((v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)a3->f0x8_16) != 0) {
        sub_14047eb00(local_f8, a3);
    }
    if (a1->f0xb4_32 == 2) {
        sub_141aa9b10(local_218, 0x90b5c0bb);
        *(uint16_u *)&local_f8[118] = 0;
    }
    sub_141aa9b10(local_218, a1->f0xc0_32 == 0 ? (uint32_t)0xb6435a42 : 0xee81a1a1);
    v4 = (void *)a1->f0x70_64;
    VCALL(v4, 2)(v4, local_218);
    sub_1403c9020(local_f8);
    if (*(uint16_u *)&local_1b0[122] != 0) {
        v5 = *(uint64_u *)&local_1b0[112];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
