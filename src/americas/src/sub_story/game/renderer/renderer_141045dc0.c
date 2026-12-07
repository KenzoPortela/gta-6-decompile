#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/audio/audio_1420ce050.h"

int32_t sub_141045dc0(struct s_141045dc0_0 *a1)
{
    uint32_t v1;
    struct s_141045dc0_33 *v2;
    void *v3, *v4, *v5;
    struct s_141045dc0_32 *v6;

    v1 = a1->f0xd0_32;
    if (v1 != -1) {
        if ((int32_t)v1 >= 0) {
            v2 = *(ptr_u *)&g_14a924088;
            if (v2->f0x14_32 > v1) {
                v3 = (void *)v2->f0x18_64;
                if (v3 != NULL) {
                    v4 = v3 + (uint64_t)v1 * 2080;
                    if (a1->f0xd4_8 == 1) {
                        sub_14083fc20(v4, (void *)a1 + 56);
                        sub_141045ef0(a1, v4);
                    }
                    sub_141045ee0(*(uint32_u *)(v4 + 2004));
                }
            }
        }
        a1->f0xd0_32 = 0xffffffff;
    }
    v5 = (void *)a1->f0x28_64;
    if (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            if (a1->f0xd4_8 == 1) {
                sub_14083fc20(v6, (void *)a1 + 56);
                sub_141045ef0(a1, *(uint64_u *)a1->f0x28_64);
                v6 = *(ptr_u *)a1->f0x28_64;
            }
            sub_141045ee0(v6->f0x7d4_32);
        }
        if (a1->f0x30_64 != 0) {
            sub_141391620((void *)a1 + 40);
        }
    }
    a1->f0xd4_8 = 0;
    a1->f0xd7_8 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0;
    return 0;
}

void sub_141045ee0(uint32_t a1)
{
    sub_14083fcd0(a1, 7, 0); return;
}

void sub_141045ef0(struct s_141045ef0_0 *a1, struct s_140842570_0 *a2)
{
    uint32_t v1;
    struct s_141045ef0_32 *v2;
    uint64_t v3;

    if (a1->f0xd5_8 != 1) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_141045ef0_32 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            sub_1420ce050(a2, v2->f0x8_8, v2->f0x0_64, 0, 0);
            v2 = (void *)v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = 0;
    a1->f0xd5_8 = 0;
    return;
}
