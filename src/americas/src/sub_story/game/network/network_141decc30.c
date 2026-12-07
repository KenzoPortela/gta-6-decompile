#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141decc30.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/animation/animation_145b41260.h"

void sub_141decc30(struct class_146186300 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;
    struct s_141decc30_32 *v6;

    sub_1401416f0(a1);
    sub_140141730(a1);
    sub_145b41260(a1);
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        sub_140141810(a1);
        sub_140141710(); return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = __clobbered_r10;
    do {
        v6 = *(ptr_u *)(v2 + v4);
        if (v6->f0x70_16 != 0 || v6->f0x72_8 != 0) {
            v5 = 2;
        } else {
            v5 = 0;
        }
        v4 = v4 + 8;
        v6->f0x74_8 = v5;
        v6->f0xc8_8 = v5;
    } while (v3 != v4);
    sub_140141810(a1);
    sub_140141710(); return;
}
