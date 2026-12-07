#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143990cb0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140d83040.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/peds/peds_143990d60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_143990cb0(struct s_143990cb0_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v3, v4, v6;
    uint32_t v2;
    struct s_143990cb0_32 *v5;
    uint64_t v7;

    a1->f0x120_32 = 0;
    a1->f0x138_32 = 0;
    sub_145376d50((void *)a1 + 152);
    a1->f0x588_8 = a1->f0x588_8 & 0xef;
    v1 = a1->f0x144_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    if ((v1 & 8) == 0) {
        return;
    }
    v3 = v1 & 0xf7;
    v4 = v3;
    a1->f0x144_8 = v3;
    v5 = (struct s_143990cb0_32 *)sub_1451dc340(a1->f0x8_64);
    if (v5 == NULL) {
        return;
    }
    if ((v1 & 1) != 0) {
        v5->f0xeb0_8 = v5->f0xeb0_8 & 0xfe;
        v4 = a1->f0x144_8;
    }
    if ((v4 & 6) != 0) {
        v6 = a1->f0x145_8;
        v7 = sub_1450bea70(0, (__clobbered_rdx & 0xffffffffffffff00) | v6);
        sub_140d85c60(v5, v6, (uint32_t)v7, 0);
    }
    sub_143990d60(v5, __noarg, __noarg); return;
}
