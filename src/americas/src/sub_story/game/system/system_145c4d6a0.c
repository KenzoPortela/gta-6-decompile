#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4d6a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"
#include "americas/src/sub_story/game/system/system_145b54ad0.h"

struct s_145c4d6a0_2 *sub_145c4d6a0(struct class_1461e0360 *a1, struct s_14554e350_2 *a2, struct s_145c4d6a0_2 *a3)
{
    uint64_t local_30;
    uint8_t local_26[6];

    if (a1 == NULL) {
        __trap("bp");
    }
    local_30 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_141b788d0(a3);
    } else {
        sub_1406eb8b0(&local_30);
        a3 = (struct s_145c4d6a0_2 *)local_30;
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x10_8 = 20;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_14554e350(a1, local_26, a2);
    a3->f0x16_16 = *(uint16_u *)&local_26[4];
    a3->f0x12_32 = *(uint32_u *)local_26;
    sub_145c4d730(a3, a1, a2);
    return a3;
}

void sub_145c4d730(struct s_145c4d730_0 *a1, struct s_145c4d730_1 *a2, struct s_145c4d730_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    bool v6;
    uint64_t v7;
    uint64_t local_50;
    uint8_t local_48[36];

    v1 = a3->f0x8_32;
    v2 = v1 != 0 ? v1 : 4;
    *(uint32_u *)local_48 = v2 != 4 ? (uint32_t)0 : 39;
    *(uint32_u *)&local_48[4] = 1;
    v3 = (uint32_t)a2->f0x10_16 & 0x2040;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v4 = a2->f0x14_32;
    }
    *(uint64_u *)&local_48[8] = v4 / v2 + a3->f0x0_32;
    if (v1 == 0) {
        v5 = (((uint32_t)a2->f0xc_16 & 0xfff) * a2->f0x8_32) >> 2;
    } else {
        v5 = a3->f0x4_32;
    }
    v6 = v2 == 4;
    *(uint32_u *)&local_48[16] = v5;
    *(uint32_u *)&local_48[20] = v6 ? 0 : v1;
    *(uint32_u *)&local_48[32] = v6;
    *(uint64_u *)&local_48[24] = 0;
    sub_14006de60(&local_50);
    v7 = local_50;
    a1->f0x18_64 = v7;
    sub_1416475f0(a2->f0x20_64, local_48, v7);
    return;
}
