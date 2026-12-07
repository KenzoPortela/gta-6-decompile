#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec27e0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

void sub_1454cabc0(struct s_1454cabc0_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6;

    if ((a1->f0xda_8 & 0x40) != 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 736);
    if (v1 != (uint64_t)sub_1456b1090) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1, rdx, sub_1456b1090)   != 0) {
            v2 = a1->f0x88_32;
            if ((v2 >> 26) & 1) {
                v3 = v2;
            } else {
                sub_140d22dd0(a1);
                v3 = a1->f0x88_32;
            }
            v4 = v3 | 0x4000000;
            a1->f0x88_32 = v4;
            return;
        }
    }
    v5 = a1->f0x88_32;
    if ((v5 >> 26) & 1) {
        sub_140ec27e0(a1);
        v6 = a1->f0x88_32;
    } else {
        v6 = v5;
    }
    v4 = v6 & 0xfbffffff;
    a1->f0x88_32 = v4;
    return;
}
