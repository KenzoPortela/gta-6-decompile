#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a43870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_141a43870(uint32_t a1)
{
    struct s_141a43870_32 *v1;
    struct s_141a438a0_0 *v2;

    v1 = (struct s_141a43870_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_141a438a0_0 *)v1->f0x1130_64;
        if (v2 != NULL) {
            sub_141a438a0(v2); return;
        }
    }
    return;
}

void sub_141a438a0(struct s_141a438a0_0 *a1)
{
    uint64_t v1, v5, v6, v7;
    uint8_t v2;
    struct s_141a438a0_32 *v3;
    void *v4;

    if (a1->f0x140_32 != 0) {
        sub_140255b70();
        a1->f0x140_32 = 0;
    }
    if (a1->f0x144_32 != 0) {
        sub_140255b70();
        a1->f0x144_32 = 0;
    }
    v1 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0xb0_64);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
            if (v3 != NULL) {
                sub_140665a50(v3->f0x20_64, "H05U");
            }
        }
    }
    sub_144e71130(a1->f0x100_32);
    a1->f0x106_16 = 0;
    a1->f0x108_32 = 0;
    v4 = (void *)a1->f0xe8_64;
    if (v4 != NULL) {
        memset(v4, 0, (uint32_t)a1->f0x104_16 << 6);
        if (a1->f0x104_16 != 0) {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a1->f0xe8_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < a1->f0x104_16);
        }
    }
    return;
}
