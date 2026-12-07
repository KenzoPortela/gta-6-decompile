#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1433eb430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

void sub_1433eb430(struct s_1433eb430_0 *a1, uint64_t a2, struct s_1433eb430_2 *a3, uint64_t a4)
{
    uint32_t v1, v4;
    void *v2;
    struct s_1433eb430_32 *v3;

    if (a3 == NULL) {
        v1 = a1->f0x4_32;
        if (v1 >= a1->f0x0_32) {
            return;
        }
        v2 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        a3 = v2 + (uint64_t)v1 * 20;
        if (v2 != NULL) {
            sub_1433eb4d0(a3);
            a4 = (uint32_t)a4;
        }
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)a3 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a3->f0x4_32 = *(uint32_u *)&g_14abbef40;
    a3->f0x8_32 = 2000;
    a3->f0xc_8 = 1;
    a3->f0x10_32 = (uint32_t)(uint8_t)a4 + 1;
    return;
}

struct s_1433eb4d0_0 *sub_1433eb4d0(struct s_1433eb4d0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_64 = 0;
    a1->f0xc_16 = 0;
    a1->f0x10_32 = 1;
    return a1;
}
