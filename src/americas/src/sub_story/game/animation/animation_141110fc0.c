#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141110fc0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"

uint64_t sub_141110fc0(struct s_141110fc0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint8_t v1, v3, v4, v5;
    uint32_t v2;
    struct s_140bea410_0 *v6;
    uint16_t v7;
    uint64_t v8;

    v1 = a1->f0x188_8;
    if (v1 == (uint8_t)a2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x194_32;
    a1->f0x188_8 = a2;
    v3 = v2 != 0;
    v4 = v1 | v3;
    v5 = v3 | (uint8_t)a2;
    if (v4 == v5) {
        v6 = (struct s_140bea410_0 *)((rax & 0xffffffffffffff00) | v4);
    } else {
        v6 = (struct s_140bea410_0 *)a1->f0x180_64;
        if (v6 != NULL) {
            if (v5 == 0) {
                v6 = (struct s_140bea410_0 *)sub_14011c5a0(a1);
                a2 = (uint32_t)a2;
            } else {
                v6 = (struct s_140bea410_0 *)sub_140bea100(v6);
                a2 = (uint32_t)a2;
            }
        }
    }
    v7 = a1->f0x138_16;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            v6 = (struct s_140bea410_0 *)sub_141110fc0(*(uint64_u *)(a1->f0x130_64 + (v8 << 3)), a2);
            v8 = v8 + 1;
            if (v7 == v8) break;
            a2 = (uint32_t)a2;
        }
    }
    return (uint64_t)v6;
}
