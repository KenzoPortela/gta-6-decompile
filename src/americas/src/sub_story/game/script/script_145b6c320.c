#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b6c320.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/audio/audio_143bfbcf0.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_145b6c4c0.h"

void sub_145b6c320(struct s_145b6c320_0 *a1, struct s_145b6c320_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    v256_t v5;
    uint8_t local_b8[104];
    uint8_t local_48[32];

    v1 = a2->f0x0_64;
    v2 = (void *)a1 + 16;
    if (v1 == 0) {
        v3 = a2->f0x8_64;
        if (v3 != 0) {
            *(uint64_u *)((uint64_t)&local_b8[15] & 0xfffffffffffffff0) = v3;
            *(ptr_u *)&local_b8[80] = (void *)sub_1404f9e70;
            *(ptr_u *)&local_b8[88] = (void *)sub_145220e00;
            *(uint64_u *)&local_b8[96] = 0;
        } else {
            *(uint64_u *)&local_b8[96] = 0;
            *(uint128_u *)&local_b8[80] = 0;
        }
    } else {
        ((fn_t)a2->f0x10_64)((uint64_t)&local_b8[15] & 0xfffffffffffffff0, v1);
        *(uint128_u *)&local_b8[80] = *(uint128_u *)&a2->f0x8_64;
        *(uint64_u *)&local_b8[96] = a2->f0x18_64;
    }
    sub_145b6c440(v2, local_b8);
    v4 = *(uint64_u *)&local_b8[96];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)&local_b8[15] & 0xfffffffffffffff0);
    }
    if (a3 != 0) {
        v5 = *(v256_u *)a2;
        *(ptr_u *)local_48 = local_b8;
        *(ptr_u *)&local_48[8] = (void *)sub_143bfbcf0;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(v256_u *)local_b8 = v5;
        sub_143bfbd30(a1->f0xc4_32, a1->f0xc8_64, local_48);
    }
    return;
}

void sub_145b6c440(struct s_145b6c440_0 *a1, struct s_145b6c440_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145b6c4c0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = a2->f0x58_64;
        v5 = v3 + (uint64_t)(uint32_t)v2 * 104;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v5 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 80) = a2->f0x50_64;
        *(uint64_u *)(v5 + 88) = v4;
        *(uint64_u *)(v5 + 96) = a2->f0x60_64;
    }
    return;
}
