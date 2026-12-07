#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140083e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

void sub_140083e50(struct s_140083e50_0 *a1, void *a2)
{
    struct s_140083e50_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_140083e50_33 *v4;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1452a2590(local_428);
    *(uint32_u *)&local_428[144] = 0xf5be1bcf;
    sub_145224ba0(local_428, VCALL(a2, 2)(a2), 0);
    sub_14048acc0(local_288, 0, 125, local_428, 1);
    sub_1452a2530(a1->f0x8_64 & 0xfffffffffffffff0, (void *)a1 + 4264, local_288, 1);
    v1 = (struct s_140083e50_32 *)VCALL(a2, 2)(a2);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10a4_32 = v2;
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}
