#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b98f70.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"

int32_t sub_140b98f70(struct s_140b98f70_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = a1->f0x84_32;
    if (v1 == -1) {
        v2 = 0;
    } else {
        a1->f0x88_32 = v1;
        a1->f0x84_32 = 0xffffffff;
        v3 = a1->f0x8c_32 + a2;
        a1->f0x8c_32 = v3;
        if (a1->f0x7c_32 == 0) {
            if (v3 < a1->f0x90_32) {
                return 1;
            }
            a1->f0x7c_32 = 1;
            if (v1 >= 0) {
                v4 = 0xffffffff;
                do {
                    v5 = v4 + 1;
                    sub_140b99000(a1, (uint32_t)v5, a1->f0x98_32);
                    v4 = v5;
                } while (v4 < (int32_t)a1->f0x88_32);
            }
        } else {
            sub_140b99000(a1, (uint32_t)v1, a2);
        }
        v2 = 1;
    }
    return v2;
}

void sub_140b99000(struct s_140b99000_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a3 != 0) {
        sub_144e64f00(a1->f0x6c_64, a2 * a1->f0x98_32 + a1->f0xa4_64, a3, 0, 1);
    }
    return;
}
