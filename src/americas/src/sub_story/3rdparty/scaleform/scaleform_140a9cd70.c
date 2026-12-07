#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a9cd70(struct s_140a9cd70_0 *a1, struct s_140a9cd70_1 *a2)
{
    uint64_t v1, v10;
    uint32_t v2, v3, v6, v7, v8;
    int32_t v4;
    uint16_t v5;
    struct s_140a9cd70_32 *v9;
    uint8_t local_a8[32];
    uint8_t local_68[60];

    v1 = a1->f0x78_64;
    v2 = a1->f0xe0_32;
    v3 = (uint32_t)sub_140a9cef0();
    v4 = a1->f0x50_32;
    v5 = (v2 >> ((uint8_t)(v3 << 4) & 0x1f)) ^ v3;
    if (v4 > -1 || (((*(uint32_u *)&g_14a9437ac << 4) ^ v4) & 0x7ffffff0) == 0) {
        v6 = v4;
    } else {
        v7 = (uint32_t)sub_144f244b0((uint8_t)a1->f0x54_32, (uint32_t)(v4 + 1) & 0xf);
        v8 = atomic_cas32((uint64_t)&a1->f0x50_32, (uint32_t)v4, v7);
        v6 = v7;
    }
    v9 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)a1->f0x54_32, v6 & 0xf) << 3));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (v9 != NULL) {
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                a2->f0x121a4_8 = 1;
                *(uint32_u *)local_a8 = 0xffffffff;
                *(uint16_u *)&local_a8[4] = 0xffff;
                sub_144dbce00(a2, 0, v9, local_a8, 281);
            }
        }
        v10 = a1->f0x84_32 * a1->f0x80_32;
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_a8 = 1;
        *(uint64_u *)&local_a8[8] = v1;
        *(uint32_u *)local_68 = 0;
        *(ptr_u *)&local_68[8] = v9;
        *(uint64_u *)&local_68[16] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[16] = v10;
        *(uint128_u *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint64_u *)&local_68[24] = 0xffffffffffffffff;
        sub_1452dd400(a2, local_68, local_a8);
    }
    if (v9 != NULL) {
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(a2, 1, v9, local_a8, 261);
        }
    }
    return;
}

int32_t sub_140a9cef0(void)
{
    void *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    return *(uint32_u *)v1;
}
