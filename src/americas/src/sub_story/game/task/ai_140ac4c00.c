#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac4c00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/task/ai_145041cc0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_140ac4c00(struct s_14505b5a0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1 + 24;
    sub_140ac4c40(v1, a3);
    sub_14505b3e0(v1, a2, 0);
    sub_14505b5a0(a1, a2, 0); return;
}

void sub_140ac4c40(struct s_140ac4c40_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v7;
    uint64_t v2, v6, v10, v11;
    struct s_140ac4c40_36 *v4;
    struct s_140ac4c40_32 *v5;
    struct s_140ac4c40_33 *v8;
    struct s_140ac4c40_34 *v9;

    sub_140ac4d10(a1, a2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 3) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4->f0x1c_32 == 0) {
                sub_145041cc0(v4, 0);
                v4->f0x10c_8 = 0;
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) {
                return;
            }
        }
    }
    v5 = (struct s_140ac4c40_32 *)a1->f0x298_64;
    v6 = 0;
    v7 = v1;
    do {
        v8 = *(ptr_u *)(a1->f0x8_64 + (v6 << 3));
        if (v8->f0x1c_32 != 0) goto continue_b7;
        v9 = (struct s_140ac4c40_34 *)v8->f0x0_64;
        if ((uint8_t)sub_14505d8d0(*(uint64_u *)(v9->f0x8_64 + 24), v5->f0x18_64) != 0) {
            if ((uint8_t)sub_144fc2800((__clobbered_rcx & 0xffffffffffffff00) | v9->f0x38_8) == 0) {
                v10 = 0;
                rbp = 0;
            } else {
                v11 = 0;
                v10 = 1;
                rbp = (v11 & 0xffffffffffffff00) | 1;
            }
        } else {
            v10 = 1;
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
        sub_145041cc0(v8, v10);
        v8->f0x10c_8 = rbp;
        v7 = a1->f0x4_32;
    continue_b7:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

void sub_140ac4d10(struct s_140ac4d10_0 *a1, uint32_t a2)
{
    a1->f0x2a8_8 = a2 < 2;
    return;
}
